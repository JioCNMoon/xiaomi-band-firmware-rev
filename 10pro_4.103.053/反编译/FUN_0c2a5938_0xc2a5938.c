// FUN_0c2a5938 @ 0xc2a5938  (thumb)

undefined4 FUN_0c2a5938(int param_1)

{
  uint *unaff_r6;
  
  if (*(int *)(param_1 + 0xcf0) == 0x130) {
    *unaff_r6 = 1;
  }
  else {
    *unaff_r6 = *(byte *)(param_1 + 0xdb1) & 1;
  }
  return 0;
}


