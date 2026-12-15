// FUN_0ca5da40 @ 0xca5da40  (thumb)

undefined4 FUN_0ca5da40(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  if (**(uint **)(unaff_r7 + 0x28) < 4) {
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 4));
    puVar1 = (undefined4 *)FUN_0ca40254();
    unaff_r4 = 0xffffffff;
    *puVar1 = 0x16;
  }
  else {
    iVar2 = FUN_0ca54b8c(0xc4,1);
    *unaff_r5 = iVar2 * 0xc4;
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    **(undefined4 **)(unaff_r7 + 0x28) = 4;
    FUN_0ca0f3b8(uVar3);
  }
  return unaff_r4;
}


