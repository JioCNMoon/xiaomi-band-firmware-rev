// lvx_reminder_notify_procedural_tasks_start @ 0xc5bce11  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lvx_reminder_notify_procedural_tasks_start(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  ulonglong uVar11;
  undefined4 auStack_24 [2];
  
  uVar6 = func_0x0c287898(_DAT_0c5bcfc0,0,0,3,0);
  *(undefined4 *)(param_1 + 0xb4) = uVar6;
  uVar6 = func_0x0c287898(_DAT_0c5bcfc4,0,0,2,0);
  *(undefined4 *)(param_1 + 0xb8) = uVar6;
  auStack_24[0] = 0;
  uVar6 = func_0x0c287824(_DAT_0c5bcfc8,0,auStack_24,1,0);
  *(undefined4 *)(param_1 + 0xbc) = uVar6;
  auStack_24[0] = 0;
  uVar6 = func_0x0c287824(_DAT_0c5bcfcc,0,auStack_24,1,0);
  *(undefined4 *)(param_1 + 0xc0) = uVar6;
  auStack_24[0] = 0;
  uVar6 = func_0x0c287824(_DAT_0c5bcfd0,0,auStack_24,1,0);
  *(undefined1 *)(param_1 + 0x14c) = 1;
  *(undefined4 *)(param_1 + 0xd4) = uVar6;
  uVar11 = func_0x0ca4fa14(0);
  uVar8 = _DAT_0c5bcfd4;
  *(undefined1 *)(param_1 + 0x14c) = 0;
  lVar5 = (ulonglong)uVar8 * (uVar11 & 0xffffffff);
  *(uint *)(param_1 + 0x150) = (uint)((ulonglong)lVar5 >> 0x25) * 0x3c;
  iVar7 = func_0x0c9c1e5c(0xc,(int)(uVar11 >> 0x20),(int)lVar5);
  if (iVar7 != 0) {
    func_0x0c55ed30(iVar7,_DAT_0c5bcfd8,param_1 + 8);
  }
  *_DAT_0c5bcfdc = iVar7;
  func_0x0c5bc82c(param_1);
  iVar7 = func_0x0c5bcd68(param_1);
  if (iVar7 == 0) {
    func_0x0ca4ef40(6,0,_DAT_0c5bcfe4,_DAT_0c5bcfe0,*(undefined4 *)(param_1 + 0x40),
                    *(undefined2 *)(param_1 + 0x44));
    uVar3 = *(undefined1 *)(param_1 + 0x25);
    uVar4 = *(undefined2 *)(param_1 + 0x26);
    uVar2 = *(undefined2 *)(param_1 + 0x28);
    func_0x0c596e18(param_1 + 0xc,0,0x30);
    fVar9 = *(float *)(param_1 + 0x1a0);
    in_fpscr = in_fpscr & 0xfffffff;
    uVar8 = in_fpscr | (uint)(fVar9 == 0.0) << 0x1e;
    uVar1 = uVar8 | (uint)(0.0 <= fVar9) << 0x1d;
    *(undefined1 *)(param_1 + 0x25) = uVar3;
    *(undefined1 *)(param_1 + 0x1f) = 7;
    *(undefined1 *)(param_1 + 0x39) = 6;
    *(undefined2 *)(param_1 + 0x26) = uVar4;
    *(undefined2 *)(param_1 + 0x28) = uVar2;
    if ((bool)((byte)(uVar1 >> 0x1d) & 1) && !SUB41(uVar8 >> 0x1e,0)) {
      uVar8 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
      if (0x3e < uVar8) {
        uVar8 = 0x3f;
      }
      fVar10 = (float)VectorUnsignedToFloat(uVar8,(byte)(uVar1 >> 0x16) & 3);
      fVar9 = fVar9 - fVar10;
    }
    fVar10 = *(float *)(param_1 + 0x1a4);
    uVar8 = in_fpscr | (uint)(fVar10 == 0.0) << 0x1e;
    uVar1 = uVar8 | (uint)(0.0 <= fVar10) << 0x1d;
    *(float *)(param_1 + 0x1a0) = fVar9;
    if ((bool)((byte)(uVar1 >> 0x1d) & 1) && !SUB41(uVar8 >> 0x1e,0)) {
      uVar8 = (uint)(0.0 < fVar10) * (int)fVar10 & 0xffff;
      if (0x3e < uVar8) {
        uVar8 = 0x3f;
      }
      fVar9 = (float)VectorUnsignedToFloat(uVar8,(byte)(uVar1 >> 0x16) & 3);
      fVar10 = fVar10 - fVar9;
    }
    fVar9 = *(float *)(param_1 + 0x1a8);
    in_fpscr = in_fpscr | (uint)(fVar9 == 0.0) << 0x1e;
    uVar8 = in_fpscr | (uint)(0.0 <= fVar9) << 0x1d;
    *(float *)(param_1 + 0x1a4) = fVar10;
    if ((bool)((byte)(uVar8 >> 0x1d) & 1) && !SUB41(in_fpscr >> 0x1e,0)) {
      fVar10 = (float)VectorUnsignedToFloat
                                ((uint)(0.0 < fVar9) * (int)fVar9 & 0xffff,(byte)(uVar8 >> 0x16) & 3
                                );
      fVar9 = fVar9 - fVar10;
    }
    *(float *)(param_1 + 0x1a8) = fVar9;
    if (*(uint *)(param_1 + 0x1ac) < 0x4000) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(uint *)(param_1 + 0x1ac) - 0x3fff;
    }
    *(int *)(param_1 + 0x1ac) = iVar7;
    uVar6 = 0;
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}


