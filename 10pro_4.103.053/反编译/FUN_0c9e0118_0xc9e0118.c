// FUN_0c9e0118 @ 0xc9e0118  (thumb)

void FUN_0c9e0118(void)

{
  uint uVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_80 [128];
  
  uVar1 = FUN_0ca46ac0(auStack_80,0x78,in_stack_00000000);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x77 < uVar1) {
    uVar1 = 0x77;
  }
  auStack_80[uVar1] = 10;
  FUN_0c9e00e4(auStack_80,uVar1 + 1);
  return;
}


