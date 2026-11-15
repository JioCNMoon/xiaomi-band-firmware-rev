/* animation_start @ 0xc02525c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void animation_start(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_0c025278;
  for (iVar2 = 0; iVar2 != param_2; iVar2 = iVar2 + 1) {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + iVar2 * 4);
  }
  return;
}

