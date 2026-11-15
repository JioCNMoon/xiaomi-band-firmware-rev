/* F0H @ 0xc17d780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 F0H(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r5;
  
  (**(code **)(unaff_r5 + 0x18))(param_1,_DAT_0c17d7b0,*(undefined4 *)(unaff_r4 + 0xc));
  return 0xffffffff;
}

