/* FamilyName @ 0xc73f4ec */

void FamilyName(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  
  iVar1 = 7 - ((int)((*(byte *)(param_3 + 0x4e) ^ 4) << 0x1d) >> 0x1f);
  uVar2 = *(undefined4 *)(param_3 + iVar1 * 8 + 4);
  *unaff_r4 = *(undefined4 *)(param_3 + iVar1 * 8);
  unaff_r4[1] = uVar2;
  return;
}

