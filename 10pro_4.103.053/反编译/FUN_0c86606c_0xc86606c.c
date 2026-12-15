// FUN_0c86606c @ 0xc86606c  (thumb)

undefined4 FUN_0c86606c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = FUN_0c20010c();
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c8630dc(param_1);
      uVar3 = FUN_0ca9d3a0();
      iVar4 = FUN_0c1ffaf8(uVar3,iVar2,0x2cbc8da4);
      if (iVar4 == 0) goto LAB_0c8661b6;
    }
    FUN_0c8630fc(param_1);
    uVar3 = FUN_0ca9d3a0();
    iVar4 = FUN_0c1ffaf8(uVar3,iVar2,0x2cc3c42c);
    if (iVar4 != 0) {
      uVar3 = FUN_0c863098(8);
      iVar4 = FUN_0c1ffbe0(iVar2,0x2cbf74bc,uVar3);
      if (((iVar4 != 0) && (iVar4 = FUN_0c1ffcb4(iVar2,0x2cbc43dc), iVar4 != 0)) &&
         (iVar5 = FUN_0c1ffbe0(iVar4,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc)), iVar5 != 0)) {
        uVar3 = FUN_0ca9d318(*(undefined4 *)(param_2 + 4));
        iVar5 = FUN_0c1ffaf8(uVar3,iVar4,0x2ccc01e0);
        if (iVar5 != 0) {
          uVar3 = FUN_0ca9d318(*(undefined4 *)(param_2 + 8));
          iVar5 = FUN_0c1ffaf8(uVar3,iVar4,0x2ccc01e8);
          if (((iVar5 != 0) && (iVar4 = FUN_0c1ffd50(iVar4,0x2cbbe13c), iVar4 != 0)) &&
             (0 < *(int *)(param_2 + 0xc))) {
            iVar9 = 0;
            iVar5 = 0;
            do {
              iVar6 = FUN_0c20010c();
              if (iVar6 == 0) break;
              iVar8 = *(int *)(param_2 + 0x10) + iVar9;
              cVar1 = *(char *)(iVar8 + 8);
              uVar7 = *(uint *)(iVar8 + 0x10);
              uVar3 = FUN_0ca9d318(*(undefined4 *)(*(int *)(param_2 + 0x10) + iVar9));
              iVar8 = FUN_0c1ffaf8(uVar3,iVar6,0x2ccc01f0);
              if (iVar8 == 0) break;
              if (cVar1 == '\x02') {
                iVar8 = FUN_0c1ffaf8(uVar7,iVar6,0x2cbeab10);
joined_r0x0c8661de:
                if (iVar8 == 0) break;
              }
              else {
                if (cVar1 == '\x03') {
                  iVar8 = FUN_0c1ffbe0(iVar6,0x2cbeab10,uVar7);
                  goto joined_r0x0c8661de;
                }
                if (cVar1 == '\x01') {
                  iVar8 = FUN_0c1ffa50(iVar6,0x2cbeab10,uVar7 & 0xff);
                  goto joined_r0x0c8661de;
                }
              }
              FUN_0c1ff860(iVar4,iVar6);
              iVar5 = iVar5 + 1;
              iVar9 = iVar9 + 0x18;
            } while (iVar5 < *(int *)(param_2 + 0xc));
          }
        }
      }
    }
  }
LAB_0c8661b6:
  uVar3 = FUN_0c1ff65c(iVar2);
  FUN_0c1feff0(iVar2);
  return uVar3;
}


