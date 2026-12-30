// FUN_0c41f31c @ 0xc41f31c  (thumb)

void FUN_0c41f31c(void)

{
  int iVar1;
  int unaff_r4;
  code *unaff_r5;
  int unaff_r7;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  float unaff_s20;
  
  uVar3 = (*unaff_r5)();
  *(undefined8 *)(unaff_r7 + 0x88) = uVar3;
  if ((unaff_r10 & 0xfd) == 0) {
    unaff_s20 = (float)(unaff_d9 >> 0x20) + (float)uVar3;
  }
  iVar1 = *(int *)(unaff_r7 + 0x240);
  *(int *)(iVar1 + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x240) + 0x14) + 1;
  iVar1 = iVar1 + *(int *)(unaff_r7 + 0x24c) * 4;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  uVar2 = FUN_0c3f028c(unaff_s20);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar2;
  if ((unaff_r9 & 0xfd) == 0) {
    unaff_d9 = (ulonglong)
               (uint)((float)((ulonglong)unaff_d8 >> 0x20) + (float)((ulonglong)uVar3 >> 0x20));
  }
  uVar2 = FUN_0c3f028c((int)unaff_d9);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar2;
  return;
}


