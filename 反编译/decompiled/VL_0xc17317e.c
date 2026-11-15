/* VL @ 0xc17317e */

undefined4 VL(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  int unaff_r8;
  
  *(undefined1 *)(param_3 + param_4 + 0x18) = 0xa0;
  iVar3 = unaff_r5 * 0xc + unaff_r8;
  bVar1 = *(byte *)(iVar3 + 4);
  if (-1 < *(char *)(iVar3 + 4)) {
    iVar2 = (uint)(bVar1 >> 5) * 4;
    iVar3 = 1 << (bVar1 & 0x1f);
    *(int *)(iVar2 + -0x1fff1d80) = iVar3;
    *(int *)(iVar2 + -0x1fff1f00) = iVar3;
  }
  return 0;
}

