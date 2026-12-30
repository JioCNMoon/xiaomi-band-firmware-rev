// FUN_0c34ae44 @ 0xc34ae44  (thumb)

void FUN_0c34ae44(void)

{
  undefined4 *puVar1;
  byte in_r3;
  int unaff_r7;
  int unaff_r10;
  
  *(byte *)(unaff_r7 + 0x30) = in_r3 & 0xef;
  bobby_jump();
  *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
  puVar1 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return;
}


