// FUN_0c2feb12 @ 0xc2feb12  (thumb)

void FUN_0c2feb12(int *param_1)

{
  int iVar1;
  
  if ((param_1[3] & 7U) == 1) {
    iVar1 = 0;
    while( true ) {
      if ((int)(uint)*(ushort *)(param_1 + 1) <= iVar1) break;
      FUN_0c2feb12(*(undefined4 *)(*param_1 + iVar1 * 4));
      iVar1 = iVar1 + 1;
    }
    FUN_0c070790();
  }
  FUN_0c070790(param_1);
  return;
}


