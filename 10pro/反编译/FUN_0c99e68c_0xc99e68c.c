// FUN_0c99e68c @ 0xc99e68c  (thumb)

void FUN_0c99e68c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if ((0 < param_3) && (*(int *)(unaff_r7 + 0x1c) < 1)) {
    *(undefined4 *)(unaff_r7 + 0x34) = param_4;
    *(undefined4 *)(unaff_r7 + 0x38) = param_4;
    *(undefined4 *)(unaff_r7 + 0x3c) = param_4;
    FUN_0c9e0aac(unaff_r7 + 0x34);
  }
  *(undefined4 *)(unaff_r5 + 0x530) = *(undefined4 *)(unaff_r7 + 0x1c);
  iVar1 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  if (((int)((uint)*(byte *)(unaff_r4 + 0x18) << 0x1f) < 0) &&
     (iVar1 = *(int *)(unaff_r7 + 0x18), *(int *)(iVar1 + 0x78) != 0)) {
    *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x50);
    *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x54);
  }
  return;
}


