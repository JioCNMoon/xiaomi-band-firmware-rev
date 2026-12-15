// FUN_0ca5d9ee @ 0xca5d9ee  (thumb)

undefined4 FUN_0ca5d9ee(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  if (**(uint **)(unaff_r7 + 0x28) < 4) {
    FUN_0ca0f3b8(uVar2);
    puVar1 = (undefined4 *)FUN_0ca40254();
    unaff_r4 = 0xffffffff;
    *puVar1 = 0x16;
  }
  else {
    *unaff_r5 = ((uint)*(byte *)(in_r3 + 0x30) << 0x1b) >> 0x1f;
    **(undefined4 **)(unaff_r7 + 0x28) = 4;
    FUN_0ca0f3b8(uVar2);
  }
  return unaff_r4;
}


