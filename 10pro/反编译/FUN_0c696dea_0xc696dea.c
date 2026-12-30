// FUN_0c696dea @ 0xc696dea  (thumb)

undefined4 FUN_0c696dea(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  ushort uVar1;
  longlong lVar2;
  undefined2 uVar3;
  int iVar4;
  short sVar5;
  undefined2 uVar6;
  int unaff_r4;
  short unaff_r5;
  ushort uVar7;
  int unaff_r6;
  bool bVar8;
  undefined8 unaff_d8;
  longlong lVar9;
  
  *(undefined2 *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 4) = param_2;
  *(undefined2 *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 2) = param_4;
  lVar9 = FUN_0c67e850(((float)((ulonglong)unaff_d8 >> 0x20) / 1000.0) * 6.871948e+10);
  iVar4 = (int)((ulonglong)lVar9 >> 0x20);
  if (lVar9 < 0x1000000000) {
    lVar2 = lVar9;
    if (iVar4 == -0x11 || iVar4 + 0x11 < 0 != SCARRY4(iVar4,0x11)) {
      lVar2 = -0x1000000000;
    }
    iVar4 = (int)lVar2;
    if (lVar9 < 0) {
      bVar8 = iVar4 != 0;
      iVar4 = -iVar4;
      unaff_r5 = unaff_r5 + 0x4000;
      sVar5 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)bVar8) * 0x10;
    }
    else {
      sVar5 = (short)(((uint)((ulonglong)lVar2 >> 0x20) & 0xfff) << 4);
    }
  }
  else {
    sVar5 = 0xf0;
    iVar4 = -1;
  }
  uVar7 = unaff_r5 + sVar5;
  *(short *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 8) = (short)iVar4;
  *(short *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 6) =
       (short)((uint)iVar4 >> 0x10);
  lVar9 = FUN_0c67e850(((float)unaff_d8 / 1000.0) * 6.871948e+10);
  iVar4 = (int)((ulonglong)lVar9 >> 0x20);
  if (lVar9 < 0x1000000000) {
    lVar2 = lVar9;
    if (iVar4 == -0x11 || iVar4 + 0x11 < 0 != SCARRY4(iVar4,0x11)) {
      lVar2 = -0x1000000000;
    }
    if (lVar9 < 0) {
      iVar4 = -(int)lVar2;
      sVar5 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)((int)lVar2 != 0)) * 0x100;
      uVar3 = (undefined2)iVar4;
      uVar7 = uVar7 ^ 0x8000;
      uVar6 = (undefined2)((uint)iVar4 >> 0x10);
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


