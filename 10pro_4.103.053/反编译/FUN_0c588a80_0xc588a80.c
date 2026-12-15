// FUN_0c588a80 @ 0xc588a80  (thumb)

void FUN_0c588a80(int *param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  float fVar8;
  
  FUN_0c58e5e0(*(int *)(*param_1 + -0xc) + (int)param_1);
  iVar4 = *param_1;
  fVar8 = *(float *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6f0);
  if (-1 < (int)((uint)(fVar8 < 65535.0) << 0x1f)) {
    fVar8 = 0.0;
  }
  param_1[1] = (int)fVar8;
  uVar5 = param_1[0xd0];
  param_1[3] = *(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6f4);
  bVar2 = (byte)((*(byte *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x705) & 1) << 7);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0x7f | bVar2;
  *(byte *)(param_1 + 4) = bVar2 | *(byte *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x706) & 0x7f;
  if (uVar5 < 10) {
    uVar5 = (uint)((ulonglong)(uVar5 + 5) * 0xcccccccd >> 0x20);
  }
  else {
    uVar5 = (uint)((ulonglong)uVar5 * 0xcccccccd >> 0x20);
  }
  *(uint *)((int)param_1 + 0x11) = uVar5 >> 3;
  uVar6 = *(int *)((int)param_1 + 0x15) + param_1[0xd2];
  cVar1 = *(char *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x705);
  uVar5 = (uVar5 >> 3) + param_1[0xd3];
  if (cVar1 == '\0') {
    param_1[0xd2] = uVar6;
    param_1[0xd3] = uVar5;
  }
  else if (cVar1 == '\x01') {
    param_1[0xd2] = 0;
    param_1[0xd3] = 0;
    *(int *)((int)param_1 + 0x19) = param_1[0xd1];
    goto joined_r0x0c588ba0;
  }
  *(int *)((int)param_1 + 0x19) = param_1[0xd1];
joined_r0x0c588ba0:
  if (uVar5 != 0) {
    iVar4 = FUN_0c561768(*(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x6e4));
    fVar8 = ((float)uVar6 *
            (float)((uint)(iVar4 == 0) * 0x447a0000 + (uint)(iVar4 != 0) * 0x43fa0000)) /
            (float)uVar5;
    iVar4 = *param_1;
    uVar5 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff;
  }
  *(short *)((int)param_1 + 0x1d) = (short)uVar5;
  iVar4 = FUN_0c556cc4((int)param_1 + *(int *)(iVar4 + -0xc) + 4,param_1 + 1,0x1b);
  if (iVar4 != 0x1b) {
    uVar7 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar7,*puVar3);
  }
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[2] = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}


