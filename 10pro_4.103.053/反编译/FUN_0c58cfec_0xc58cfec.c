// FUN_0c58cfec @ 0xc58cfec  (thumb)

void FUN_0c58cfec(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  float fVar9;
  
  iVar6 = *(int *)(*param_1 + -0x4c);
  FUN_0c58e5e0((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6);
  iVar2 = *(int *)((int)param_1 + iVar6);
  fVar9 = *(float *)((int)param_1 + *(int *)(iVar2 + -0xc) + iVar6 + 0x6f0);
  if (-1 < (int)((uint)(fVar9 < 65535.0) << 0x1f)) {
    fVar9 = 0.0;
  }
  *(float *)((int)param_1 + iVar6 + 5) = fVar9;
  *(undefined4 *)((int)param_1 + iVar6 + 0xd) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar2 + -0xc) + iVar6 + 0x6f4);
  iVar4 = *(int *)((int)param_1 + *(int *)(iVar2 + -0xc) + iVar6 + 0x6e4);
  bVar8 = iVar4 == 0x2c6;
  if (bVar8) {
    iVar4 = 1;
  }
  uVar3 = *(uint *)((int)param_1 + iVar6 + 0x188);
  if (bVar8) {
    *(char *)((int)param_1 + iVar6 + 4) = (char)iVar4;
  }
  uVar5 = *(uint *)((int)param_1 + iVar6 + 0x11);
  *(uint *)((int)param_1 + iVar6 + 0x15) = uVar3;
  if (uVar5 != 0) {
    fVar9 = ((float)uVar3 * 3.6 * 10.0) / (float)uVar5;
    uVar5 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
  }
  *(short *)((int)param_1 + iVar6 + 0x19) = (short)uVar5;
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(iVar2 + -0xc) + iVar6 + 4,(int)param_1 + iVar6 + 4,
                       0x1a);
  if (iVar2 != 0x1a) {
    uVar7 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6 + 0x6e0);
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar7,*puVar1);
  }
  *(undefined1 *)((int)param_1 + iVar6 + 9) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 10) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + iVar6 + 0x188) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x1c) = 0;
  *(undefined1 *)((int)param_1 + iVar6 + 0x1d) = 0;
  return;
}


