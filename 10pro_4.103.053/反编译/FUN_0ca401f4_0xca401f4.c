// FUN_0ca401f4 @ 0xca401f4  (thumb)

int FUN_0ca401f4(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_2 != (code *)0x0)) {
    if (*(int **)(param_1 + 0x418) != (int *)0x0) {
      if (**(int **)(param_1 + 0x418) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        do {
          iVar1 = (*param_2)(param_3);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar2 = iVar2 + 1;
        } while (*(int *)(*(int *)(param_1 + 0x418) + iVar2 * 4) != 0);
      }
      if (iVar2 != *(int *)(param_1 + 0x420)) goto LAB_0ca40244;
    }
    return 0;
  }
  FUN_0ca3dfe4(0x2ccfc7bc,0x45,0);
LAB_0ca40244:
  FUN_0ca3dfe4(0x2ccfc7bc,0x5c);
  if (*(int *)(iRam200b8060 + 0x74) != 0) {
    return *(int *)(iRam200b8060 + 0x74) + 0x3c;
  }
  return 0x2012ff9c;
}


