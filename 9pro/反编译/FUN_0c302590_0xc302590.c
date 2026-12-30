// FUN_0c302590 @ 0xc302590  (thumb)

int FUN_0c302590(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_2c [2];
  
  if (param_1 < 0) {
    iVar1 = -9;
    goto LAB_0c3025dc;
  }
  if (((param_3 == 0) && (param_3 = iRam200b11d0, iRam200b11d0 == 0)) ||
     (*(int *)(param_3 + 8) == 0)) {
    FUN_0c064b8a(0x2c6f1447,0x8b,0);
  }
  if (2 < param_1) {
    iVar1 = FUN_0c2fc0d0(param_1,aiStack_2c);
    if (iVar1 < 0) goto LAB_0c3025dc;
    if (*(int *)(aiStack_2c[0] + 0x10) == 0) {
      iVar1 = -2;
      goto LAB_0c3025dc;
    }
    iVar1 = FUN_0c2f83b4(*(int *)(aiStack_2c[0] + 0x10),param_2);
    if (iVar1 != 0) {
      iVar1 = -0xd;
      goto LAB_0c3025dc;
    }
  }
  iVar3 = *(int *)(*(int *)(param_3 + 8) + 0x34);
  if (2 < param_1) {
    iVar2 = FUN_0c03b304(*(int *)(param_3 + 8),0x74);
    if (iVar2 == 0) {
      iVar1 = -0xc;
    }
    else {
      func_0x0c4349c0(iVar2,0,0x74);
      iVar1 = ftp_entry_path(iVar3 + 0xb4);
      if (-1 < iVar1) {
        if (*(int **)(iVar3 + 0x224) == (int *)0x0) {
          *(int *)(iVar3 + 0x220) = iVar2;
        }
        else {
          **(int **)(iVar3 + 0x224) = iVar2;
        }
        *(int *)(iVar3 + 0x224) = iVar2;
        FUN_0c069e8c(iVar3 + 0xb4);
        FUN_0c481b70(iVar2 + 4);
        goto LAB_0c30264e;
      }
      sport_train_system(*(undefined4 *)(param_3 + 8),iVar2);
    }
LAB_0c3025dc:
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    return iVar1;
  }
  iVar2 = param_1 * 0x74 + iVar3 + 0xc4;
LAB_0c30264e:
  iVar1 = iVar2 + 0x2c;
  *(int *)(iVar2 + 0x20) = iVar2 + 0x6c;
  *(int *)(iVar2 + 0x24) = iVar1;
  *(int *)(iVar2 + 0x1c) = iVar1;
  *(int *)(iVar2 + 0x28) = iVar1;
  *(int *)(iVar2 + 0x18) = param_1;
  *(undefined1 *)(iVar2 + 0x6e) = 0xc;
  *(short *)(iVar2 + 0x6c) = (short)param_2;
  if (param_4 != (int *)0x0) {
    *param_4 = iVar2;
    return 0;
  }
  return 0;
}


