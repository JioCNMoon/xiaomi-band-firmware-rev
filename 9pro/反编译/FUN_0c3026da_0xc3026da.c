// FUN_0c3026da @ 0xc3026da  (thumb)

int FUN_0c3026da(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = ftp_entry_path(iVar3);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_3 == 0) {
    **(undefined4 **)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  else {
    iVar1 = *(int *)(iVar3 + 0x24);
    if (iVar1 != 0) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        iVar1 = -0x10;
        *(undefined4 *)(param_2 + 0x14) = 0;
        goto LAB_0c302706;
      }
      iVar1 = 1;
    }
    *(int *)(iVar3 + iVar1 * 4 + 0x24) = param_2;
    *(int *)(param_2 + 0x14) = iVar3 + (iVar1 + 9) * 4;
    if (*(int *)(iVar3 + 0x1c) == -1 && *(int *)(iVar3 + 0x18) == -1) {
      uVar2 = 0;
LAB_0c302748:
      uVar2 = uVar2 | 1;
    }
    else {
      uVar2 = 4;
      if (*(int *)(iVar3 + 0x18) != 0 || *(int *)(iVar3 + 0x1c) != 0) goto LAB_0c302748;
    }
    FUN_0c2fa58c(iVar3 + 0x24,2,uVar2);
  }
  iVar1 = 0;
LAB_0c302706:
  FUN_0c069e8c(iVar3);
  return iVar1;
}


