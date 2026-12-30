// FUN_0c43ea4e @ 0xc43ea4e  (thumb)

undefined4 FUN_0c43ea4e(void)

{
  int iVar1;
  undefined1 *unaff_r4;
  int unaff_r5;
  
  iVar1 = FUN_0c9fe910(0x2cb95a5c);
  if (iVar1 - 1U < 0x40) {
    if (*(char *)(unaff_r5 + 8) == '\0') {
      *unaff_r4 = 0;
    }
    else {
      *unaff_r4 = 1;
    }
    return 0;
  }
  FUN_0c130d20(3,0x2cb95ab0,0x2cb7416c,0x2cd1e89c);
  FUN_0c130d20(3,0x2cb95ad0,0x2cb7416c,0x2cd1e8b4);
  *unaff_r4 = 0;
  return 0xffffffff;
}


