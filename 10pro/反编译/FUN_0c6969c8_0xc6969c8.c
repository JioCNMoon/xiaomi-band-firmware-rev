// FUN_0c6969c8 @ 0xc6969c8  (thumb)

undefined4 FUN_0c6969c8(undefined4 param_1,undefined2 param_2,int param_3,short param_4)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int unaff_r4;
  undefined2 uVar5;
  int unaff_r6;
  int iVar6;
  float unaff_s16;
  
  iVar6 = FPToFixed(unaff_s16 / 9.8,0x20,0x20,0x11,0,3);
  uVar4 = param_4 + (short)(param_3 << 4);
  *(undefined2 *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 10 + 4) = param_2;
  if (iVar6 < 0x100000) {
    iVar2 = -0x100000;
    if (-0x100000 < iVar6) {
      iVar2 = iVar6;
    }
    if (iVar6 < 0) {
      uVar5 = (undefined2)-iVar2;
      uVar4 = uVar4 ^ 0x8000;
      uVar3 = (ushort)((uint)-iVar2 >> 8) & 0xff00;
    }
    else {
      uVar5 = (undefined2)iVar2;
      uVar3 = (ushort)((uint)iVar2 >> 8) & 0xff00;
    }
  }
  else {
    uVar3 = 0xf00;
    uVar5 = 0xffff;
  }
  *(undefined2 *)(unaff_r6 + (uint)*(ushort *)(unaff_r4 + 0x12) * 10 + 6) = uVar5;
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(ushort *)(unaff_r6 + (uint)uVar1 * 10 + 8) = uVar4 + uVar3;
  return 0;
}


