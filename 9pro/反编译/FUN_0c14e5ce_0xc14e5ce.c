// FUN_0c14e5ce @ 0xc14e5ce  (thumb)

undefined4 FUN_0c14e5ce(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 0x10) != 0) {
      *(int *)(param_1 + 8) = iVar2 + 1;
      *(short *)(*(int *)(param_1 + 4) + (iVar2 + 8) * 2) = (short)param_2;
      return 0;
    }
    if (param_2 < 0x100) {
      *(int *)(param_1 + 8) = iVar2 + 1;
      *(char *)(*(int *)(param_1 + 4) + iVar2 + 0x10) = (char)param_2;
      return 0;
    }
  }
  uVar1 = FUN_0c14e568(param_1);
  return uVar1;
}


