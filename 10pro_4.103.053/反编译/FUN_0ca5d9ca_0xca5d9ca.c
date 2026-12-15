// FUN_0ca5d9ca @ 0xca5d9ca  (thumb)

undefined4 FUN_0ca5d9ca(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  if (**(uint **)(unaff_r7 + 0x28) < 0x10) {
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 4));
    puVar2 = (undefined4 *)FUN_0ca40254();
    unaff_r4 = 0xffffffff;
    *puVar2 = 0x16;
  }
  else {
    if (unaff_r6 == 0xb) {
      uVar1 = *(undefined2 *)(in_r3 + 0x2c);
    }
    else {
      uVar1 = *(undefined2 *)(in_r3 + 0x2e);
    }
    FUN_0ca61188(uVar1);
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    **(undefined4 **)(unaff_r7 + 0x28) = 0x10;
    FUN_0ca0f3b8(uVar3);
  }
  return unaff_r4;
}


