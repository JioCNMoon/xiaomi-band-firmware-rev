// FUN_0c468110 @ 0xc468110  (thumb)

void FUN_0c468110(void)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  short sVar4;
  undefined2 uVar5;
  int unaff_r4;
  int unaff_r5;
  short sVar6;
  ushort uVar7;
  undefined2 uVar8;
  undefined4 unaff_r8;
  bool bVar9;
  undefined8 unaff_d8;
  longlong lVar10;
  
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r8;
  lVar10 = FUN_0c486a7c();
  iVar3 = (int)((ulonglong)lVar10 >> 0x20);
  sVar4 = 0xf;
  if (lVar10 < 0x1000000000) {
    lVar2 = lVar10;
    if (iVar3 == -0x11 || iVar3 + 0x11 < 0 != SCARRY4(iVar3,0x11)) {
      lVar2 = -0x1000000000;
    }
    iVar3 = (int)lVar2;
    sVar4 = (short)((ulonglong)lVar2 >> 0x20);
    if (lVar10 < 0) {
      bVar9 = iVar3 != 0;
      iVar3 = -iVar3;
      sVar4 = (0x2000 - sVar4) - (ushort)bVar9;
    }
  }
  else {
    iVar3 = -1;
  }
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 4) = (short)iVar3;
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 2) =
       (short)((uint)iVar3 >> 0x10);
  lVar10 = FUN_0c486a7c(((float)((ulonglong)unaff_d8 >> 0x20) / 1000.0) * 6.871948e+10);
  iVar3 = (int)((ulonglong)lVar10 >> 0x20);
  if (lVar10 < 0x1000000000) {
    lVar2 = lVar10;
    if (iVar3 == -0x11 || iVar3 + 0x11 < 0 != SCARRY4(iVar3,0x11)) {
      lVar2 = -0x1000000000;
    }
    iVar3 = (int)lVar2;
    if (lVar10 < 0) {
      bVar9 = iVar3 != 0;
      iVar3 = -iVar3;
      sVar4 = sVar4 + 0x4000;
      sVar6 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)bVar9) * 0x10;
    }
    else {
      sVar6 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0xfff) << 4);
    }
  }
  else {
    sVar6 = 0xf0;
    iVar3 = -1;
  }
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 8) = (short)iVar3;
  uVar7 = sVar6 + sVar4;
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 6) =
       (short)((uint)iVar3 >> 0x10);
  lVar10 = FUN_0c486a7c(((float)unaff_d8 / 1000.0) * 6.871948e+10);
  iVar3 = (int)((ulonglong)lVar10 >> 0x20);
  if (lVar10 < 0x1000000000) {
    lVar2 = lVar10;
    if (iVar3 == -0x11 || iVar3 + 0x11 < 0 != SCARRY4(iVar3,0x11)) {
      lVar2 = -0x1000000000;
    }
    if (lVar10 < 0) {
      iVar3 = -(int)lVar2;
      sVar4 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)((int)lVar2 != 0)) * 0x100;
      uVar8 = (undefined2)iVar3;
      uVar7 = uVar7 ^ 0x8000;
      uVar5 = (undefined2)((uint)iVar3 >> 0x10);
    }
    else {
      sVar4 = (short)((int)((ulonglong)lVar2 >> 0x20) << 8);
      uVar8 = (undefined2)lVar2;
      uVar5 = (undefined2)((ulonglong)lVar2 >> 0x10);
    }
  }
  else {
    uVar5 = 0xffff;
    sVar4 = 0xf00;
    uVar8 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 0xc) = uVar8;
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 10) = uVar5;
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(ushort *)(unaff_r5 + (uint)uVar1 * 0x10 + 0xe) = sVar4 + uVar7;
  return;
}


