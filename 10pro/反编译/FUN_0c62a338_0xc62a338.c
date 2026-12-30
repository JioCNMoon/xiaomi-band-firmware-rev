// FUN_0c62a338 @ 0xc62a338  (thumb)

undefined4 FUN_0c62a338(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r5;
  
  while( true ) {
    *(undefined1 *)(param_1 + 8) = 0;
    iVar1 = FUN_0c629800(param_1 + 3,unaff_r5,param_1[1]);
    if ((iVar1 != 0) && (param_1[2] != iVar1)) break;
    unaff_r5 = unaff_r5 + 1;
    if ((uint)param_1[4] < unaff_r5) {
      return 0;
    }
  }
  param_1[2] = iVar1;
  *param_1 = iVar1;
  uVar2 = FUN_0c629408(param_1 + 3,unaff_r5);
  return uVar2;
}


