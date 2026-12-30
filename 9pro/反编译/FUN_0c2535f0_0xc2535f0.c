// FUN_0c2535f0 @ 0xc2535f0  (thumb)

void FUN_0c2535f0(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 *puVar1;
  undefined2 in_stack_00000c6a;
  
  puVar1 = *(undefined4 **)(unaff_r7 + 0xc);
  if ((puVar1 != (undefined4 *)0x0) && (unaff_r4 != 0x6a)) {
    FUN_0c3ca7b4(0xc,param_2,in_stack_00000c6a);
    return;
  }
  FUN_0c06b0e8(6,0x2c6425db,0x2c6923b3,0x2c6afa19,0xb3,*puVar1,puVar1[2]);
  if (iRam200ccfac != 0) {
    FUN_0c070790();
    iRam200ccfac = 0;
  }
  uRam200cd184 = 0;
  return;
}


