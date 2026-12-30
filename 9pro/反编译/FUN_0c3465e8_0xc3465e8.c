// FUN_0c3465e8 @ 0xc3465e8  (thumb)

undefined4 FUN_0c3465e8(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r6;
  
  FUN_0c06b0e8(param_1,0x2c701925);
  for (iVar2 = 0; iVar2 < unaff_r6; iVar2 = iVar2 + 1) {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c3451e0(iVar2 * 0xf0 + unaff_r4);
      FUN_0c06b0e8(7,0x2c701943,0x2c704c5c,iVar2);
    }
  }
  FUN_0c070790();
  return 0;
}


