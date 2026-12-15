// FUN_0ca5d9a4 @ 0xca5d9a4  (thumb)

undefined4 FUN_0ca5d9a4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  if (**(uint **)(unaff_r7 + 0x28) < 4) {
    FUN_0ca0f3b8(uVar2);
    puVar1 = (undefined4 *)FUN_0ca40254();
    unaff_r4 = 0xffffffff;
    *puVar1 = 0x16;
  }
  else {
    *unaff_r5 = (uint)((1 << (unaff_r6 & 0xff) & *(uint *)(in_r3 + 0x28)) != 0);
    **(undefined4 **)(unaff_r7 + 0x28) = 4;
    FUN_0ca0f3b8(uVar2);
  }
  return unaff_r4;
}


