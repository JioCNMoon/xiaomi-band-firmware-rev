// FUN_0c6e368c @ 0xc6e368c  (thumb)

undefined4 FUN_0c6e368c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int iStack_74;
  int iStack_70;
  undefined1 auStack_6c [52];
  int iStack_38;
  undefined1 auStack_34 [16];
  
  iRam201098d8 = FUN_0c913344(0x10);
  if (iRam201098d8 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iStack_74 = 0;
    iVar1 = FUN_0c6e2714(&iStack_74);
    if (iVar1 != 0) {
      if (0 < iStack_74) {
        iVar6 = 0;
        iVar5 = iVar1;
LAB_0c6e36c8:
        do {
          iVar2 = FUN_0c6e2aa0(iVar5,auStack_6c);
          if ((iVar2 == 0) && (iStack_38 - 1U < 5)) {
            iStack_70 = iVar2;
            if (((iRam201098d8 == 0) ||
                ((iVar2 = FUN_0c913564(iRam201098d8,iVar5,&iStack_70), iVar2 != 0 ||
                 (iVar2 = iStack_70, iStack_70 == 0)))) && (iVar2 = FUN_0c6e345c(iVar5), iVar2 == 0)
               ) {
              iVar6 = iVar6 + 1;
              iVar5 = iVar5 + 0x210;
              if (iStack_74 <= iVar6) break;
              goto LAB_0c6e36c8;
            }
            if (0 < iStack_38) {
              puVar7 = (undefined8 *)(iVar2 + -8);
              puVar4 = auStack_6c;
              iVar2 = 0;
              do {
                uVar8 = FUN_0c6e3314(puVar4[0x38],puVar4[0x39],iVar5);
                puVar7 = puVar7 + 1;
                *puVar7 = uVar8;
                FUN_0ca4ef40(6,0,0x2cc73870,0x2cc6f468,0x2cdd3c98,iVar5,puVar4[0x38],puVar4[0x39],
                             uVar8);
                iVar2 = iVar2 + 1;
                puVar4 = puVar4 + 2;
              } while (iVar2 < iStack_38);
            }
          }
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 0x210;
        } while (iVar6 < iStack_74);
      }
      FUN_0ca57f88(iVar1);
    }
    uVar3 = 0;
  }
  return uVar3;
}


