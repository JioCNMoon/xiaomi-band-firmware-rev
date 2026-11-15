/* clientUpdateTime @ 0xc15f7b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 clientUpdateTime(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  do {
    if (*(int *)(_DAT_0c15f7f0 + unaff_r4 * 8) == 0) {
      uVar2 = func_0x0c149440();
      iVar1 = iRam0c15f7f4;
      *(undefined4 *)(unaff_r4 * 8 + iRam0c15f7f4 + 4) = uVar2;
      *(int *)(iVar1 + unaff_r4 * 8) = unaff_r5;
      break;
    }
    unaff_r4 = unaff_r4 + 1;
  } while (unaff_r4 != 0x80);
  if (unaff_r7 == 0) {
    *puRam0c15f7ec = 0xffffffff;
    enableIRQinterrupts();
  }
  (**(code **)(unaff_r5 + 0x18))(*(undefined4 *)(unaff_r5 + 0x1c));
  return 0;
}

