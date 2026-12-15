// FUN_0c588940 @ 0xc588940  (thumb)

void FUN_0c588940(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  
  iVar3 = *param_1;
  fVar9 = *(float *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x6f0);
  if (-1 < (int)((uint)(fVar9 < 65535.0) << 0x1f)) {
    fVar9 = 0.0;
  }
  param_1[1] = (int)fVar9;
  uVar5 = param_1[0xd0];
  param_1[3] = *(int *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x6f4);
  bVar1 = (byte)((*(byte *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x705) & 1) << 7);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0x7f | bVar1;
  *(byte *)(param_1 + 4) = bVar1 | *(byte *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x706) & 0x7f;
  if (uVar5 < 10) {
    uVar5 = (uint)((ulonglong)(uVar5 + 5) * 0xcccccccd >> 0x20);
  }
  else {
    uVar5 = (uint)((ulonglong)uVar5 * 0xcccccccd >> 0x20);
  }
  iVar8 = param_1[2];
  uVar6 = (uVar5 >> 3) + param_1[0xd3];
  iVar7 = param_1[0xd2];
  *(int *)((int)param_1 + 0x19) = param_1[0xd1];
  *(uint *)((int)param_1 + 0x11) = uVar5 >> 3;
  *(int *)((int)param_1 + 0x15) = iVar8;
  if (uVar6 == 0) {
    sVar4 = 0;
  }
  else {
    iVar3 = FUN_0c561768(*(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x6e4));
    fVar9 = ((float)(uint)(iVar7 + iVar8) *
            (float)((uint)(iVar3 == 0) * 0x447a0000 + (uint)(iVar3 != 0) * 0x43fa0000)) /
            (float)uVar6;
    sVar4 = (ushort)(0.0 < fVar9) * (short)(int)fVar9;
    iVar3 = *param_1;
  }
  *(short *)((int)param_1 + 0x1d) = sVar4;
  iVar3 = *(int *)(iVar3 + -0xc) + (int)param_1;
  iVar3 = FUN_0ca28c08(*(undefined4 *)(iVar3 + 8),param_1 + 1,0x1b,iVar3,
                       *(undefined8 *)(iVar3 + 0x6e8));
  if (iVar3 != 0x1b) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc351b0,0x2cc30ae0,*puVar2);
  }
  return;
}


