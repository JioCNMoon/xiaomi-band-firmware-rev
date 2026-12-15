// FUN_0c600810 @ 0xc600810  (thumb)

void FUN_0c600810(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    iVar3 = 0;
    do {
      iVar4 = *(int *)(*(int *)(iRam201052f4 + 0xc) + iVar3);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) {
        iVar1 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58),param_2,*(int *)(iVar4 + 4),
                                *(undefined4 **)(iRam201052f4 + 0x58),param_4);
        uVar5 = *(undefined4 *)(iVar3 * 0x1a + iVar1 + 4);
        iVar4 = func_0x0c597210(*(undefined4 *)(iVar4 + 4),0);
        param_2 = 0x2cc355d4;
        if (iVar4 != 0) {
          func_0x0c5973b8(iVar4,0x2cc355d4,uVar5);
          param_2 = extraout_r1;
        }
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0x10);
    return;
  }
  iVar3 = 0;
  do {
    iVar4 = *(int *)(*(int *)(iRam201052f4 + 0xc) + iVar3 * 4);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) {
      uVar6 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58),param_2,*(int *)(iVar4 + 4),
                              *(undefined4 **)(iRam201052f4 + 0x58),param_4);
      param_2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar1 = *(int *)(iVar3 * 0x68 + (int)uVar6 + 4);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iRam201052f4 + (iVar3 + 4) * 4);
        if ((iVar2 != 0) && (iVar2 != *(int *)(iRam201052f4 + 0x50))) {
          iVar4 = func_0x0c597210(*(undefined4 *)(iVar4 + 4),0);
          param_2 = 0x2cc355d4;
          if (iVar4 != 0) {
            func_0x0c5973b8(iVar4,0x2cc355d4,iVar1 / 2);
            param_2 = extraout_r1_00;
          }
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  return;
}


