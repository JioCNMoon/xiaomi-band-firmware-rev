// FUN_0c80c970 @ 0xc80c970  (thumb)

void FUN_0c80c970(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar4;
  int unaff_r7;
  uint unaff_r8;
  
  iVar3 = *(int *)(unaff_r7 + 0x28);
  if ((int)((uint)*(byte *)(iVar3 + -0xc) << 0x1f) < 0) {
    uVar4 = *(uint *)(iVar3 + -8);
    iVar3 = *(int *)(iVar3 + -4);
  }
  else {
    uVar4 = (uint)(*(byte *)(iVar3 + -0xc) >> 1);
    iVar3 = iVar3 + -0xb;
  }
  iVar3 = FUN_0c130b48(iVar3,*(undefined4 *)(in_r3 + 0x14));
  if (iVar3 == 0) {
    if (unaff_r8 <= uVar4) {
      return;
    }
  }
  else if (-1 < iVar3) {
    return;
  }
  uVar1 = unaff_r4[1];
  uVar2 = unaff_r4[2];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar1;
  unaff_r5[2] = uVar2;
  iVar3 = *(int *)(unaff_r7 + 0x28);
  uVar1 = *(undefined4 *)(iVar3 + -8);
  uVar2 = *(undefined4 *)(iVar3 + -4);
  *unaff_r4 = *(undefined4 *)(iVar3 + -0xc);
  unaff_r4[1] = uVar1;
  unaff_r4[2] = uVar2;
  uVar1 = unaff_r5[1];
  uVar2 = unaff_r5[2];
  *(undefined4 *)(iVar3 + -0xc) = *unaff_r5;
  *(undefined4 *)(iVar3 + -8) = uVar1;
  *(undefined4 *)(iVar3 + -4) = uVar2;
  return;
}


