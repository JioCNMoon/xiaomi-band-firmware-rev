// FUN_0c173854 @ 0xc173854  (thumb)

void FUN_0c173854(void)

{
  uint uVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_80 [128];
  
  uVar1 = FUN_0c12aa44(auStack_80,0x78,in_stack_00000000);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x77 < uVar1) {
    uVar1 = 0x77;
  }
  auStack_80[uVar1] = 10;
  FUN_0c173820(auStack_80,uVar1 + 1);
  return;
}


