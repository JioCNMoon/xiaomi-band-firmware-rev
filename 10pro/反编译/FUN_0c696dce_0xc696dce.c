// FUN_0c696dce @ 0xc696dce  (thumb)

undefined4 FUN_0c696dce(int param_1,int param_2)

{
  ushort uVar1;
  longlong lVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int unaff_r4;
  ushort uVar7;
  int iVar8;
  int unaff_r6;
  bool bVar9;
  undefined8 unaff_d8;
  longlong lVar10;
  
  iVar8 = param_2;
  if (param_2 == -0x11 || param_2 + 0x11 < 0 != SCARRY4(param_2,0x11)) {
    param_1 = 0;
    iVar8 = -0x10;
  }
  sVar5 = (short)iVar8;
  if (param_2 < 0) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    sVar5 = (0x2000 - sVar5) - (ushort)bVar9;
  }
  *(short *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 4) = (short)param_1;
  *(short *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 2) =
       (short)((uint)param_1 >> 0x10);
  lVar10 = FUN_0c67e850(((float)((ulonglong)unaff_d8 >> 0x20) / 1000.0) * 6.871948e+10);
  iVar8 = (int)((ulonglong)lVar10 >> 0x20);
  if (lVar10 < 0x1000000000) {
    lVar2 = lVar10;
    if (iVar8 == -0x11 || iVar8 + 0x11 < 0 != SCARRY4(iVar8,0x11)) {
      lVar2 = -0x1000000000;
    }
    iVar8 = (int)lVar2;
    if (lVar10 < 0) {
      bVar9 = iVar8 != 0;
      iVar8 = -iVar8;
      sVar5 = sVar5 + 0x4000;
      sVar4 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)bVar9) * 0x10;
    }
    else {
      sVar4 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0xfff) << 4);
    }
  }
  else {
    sVar4 = 0xf0;
    iVar8 = -1;
  }
  uVar7 = sVar5 + sVar4;
  *(short *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 8) = (short)iVar8;
  *(short *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 6) =
       (short)((uint)iVar8 >> 0x10);
  lVar10 = FUN_0c67e850(((float)unaff_d8 / 1000.0) * 6.871948e+10);
  iVar8 = (int)((ulonglong)lVar10 >> 0x20);
  if (lVar10 < 0x1000000000) {
    lVar2 = lVar10;
    if (iVar8 == -0x11 || iVar8 + 0x11 < 0 != SCARRY4(iVar8,0x11)) {
      lVar2 = -0x1000000000;
    }
    if (lVar10 < 0) {
      iVar8 = -(int)lVar2;
      sVar5 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)((int)lVar2 != 0)) * 0x100;
      uVar3 = (undefined2)iVar8;
      uVar7 = uVar7 ^ 0x8000;
      uVar6 = (undefined2)((uint)iVar8 >> 0x10);
    }
    else {
      sVar5 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0xff) << 8);
      uVar3 = (undefined2)lVar2;
      uVar6 = (undefined2)((ulonglong)lVar2 >> 0x10);
    }
  }
  else {
    uVar6 = 0xffff;
    sVar5 = 0xf00;
    uVar3 = 0xffff;
  }
  *(undefined2 *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 0xc) = uVar3;
  *(undefined2 *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 10) = uVar6;
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(ushort *)(unaff_r6 + (uint)uVar1 * 0x10 + 0xe) = uVar7 + sVar5;
  return 0;
}


