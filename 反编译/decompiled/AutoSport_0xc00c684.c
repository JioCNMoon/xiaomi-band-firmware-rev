/* AutoSport @ 0xc00c684 */

void AutoSport(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r11;
  
  func_0x0c0295b8();
  func_0x0c029398();
  func_0x0c029618(4,uRam0c00c838,uRam0c00c840,(int)*(char *)(iRam0c00c83c + 4));
  uVar2 = *(uint *)(unaff_r4 + 0xe98);
  if ((uVar2 == 0 && *(int *)(unaff_r4 + 0xe9c) == 0) ||
     (uVar1 = (unaff_r5 - *(int *)(unaff_r4 + 0xe9c)) - (uint)(unaff_r11 < uVar2),
     0x8a < uVar1 && (uint)(unaff_r11 - uVar2 <= uRam0c00c844) <= 0x8b - uVar1)) {
    *(uint *)(unaff_r4 + 0xe98) = unaff_r11;
    *(int *)(unaff_r4 + 0xe9c) = unaff_r5;
  }
  return;
}

