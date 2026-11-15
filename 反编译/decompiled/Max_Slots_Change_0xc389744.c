/* Max_Slots_Change @ 0xc389744 */

void Max_Slots_Change(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  float fVar4;
  
  iVar2 = *unaff_r4;
  iVar3 = *(int *)(iVar2 + -0xc) + (int)unaff_r4;
  if (*(char *)(iVar3 + 0x67d) == '\0') {
    unaff_r4[0xd1] = unaff_r4[0xd1] + *(int *)((int)unaff_r4 + 0x15);
    unaff_r4[0xd2] = unaff_r4[0xd2] + *(int *)((int)unaff_r4 + 0x11);
    iVar3 = *(int *)(iVar2 + -0xc) + (int)unaff_r4;
  }
  else if (*(char *)(iVar3 + 0x67d) == '\x01') {
    unaff_r4[0xd1] = unaff_r5;
    unaff_r4[0xd2] = unaff_r5;
    iVar3 = *(int *)(iVar2 + -0xc) + (int)unaff_r4;
  }
  uVar1 = *(uint *)(iVar3 + 0x714);
  if (uVar1 != 0) {
    fVar4 = ((float)*(uint *)(iVar3 + 0x710) * fRam0c38978c) / (float)uVar1;
    uVar1 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
  }
  *(short *)((int)unaff_r4 + 0x1d) = (short)uVar1;
  return;
}

