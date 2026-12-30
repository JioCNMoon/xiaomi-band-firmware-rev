// FUN_0c4681ec @ 0xc4681ec  (thumb)

void FUN_0c4681ec(void)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  short sVar4;
  undefined2 uVar5;
  int unaff_r4;
  int unaff_r5;
  ushort uVar6;
  short unaff_r7;
  undefined2 uVar7;
  float unaff_s16;
  longlong lVar8;
  
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 8) = 0xffff;
  uVar6 = unaff_r7 + 0xf0;
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 6) = 0xffff;
  lVar8 = FUN_0c486a7c((unaff_s16 / 1000.0) * 6.871948e+10);
  iVar3 = (int)((ulonglong)lVar8 >> 0x20);
  if (lVar8 < 0x1000000000) {
    lVar2 = lVar8;
    if (iVar3 == -0x11 || iVar3 + 0x11 < 0 != SCARRY4(iVar3,0x11)) {
      lVar2 = -0x1000000000;
    }
    if (lVar8 < 0) {
      iVar3 = -(int)lVar2;
      sVar4 = (-(short)((ulonglong)lVar2 >> 0x20) - (ushort)((int)lVar2 != 0)) * 0x100;
      uVar7 = (undefined2)iVar3;
      uVar6 = uVar6 ^ 0x8000;
      uVar5 = (undefined2)((uint)iVar3 >> 0x10);
    }
    else {
      sVar4 = (short)((int)((ulonglong)lVar2 >> 0x20) << 8);
      uVar7 = (undefined2)lVar2;
      uVar5 = (undefined2)((ulonglong)lVar2 >> 0x10);
    }
  }
  else {
    uVar5 = 0xffff;
    sVar4 = 0xf00;
    uVar7 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 0xc) = uVar7;
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x10 + 10) = uVar5;
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(ushort *)(unaff_r5 + (uint)uVar1 * 0x10 + 0xe) = sVar4 + uVar6;
  return;
}


