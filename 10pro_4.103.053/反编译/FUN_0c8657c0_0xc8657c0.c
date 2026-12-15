// FUN_0c8657c0 @ 0xc8657c0  (thumb)

undefined4 FUN_0c8657c0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_60 [64];
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    FUN_0c8630fc(param_1);
    uVar2 = FUN_0ca9d3a0();
    iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2cc3c42c);
    if (iVar3 != 0) {
      uVar2 = FUN_0c863098(param_2);
      iVar3 = FUN_0c1ffbe0(iVar1,0x2cbf74bc,uVar2);
      if (((iVar3 != 0) && (iVar3 = FUN_0c1ffcb4(iVar1,0x2cbc43dc), iVar3 != 0)) &&
         (iVar4 = FUN_0c1ffbe0(iVar3,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc)), iVar4 != 0)) {
        iVar3 = FUN_0c1ffd50(iVar3,0x2ccc01dc);
        if ((iVar3 != 0) && (0 < *param_3)) {
          iVar4 = 0;
          iVar6 = 0;
          do {
            iVar5 = param_3[1] + iVar4;
            FUN_0ca46938(auStack_60,0x40,0x2cc517f4,*(undefined4 *)(param_3[1] + iVar4),
                         *(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
            uVar2 = FUN_0c200090(auStack_60);
            FUN_0c1ff860(iVar3,uVar2);
            iVar6 = iVar6 + 1;
            iVar4 = iVar4 + 0xc;
          } while (iVar6 < *param_3);
        }
      }
    }
  }
  uVar2 = FUN_0c1ff65c(iVar1);
  FUN_0c1feff0(iVar1);
  return uVar2;
}


