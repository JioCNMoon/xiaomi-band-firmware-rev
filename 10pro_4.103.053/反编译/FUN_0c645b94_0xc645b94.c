// FUN_0c645b94 @ 0xc645b94  (thumb)

void FUN_0c645b94(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uStack_34;
  int iStack_30;
  undefined1 *puStack_2c;
  int iStack_28;
  int *piVar9;
  
  if ((param_2 != 0x12) || (iRam201068dc == 0)) {
    return;
  }
  FUN_0c647554();
  uStack_34 = (uint)*(byte *)(iRam201068dc + 8);
  if (uStack_34 != 0) {
    uStack_34 = FUN_0c645a4c();
  }
  iStack_30 = *(int *)(iRam201068dc + 0x14);
  puStack_2c = (undefined1 *)*(undefined4 *)(iRam201068dc + 0x18);
  piVar8 = &iStack_30;
  do {
    piVar9 = piVar8 + 1;
    iVar7 = *piVar8;
    if ((iVar7 != 0) && (iVar1 = func_0x0c596478(iVar7), 0 < iVar1)) {
      iVar6 = 0;
      do {
        iVar2 = func_0x0c597210(iVar7,iVar6);
        if (iVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0c646f40(*(undefined1 *)(iVar2 + 0x18));
          iVar4 = func_0x0c597210(iVar2,2);
          if (iVar4 != 0) {
            if (puVar3 != (undefined4 *)0x0) {
              uVar5 = FUN_0ca41974(*puVar3);
              func_0x0c595c20(iVar4,uVar5);
            }
            if (uStack_34 == 0) {
              func_0x0c596cf0();
              func_0x0c596670(iVar2,0x7c);
            }
            else {
              func_0x0c5964b8(iVar4,1);
              func_0x0c596670(iVar2,0xa4);
            }
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
    }
    piVar8 = piVar9;
  } while (piVar9 != &iStack_28);
  iVar7 = *(int *)(iRam201068dc + 0x24);
  if (iVar7 != 0) {
    if (*(char *)(iRam201068dc + 8) == '\0') {
      iVar1 = FUN_0ca41974(uRam2cdc3e28);
    }
    else {
      iVar1 = FUN_0ca41974(uRam2cdc3e38);
    }
    if (*(int *)(iVar7 + 0x34) == 0) {
      uVar5 = func_0x0c595fc8(0x2cdfa090,iVar7);
      func_0x0c596460();
      func_0x0c596248(uVar5,0x2000005a,0x200007d1);
      func_0x0c595b38(uVar5,2,0);
      *(undefined4 *)(iVar7 + 0x34) = uVar5;
      FUN_0c874e48(iVar7);
    }
    if (iVar1 != 0) {
      puStack_2c = &stack0xfffffff8;
      uVar5 = func_0x0c596af0(iVar1);
      func_0x0c595c20(*(undefined4 *)(iVar7 + 0x34));
      func_0x0c596b38(uVar5);
    }
    return;
  }
  return;
}


