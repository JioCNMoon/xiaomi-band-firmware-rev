// FUN_0c9844a8 @ 0xc9844a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9844a8(void)

{
  int unaff_r4;
  char in_ZR;
  
  if (((in_ZR == '\0') && (*(char *)(unaff_r4 + 4) != '\0')) && (*(char *)(unaff_r4 + 5) == '\0')) {
    *(undefined2 *)(unaff_r4 + 5) = 1;
    FUN_0c981584(0x13,(undefined2 *)(unaff_r4 + 5));
    if (*(char *)(unaff_r4 + 5) == '\0') {
      FUN_0c130d20(6,0x2ccaa6d0,_FUN_0c9844f4,0x2cdb9a70);
    }
    else {
      FUN_0c130d20(6,0x2ccaa6ac,_FUN_0c9844f4,0x2cdb9a70);
    }
  }
  return;
}


