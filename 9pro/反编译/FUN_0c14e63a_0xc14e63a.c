// FUN_0c14e63a @ 0xc14e63a  (thumb)

undefined4 FUN_0c14e63a(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc)) ||
     (iVar2 = FUN_0c14e4e0(param_1,*(int *)(param_1 + 8) + 1,param_2), iVar2 == 0)) {
    iVar2 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
      *(int *)(param_1 + 8) = iVar2 + 1;
      *(char *)(*(int *)(param_1 + 4) + iVar2 + 0x10) = (char)param_2;
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      *(int *)(param_1 + 8) = iVar2 + 1;
      *(short *)(*(int *)(param_1 + 4) + (iVar2 + 8) * 2) = (short)param_2;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


