// widget_enable @ 0xc191704  (thumb)

void widget_enable(int *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  
  func_0x0c440f24(*(int *)(*param_1 + -0xc) + (int)param_1);
  *(byte *)((int)param_1 + 0x1f) =
       *(byte *)((int)param_1 + 0x1f) & 0xf0 |
       (char)*(undefined4 *)(param_2 + 0xc) - (char)*(undefined4 *)(param_3 + 0xc) & 0xfU;
  bVar8 = *(byte *)((int)param_1 + 0x1f) & 0xf |
          (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(byte *)((int)param_1 + 0x1f) = bVar8;
  *(char *)(param_1 + 8) = (char)*(undefined4 *)(param_2 + 8);
  iVar6 = (uint)(*(float *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x550) < 65535.0) << 0x1f;
  if (-1 < iVar6) {
    bVar8 = 0;
  }
  if (iVar6 < 0) {
    bVar8 = *(byte *)(param_2 + 0x18);
  }
  bVar4 = *(byte *)((int)param_1 + 0x21);
  if (iVar6 < 0) {
    bVar8 = bVar8 & 0x3f;
  }
  bVar8 = bVar8 & 0x3f;
  *(byte *)((int)param_1 + 0x21) = bVar4 & 0xc0 | bVar8;
  bVar5 = (byte)((*(byte *)(param_2 + 0x19) & 1) << 6);
  *(byte *)((int)param_1 + 0x21) = bVar4 & 0x80 | bVar8 | bVar5;
  *(byte *)((int)param_1 + 0x21) = bVar8 | bVar5 | (byte)((*(byte *)(param_2 + 0x29) & 1) << 7);
  bVar8 = *(byte *)(param_2 + 0x1a);
  *(byte *)((int)param_1 + 0x22) = bVar8;
  param_1[0x4d] = param_1[0x4d] + (uint)bVar8;
  *(undefined1 *)((int)param_1 + 0x23) = *(undefined1 *)(param_2 + 0x28);
  *(short *)((int)param_1 + 0x2a) = (short)*(undefined4 *)(param_2 + 0x20);
  *(char *)((int)param_1 + 0x29) = (char)*(undefined2 *)(param_2 + 0x24);
  param_1[0xb] = 0;
  uVar1 = *(undefined2 *)(param_2 + 0x30);
  *(undefined2 *)(param_1 + 0xc) = uVar1;
  uVar2 = *(undefined2 *)(param_2 + 0x2e);
  *(undefined2 *)((int)param_1 + 0x32) = uVar2;
  uVar9 = *(ushort *)(param_2 + 0x2c) & 0x1fff;
  param_1[9] = param_1[9] & 0xfc001fffU | (*(ushort *)(param_2 + 0x2c) & 0x1fff) << 0xd;
  func_0x0c06b0e8(7,0x2c673364,0x2c670e35,uVar2,uVar1,uVar9);
  uVar10 = param_1[0x4e];
  uVar3 = *(ushort *)(param_2 + 0x24);
  param_1[0x4e] = uVar10 + uVar3;
  param_1[0x4f] = param_1[0x4f] + (uint)CARRY4(uVar10,(uint)uVar3);
  uVar10 = param_1[0x52];
  param_1[0x52] = uVar10 + 1;
  param_1[0x53] = param_1[0x53] + (uint)(0xfffffffe < uVar10);
  uVar10 = param_1[0x50];
  bVar8 = *(byte *)(param_2 + 0x28);
  param_1[0x50] = uVar10 + bVar8;
  param_1[0x51] = param_1[0x51] + (uint)CARRY4(uVar10,(uint)bVar8);
  uVar11 = param_1[0x54];
  uVar10 = (uint)*(byte *)(param_2 + 0x28);
  if (uVar10 != 0) {
    uVar10 = 1;
  }
  param_1[0x54] = uVar11 + uVar10;
  param_1[0x55] = param_1[0x55] + (uint)CARRY4(uVar11,uVar10);
  iVar6 = on_signal((int)param_1 + *(int *)(*param_1 + -0xc) + 4,(int)param_1 + 0x1f,0x15);
  if (iVar6 != 0x15) {
    uVar12 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar7 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar12,*puVar7,uVar9);
  }
  iVar6 = param_1[2];
  param_1[2] = iVar6 + 1;
  func_0x0c06b0e8(6,0x2c673388,0x2c670e35,iVar6 + 1,*(undefined1 *)(param_2 + 0x1a),
                  *(undefined1 *)(param_2 + 0x1b));
  return;
}


