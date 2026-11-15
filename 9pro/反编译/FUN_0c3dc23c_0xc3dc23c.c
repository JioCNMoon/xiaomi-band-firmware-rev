//  @ 0xc3dc23c  (thumb)

undefined4 FUN_0c3dc23c(byte *param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  short sVar7;
  short sVar9;
  uint uVar10;
  uint uVar11;
  short sVar8;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return 0xffffffff;
  }
  if (*param_1 < 0x11) {
    bVar6 = *(byte *)(*param_1 + 0x2c7592a4);
  }
  else {
    bVar6 = 0;
  }
  *(byte *)param_2 = (byte)*param_2 & 0xe0 | bVar6 & 0x1f;
  uVar10 = *param_2 & 0xffe003ff | (*(ushort *)(param_1 + 4) & 0x7ff) << 10;
  *param_2 = uVar10;
  *(ushort *)((int)param_2 + 2) =
       (ushort)(uVar10 >> 0x10) & 0x1f | (ushort)((*(ushort *)(param_1 + 6) & 0x7ff) << 5);
  param_2[2] = (uint)(param_1 + 0xc);
  param_2[1] = *(uint *)(param_1 + 8);
  bVar6 = param_1[1] >> 2;
  uVar10 = bVar6 & 6;
  uVar11 = ((uint)param_1[1] << 0x1b) >> 0x1d;
  if ((bVar6 & 6) != 0) {
    func_0x0c06b0e8(3,0x2c754e00,0x2c69dc67,0x2c7589cc,uVar11);
    return 0xffffffff;
  }
  if (uVar11 == 1) {
    param_2[1] = uVar10;
    param_2[2] = uVar10;
    uVar10 = func_0x0c41e0ec(param_1 + 0xc,*(undefined4 *)(param_1 + 8));
    if (uVar10 == 0) {
      return 0xffffffff;
    }
    param_2[2] = uVar10;
    param_2[1] = (uint)(*(int *)(param_1 + 0x10) << 4) >> 8;
  }
  uVar11 = (byte)*param_2 & 0x1f;
  uVar4 = (*param_2 << 0xb) >> 0x15;
  if (0x10 < uVar11 - 4) {
LAB_0c3dc36a:
    uVar11 = 0;
    goto LAB_0c3dc2fc;
  }
  uVar1 = (ushort)((*param_2 << 0xb) >> 0x15);
  uVar2 = *(ushort *)((int)param_2 + 2) >> 5;
  sVar9 = (short)((int)uVar4 >> 1);
  sVar7 = (short)((int)uVar4 >> 2);
  sVar8 = (short)((int)uVar4 >> 3);
  switch(uVar11) {
  default:
    uVar11 = (int)(short)uVar1 * (int)(short)uVar2 * 4;
    break;
  case 7:
    iVar5 = 8;
    sVar9 = sVar8 + 1;
    goto code_r0x0c3dc34a;
  case 8:
    sVar9 = sVar7 + 1;
    iVar5 = 0x10;
    goto code_r0x0c3dc34a;
  case 9:
    sVar9 = sVar9 + 1;
    iVar5 = 0x40;
code_r0x0c3dc34a:
    uVar11 = (int)sVar9 * (int)(short)uVar2 + iVar5;
    break;
  case 10:
    uVar11 = (int)(short)uVar1 * (int)(short)uVar2 + 0x400;
    break;
  case 0xb:
    goto code_r0x0c3dc32e;
  case 0xc:
    sVar8 = sVar7;
    goto code_r0x0c3dc32e;
  case 0xd:
    sVar8 = sVar9;
code_r0x0c3dc32e:
    uVar11 = (int)(short)(sVar8 + 1) * (int)(short)uVar2;
    break;
  case 0xe:
    uVar11 = (int)(short)uVar1 * (int)(short)uVar2;
    break;
  case 0xf:
  case 0x13:
    uVar11 = (int)(short)uVar1 * (int)(short)uVar2 * 3;
    break;
  case 0x10:
  case 0x11:
    goto LAB_0c3dc36a;
  case 0x12:
    uVar11 = (int)(short)uVar1 * (int)(short)uVar2 * 2;
  }
LAB_0c3dc2fc:
  if (param_2[1] < uVar11) {
    func_0x0c06b0e8(3,0x2c754e2c,0x2c69dc67,0x2c7589cc,uVar11,param_2[1]);
  }
  else {
    pbVar3 = (byte *)func_0x0c2e6d14(param_2);
    if (pbVar3 != (byte *)0x0) {
      *(byte *)param_2 = (byte)*param_2 & 0xe0 | *pbVar3 & 0x1f;
      param_2[2] = *(uint *)(pbVar3 + 8);
      param_2[1] = *(uint *)(pbVar3 + 4);
      func_0x0c2e6d02();
      func_0x0c070790(uVar10);
      return 0;
    }
    func_0x0c06b0e8(3,0x2c754e62,0x2c69dc67,0x2c7589cc);
  }
  func_0x0c070790(uVar10);
  return 0xffffffff;
}


