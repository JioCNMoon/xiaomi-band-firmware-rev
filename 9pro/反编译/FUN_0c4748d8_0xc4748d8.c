// FUN_0c4748d8 @ 0xc4748d8  (thumb)

int FUN_0c4748d8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar3 = param_1[1];
    for (iVar2 = 0; iVar3 != iVar2; iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      if (iVar1 == param_2) {
        return 1;
      }
      iVar1 = FUN_0c4748d8(*(undefined4 *)(iVar1 + 8),param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
}


