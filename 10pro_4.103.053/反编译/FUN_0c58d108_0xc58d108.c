// FUN_0c58d108 @ 0xc58d108  (thumb)

void FUN_0c58d108(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  float fVar7;
  
  FUN_0c58e5e0(*(int *)(*param_1 + -0xc) + (int)param_1);
  iVar2 = *param_1;
  fVar7 = *(float *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x6f0);
  if (-1 < (int)((uint)(fVar7 < 65535.0) << 0x1f)) {
    fVar7 = 0.0;
  }
  *(float *)((int)param_1 + 5) = fVar7;
  *(undefined4 *)((int)param_1 + 0xd) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x6f4);
  iVar3 = *(int *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x6e4);
  bVar6 = iVar3 == 0x2c6;
  if (bVar6) {
    iVar3 = 1;
  }
  if (bVar6) {
    *(char *)(param_1 + 1) = (char)iVar3;
  }
  uVar4 = *(uint *)((int)param_1 + 0x11);
  *(int *)((int)param_1 + 0x15) = param_1[0x62];
  if (uVar4 != 0) {
    fVar7 = ((float)(uint)param_1[0x62] * 3.6 * 10.0) / (float)uVar4;
    uVar4 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
  }
  *(short *)((int)param_1 + 0x19) = (short)uVar4;
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(iVar2 + -0xc) + 4,param_1 + 1,0x1a);
  if (iVar2 != 0x1a) {
    uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar5,*puVar1);
  }
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x62] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  return;
}


