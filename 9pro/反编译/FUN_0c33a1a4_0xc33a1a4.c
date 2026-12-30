// FUN_0c33a1a4 @ 0xc33a1a4  (thumb)

void FUN_0c33a1a4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 0x2c6f87f2;
    param_3 = param_2;
  }
  else {
    if (param_3 << 0x1f < 0) {
      FUN_0c338a74();
      return;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 0x2c6f881a;
  }
  FUN_0c06b0e8(3,uVar2,0x2c6fc68e,param_3);
  return;
}


