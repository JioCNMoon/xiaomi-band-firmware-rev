/* popup @ 0xc4816f8 */

/* WARNING: Removing unreachable block (ram,0x0c4815ba) */
/* WARNING: Removing unreachable block (ram,0x0c4816f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void popup(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000004 = 0;
  uStack00000008 = 0;
  uStack00000000 = 0;
  func_0x0c4085b4(unaff_r5,_DAT_0c481744,param_1);
  while( true ) {
    uStack00000000 = 8;
    func_0x0c4c8f44(*unaff_r11,unaff_r11[-1],0xe,0);
    func_0x0c4c8444(*unaff_r11,uRam0c481734,7,unaff_r4);
    *(undefined4 *)(*unaff_r11 + 0x18) = unaff_r8;
    if (unaff_r4 == 2) break;
    iVar3 = func_0x0c408568();
    unaff_r11 = unaff_r11 + 1;
    *unaff_r11 = iVar3;
    unaff_r4 = 2;
    uVar2 = func_0x0c125c8c(uRam0c48171c);
    uStack00000004 = 0;
    uStack00000008 = 0;
    uStack00000000 = 0;
    func_0x0c4085b4(iVar3,uRam0c481720,uVar2,0);
  }
  if ((byte)(*(char *)(*(int *)(unaff_r9 + 0x10) + unaff_r10 + 0x82) - 1U) < 3) {
    func_0x0c481330();
  }
  piVar1 = piRam0c481730;
  if (*piRam0c481730 == 0) {
    iVar3 = func_0x0c9814a4(uRam0c48173c,uRam0c481738);
    *piVar1 = iVar3;
  }
  func_0x0c4c9414();
  return;
}

