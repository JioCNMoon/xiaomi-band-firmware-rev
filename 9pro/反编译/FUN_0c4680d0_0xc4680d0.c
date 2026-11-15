//  @ 0xc4680d0  (thumb)

void FUN_0c4680d0(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  undefined2 uVar6;
  int *unaff_r4;
  undefined2 *puVar7;
  short sVar8;
  ushort uVar9;
  int iVar10;
  undefined2 uVar11;
  bool bVar12;
  longlong lVar13;
  
  uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0x12);
  puVar7 = *(undefined2 **)((int)unaff_r4 + 0x16);
  if (*(ushort *)(unaff_r4 + 4) <= uVar4) {
    func_0x0c3f4cf8(param_4,5);
    uVar4 = (uint)*(ushort *)((int)unaff_r4 + 0x12);
  }
  if (uVar4 == 0) {
    *unaff_r4 = param_6;
    unaff_r4[1] = param_7;
    *puVar7 = 0;
  }
  else {
    uVar3 = param_6 - unaff_r4[2];
    iVar10 = (int)uVar3 >> 0x1f;
    if ((int)((iVar10 + 1) - (uint)(uVar3 < 0xffff8000)) < 0 !=
        (SBORROW4(iVar10,-1) != SBORROW4(iVar10 + 1,(uint)(uVar3 < 0xffff8000)))) {
      iVar10 = -1;
      uVar3 = 0xffff8000;
    }
    if ((int)(uint)(uVar3 < 0x8000) <= iVar10) {
      uVar3 = 0x7fff;
    }
    puVar7[uVar4 * 8] = (short)uVar3;
  }
  unaff_r4[2] = param_6;
  unaff_r4[3] = param_7;
  lVar13 = func_0x0c486a7c((param_1 / 1000.0) * 6.871948e+10);
  iVar10 = (int)((ulonglong)lVar13 >> 0x20);
  sVar5 = 0xf;
  if (lVar13 < 0x1000000000) {
    lVar2 = lVar13;
    if (iVar10 == -0x11 || iVar10 + 0x11 < 0 != SCARRY4(iVar10,0x11)) {
      lVar2 = -0x1000000000;
    }
    iVar10 = (int)lVar2;
    sVar5 = (short)((ulonglong)lVar2 >> 0x20);
    if (lVar13 < 0) {
      bVar12 = iVar10 != 0;
      iVar10 = -iVar10;
      sVar5 = (0x2000 - sVar5) - (ushort)bVar12;
    }
  }
  else {
    iVar10 = -1;
  }
  puVar7[(uint)*(ushort *)((int)unaff_r4 + 0x12) * 8 + 2] = (short)iVar10;
  puVar7[(uint)*(ushort *)((int)unaff_r4 + 0x12) * 8 + 1] = (short)((uint)iVar10 >> 0x10);
  lVar13 = func_0x0c486a7c((param_2 / 1000.0) * 6.871948e+10);
  iVar10 = (int)((ulonglong)lVar13 >> 0x20);
  if (lVar13 < 0x1000000000) {
    lVar2 = lVar13;
    if (iVar10 == -0x11 || iVar10 + 0x11 < 0 != SCARRY4(iVar10,0x11)) {
      lVar2 = -0x1000000000;
    }
    iVar10 = (int)lVar2;
    if (lVar13 < 0) {
      bVar12 = iVar10 != 0;
      iVar10 = -iVar10;
      sVar5 = sVar5 + 0x4000;
      sVar8 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)bVar12) * 0x10;
    }
    else {
      sVar8 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0xfff) << 4);
    }
  }
  else {
    sVar8 = 0xf0;
    iVar10 = -1;
  }
  puVar7[(uint)*(ushort *)((int)unaff_r4 + 0x12) * 8 + 4] = (short)iVar10;
  uVar9 = sVar8 + sVar5;
  puVar7[(uint)*(ushort *)((int)unaff_r4 + 0x12) * 8 + 3] = (short)((uint)iVar10 >> 0x10);
  lVar13 = func_0x0c486a7c((param_3 / 1000.0) * 6.871948e+10);
  iVar10 = (int)((ulonglong)lVar13 >> 0x20);
  if (lVar13 < 0x1000000000) {
    lVar2 = lVar13;
    if (iVar10 == -0x11 || iVar10 + 0x11 < 0 != SCARRY4(iVar10,0x11)) {
      lVar2 = -0x1000000000;
    }
    if (lVar13 < 0) {
      iVar10 = -(int)lVar2;
      sVar5 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)((int)lVar2 != 0)) * 0x100;
      uVar11 = (undefined2)iVar10;
      uVar9 = uVar9 ^ 0x8000;
      uVar6 = (undefined2)((uint)iVar10 >> 0x10);
    }
    else {
      sVar5 = (short)((int)((ulonglong)lVar2 >> 0x20) << 8);
      uVar11 = (undefined2)lVar2;
      uVar6 = (undefined2)((ulonglong)lVar2 >> 0x10);
    }
  }
  else {
    uVar6 = 0xffff;
    sVar5 = 0xf00;
    uVar11 = 0xffff;
  }
  puVar7[(uint)*(ushort *)((int)unaff_r4 + 0x12) * 8 + 6] = uVar11;
  puVar7[(uint)*(ushort *)((int)unaff_r4 + 0x12) * 8 + 5] = uVar6;
  uVar1 = *(ushort *)((int)unaff_r4 + 0x12);
  *(ushort *)((int)unaff_r4 + 0x12) = uVar1 + 1;
  puVar7[(uint)uVar1 * 8 + 7] = sVar5 + uVar9;
  return;
}


