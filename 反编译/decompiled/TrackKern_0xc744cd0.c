/* TrackKern @ 0xc744cd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TrackKern(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  undefined4 uStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  
  iStack00000004 = param_1 + 0x40;
  *(undefined2 *)(unaff_r4 + 0x3a) = param_4;
  uStack00000008 = _DAT_0c744d0c;
  iVar2 = unaff_r4 + unaff_r5 * 4;
  uStack00000000 = _DAT_0c744d14;
  uVar1 = func_0x0c72b464(*(undefined4 *)(iVar2 + 8),*_DAT_0c744d18,
                          *(undefined2 *)(unaff_r4 + unaff_r5 * 2 + 0x3a));
  *(undefined4 *)(iVar2 + 8) = uVar1;
  return;
}

