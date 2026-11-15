// FUN_0c002084 @ 0xc002084  (FUN_0c3a2658)

undefined4 FUN_0c002084(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0x7ffa000;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    iVar2 = 0x7ffc000;
  }
  uVar1 = func_0x0c001f14();
  if (uVar1 < 0xe) {
    uVar1 = *(uint *)(iVar2 + 8) | 10;
  }
  else {
    uVar1 = *(uint *)(iVar2 + 8) & 0xfffffff5 | 2;
  }
  *(uint *)(iVar2 + 8) = uVar1;
  return 0;
}


