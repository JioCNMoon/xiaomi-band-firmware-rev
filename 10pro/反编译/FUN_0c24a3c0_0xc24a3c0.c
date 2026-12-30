// FUN_0c24a3c0 @ 0xc24a3c0  (thumb)

void FUN_0c24a3c0(int param_1)

{
  undefined4 *unaff_r4;
  
  FUN_0c25fcb0(param_1,7);
  do {
    FUN_0c24a0a0(*(undefined4 *)(param_1 + 0x66c),*unaff_r4);
    unaff_r4 = (undefined4 *)unaff_r4[1];
  } while (unaff_r4 != (undefined4 *)0x0);
  FUN_0c25fcd8(param_1,7);
  return;
}


