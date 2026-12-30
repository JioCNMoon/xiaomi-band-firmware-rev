// FUN_0c0f0080 @ 0xc0f0080  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f0080(undefined4 param_1)

{
  int *piVar1;
  undefined4 *unaff_r4;
  
  FUN_0c0961e8(param_1,&UNK_0c16f767);
  *unaff_r4 = 0;
  piVar1 = _FUN_0c0f00c4;
  if (*_FUN_0c0f00c4 != 0) {
    if (*_enter_bind_tip == 0) {
      FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649bbb);
    }
    else {
      (**(code **)(*_enter_bind_tip + 8))();
    }
    *piVar1 = 0;
  }
  return;
}


