// FUN_0ca5d752 @ 0xca5d752  (thumb)

undefined4 FUN_0ca5d752(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *unaff_r5;
  int unaff_r7;
  
  if ((*(int *)(unaff_r7 + 0x28) == 4) && (-1 < *unaff_r5)) {
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 4));
    uVar2 = 0x5c;
  }
  else {
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 4));
    uVar2 = 0x16;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = uVar2;
  return 0xffffffff;
}


