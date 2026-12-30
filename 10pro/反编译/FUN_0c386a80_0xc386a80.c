// FUN_0c386a80 @ 0xc386a80  (thumb)

void FUN_0c386a80(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  undefined8 uVar14;
  
  iVar9 = *(int *)(*param_1 + -0x3c);
  Flow_Spec_Modify_Complete((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc) + iVar9);
  iVar7 = *(int *)((int)param_1 + iVar9);
  fVar13 = *(float *)((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 0x668);
  if (-1 < (int)((uint)(fVar13 < 65535.0) << 0x1f)) {
    fVar13 = 0.0;
  }
  *(float *)((int)param_1 + iVar9 + 4) = fVar13;
  iVar11 = *(int *)((int)param_1 + iVar9 + 0xc4);
  iVar12 = *(int *)((int)param_1 + iVar9 + 0x15);
  *(undefined4 *)((int)param_1 + iVar9 + 0xc) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 0x66c);
  *(byte *)((int)param_1 + iVar9 + 0x10) =
       *(byte *)((int)param_1 + iVar9 + 0x10) & 0x7f |
       (byte)((*(byte *)((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 0x67d) & 1) << 7);
  bVar1 = *(byte *)((int)param_1 + *(int *)(iVar7 + -0xc) + iVar9 + 0x67e);
  *(int *)((int)param_1 + iVar9 + 0x11) = iVar11;
  *(byte *)((int)param_1 + iVar9 + 0x10) =
       *(byte *)((int)param_1 + iVar9 + 0x10) & 0x80 | bVar1 & 0x7f;
  iVar8 = (int)param_1 + *(int *)(iVar7 + -0xc) + iVar9;
  cVar5 = *(char *)(iVar8 + 0x67d);
  if (cVar5 == '\0') {
    *(int *)((int)param_1 + iVar9 + 0xbc) = *(int *)((int)param_1 + iVar9 + 0xbc) + iVar12;
    *(int *)((int)param_1 + iVar9 + 0xc0) = *(int *)((int)param_1 + iVar9 + 0xc0) + iVar11;
    iVar8 = (int)param_1 + *(int *)(iVar7 + -0xc) + iVar9;
    cVar5 = *(char *)(iVar8 + 0x67d);
  }
  if (cVar5 == '\x01') {
    *(undefined4 *)((int)param_1 + iVar9 + 0xbc) = 0;
    *(undefined4 *)((int)param_1 + iVar9 + 0xc0) = 0;
    iVar8 = (int)param_1 + *(int *)(iVar7 + -0xc) + iVar9;
  }
  uVar3 = *(uint *)(iVar8 + 0x710);
  if (uVar3 != 0) {
    uVar14 = FUN_0c67ddfc(((float)*(uint *)(iVar8 + 0x714) * 36.0) / (float)uVar3);
    fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
    uVar2 = FUN_0c67e45c();
    uVar3 = (uint)uVar2;
  }
  uVar6 = *(undefined4 *)((int)param_1 + iVar9 + 8);
  *(short *)((int)param_1 + iVar9 + 0x19) = (short)uVar3;
  FUN_0c130d20(6,0x2cb75a8c,0x2cb71b50,iVar11,iVar12,uVar6);
  iVar7 = FUN_0c36741c((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc) + iVar9 + 8,
                       (int)param_1 + iVar9 + 4,0x17);
  if (iVar7 != 0x17) {
    uVar10 = *(undefined4 *)
              ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar9) + -0xc) + iVar9 + 0x658);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75510,0x2cb71b50,uVar10,*puVar4,uVar6);
  }
  *(undefined4 *)((int)param_1 + iVar9 + 0xc4) = 0;
  *(undefined4 *)((int)param_1 + iVar9 + 8) = 0;
  return;
}


