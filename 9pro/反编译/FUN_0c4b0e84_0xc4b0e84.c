// FUN_0c4b0e84 @ 0xc4b0e84  (thumb)

void FUN_0c4b0e84(void)

{
  uint uVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_80 [128];
  
  uVar1 = FUN_0c06860c(auStack_80,0x78,in_stack_00000000);
  if (0x76 < (int)uVar1) {
    uVar1 = 0x77;
  }
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  auStack_80[uVar1] = 10;
  FUN_0c4b0e50(auStack_80,uVar1 + 1);
  return;
}


