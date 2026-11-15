/* sensor_pm1p0 @ 0xc401aa4 */

void sensor_pm1p0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c4c8b0c(unaff_r7 + 0x24,4,uRam0c401af0,*(undefined1 *)(unaff_r4 + 0x48));
  func_0x0c4c8084();
  iVar1 = *unaff_r6;
  iVar5 = unaff_r6[1];
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 100) = unaff_r7 + 0x24;
  iVar3 = *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r7 + 0x10) - iVar1) / 2;
  unaff_r5[2] = iVar1 + iVar3;
  iVar1 = *(int *)(unaff_r7 + 0x18);
  *unaff_r5 = iVar3;
  iVar1 = *(int *)(unaff_r7 + 0x14) + (iVar1 - iVar5) / 2;
  unaff_r5[1] = iVar1;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
  unaff_r5[3] = iVar5 + iVar1;
  func_0x0c4c8edc(uVar2,unaff_r7 + 0x48);
  if (0 < unaff_r8) {
    func_0x0c4c830c();
    func_0x0c4c8e9c();
    unaff_r6[0x10] = *(int *)(unaff_r4 + 0x38) >> 1;
    unaff_r6[0x11] = *(int *)(unaff_r4 + 0x3c) >> 1;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x5d) << 0x1d) < 0) {
      iVar1 = *(int *)(unaff_r4 + 0x3c);
      iVar5 = *(int *)(unaff_r4 + 0x38);
      iVar3 = *(int *)(unaff_r7 + 0x28) + (*(int *)(unaff_r7 + 0x10) - iVar5) / 2;
      iVar4 = *(int *)(unaff_r7 + 0x2c) + (*(int *)(unaff_r7 + 0x18) - iVar1) / 2;
      unaff_r5[1] = iVar4;
      unaff_r5[2] = iVar5 + iVar3;
      *unaff_r5 = iVar3;
      iVar1 = iVar1 + iVar4;
    }
    else {
      iVar1 = *(int *)(unaff_r7 + 4);
      iVar3 = *(int *)(unaff_r7 + 0x2c) + (*(int *)(unaff_r7 + 0x18) - iVar1) / 2;
      iVar5 = *(int *)(unaff_r7 + 0x30);
      unaff_r5[1] = iVar3;
      iVar1 = iVar3 + iVar1 + -1;
      *unaff_r5 = iVar5 + 8;
      unaff_r5[2] = iVar5 + 0x1a;
    }
    iVar3 = *(int *)(unaff_r4 + 0x34);
    unaff_r5[3] = iVar1;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
    unaff_r6[7] = iVar3;
    func_0x0c4c82f4(uVar2);
  }
  return;
}

