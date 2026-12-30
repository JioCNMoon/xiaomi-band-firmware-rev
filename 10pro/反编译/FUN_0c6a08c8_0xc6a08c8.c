// FUN_0c6a08c8 @ 0xc6a08c8  (thumb)

void FUN_0c6a08c8(float param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  float in_s15;
  
  iVar1 = (uint)(param_1 < in_s15) << 0x1f;
  if (iVar1 < 0) {
    unaff_r5 = 3;
  }
  if (-1 < iVar1) {
    unaff_r5 = 4;
  }
  *(undefined4 *)(unaff_r4 + 0x48) = 0;
  *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  *(int *)(unaff_r4 + 0x40) = unaff_r5;
  if ((*(char *)(unaff_r4 + 0x2d0) == '\0') || ((bool)*(char *)(unaff_r4 + 0x2d1) != unaff_r5 < 2))
  {
    *(bool *)(unaff_r4 + 0x2d1) = unaff_r5 < 2;
    *(undefined1 *)(unaff_r4 + 0x2d0) = 1;
    FUN_0c67ddfc(param_1);
    FUN_0c36f218(2,0x2ccd0d68,0x2ccd0db6,(int)cRam2cd5489a);
  }
  iVar1 = *(int *)(unaff_r4 + 0x34);
  if ((iVar1 != 0) && (0xc < *(int *)(iVar1 + 4))) {
    iVar2 = *(int *)(iVar1 + 0xc) + 0xd;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -0xd;
    *(int *)(iVar1 + 0xc) = iVar2 - *(int *)(iVar1 + 8) * (iVar2 / *(int *)(iVar1 + 8));
    return;
  }
  FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c);
  return;
}


