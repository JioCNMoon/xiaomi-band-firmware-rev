// FUN_0c0bce88 @ 0xc0bce88  (thumb)

void FUN_0c0bce88(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined1 auStack_e4 [16];
  undefined4 uStack_d4;
  uint uStack_c3;
  byte bStack_bf;
  byte bStack_be;
  byte bStack_bb;
  byte bStack_ba;
  byte bStack_b9;
  byte bStack_58;
  byte bStack_57;
  byte bStack_56;
  byte bStack_4e;
  byte bStack_4d;
  byte bStack_4c;
  byte bStack_3f;
  byte bStack_3e;
  byte bStack_3d;
  int iStack_3c;
  int iStack_30;
  
  iVar1 = func_0x0c0c8048(param_2);
  if ((iVar1 - 0x18U & 0xffff) < 2) {
    iVar2 = func_0x0c0c7db8(param_2);
    if (iVar1 == 0x18) {
      uVar3 = func_0x0c0c7be0(param_2);
      FUN_0c081764(auStack_e4);
      uStack_d4 = uVar3;
      FUN_0c07685c(iVar2,0,auStack_e4);
      uVar15 = (uint)*(byte *)(iVar2 + 0x36);
      uVar5 = (uint)bStack_3e + (uint)bStack_3d * 3 + (uint)bStack_3f * 4 >> 3;
      uVar19 = (uint)*(byte *)(iVar2 + 0x35);
      uVar4 = (uint)*(byte *)(iVar2 + 0x34);
      uVar10 = (uVar19 * uVar5 + 0x80) * 0x8081 >> 0x17;
      uVar6 = (uVar4 * uVar5 + 0x80) * 0x8081 >> 0x17;
      uVar7 = (uint)bStack_57 + (uint)bStack_56 * 3 + (uint)bStack_58 * 4 >> 3;
      uVar11 = (uint)bStack_bf + (uint)bStack_be * 3 + (uStack_c3 >> 0x18) * 4 >> 3;
      uVar16 = (uint)bStack_4d + (uint)bStack_4c * 3 + (uint)bStack_4e * 4 >> 3;
      uVar12 = (uint)bStack_ba + (uint)bStack_b9 * 3 + (uint)bStack_bb * 4 >> 3;
      uVar17 = (uint)*(byte *)(iVar2 + 0x37);
      uVar8 = (uStack_c3 >> 8 & 0xff) + (uStack_c3 >> 0x10 & 0xff) * 3 + (uStack_c3 & 0xff) * 4 >> 3
      ;
      bStack_58 = (byte)((uVar17 * ((uVar7 * *(byte *)(iVar2 + 0x34) + 0x80) * 0x8081 >> 0x17) +
                         0x80) * 0x8081 >> 0x17);
      bStack_57 = (byte)((uVar17 * ((uVar7 * *(byte *)(iVar2 + 0x35) + 0x80) * 0x8081 >> 0x17) +
                         0x80) * 0x8081 >> 0x17);
      bStack_56 = (byte)((uVar17 * ((uVar7 * *(byte *)(iVar2 + 0x36) + 0x80) * 0x8081 >> 0x17) +
                         0x80) * 0x8081 >> 0x17);
      uVar7 = (uint)*(byte *)(iVar2 + 0x37);
      bStack_3f = (byte)((uVar7 * uVar6 + 0x80) * 0x8081 >> 0x17);
      bStack_3e = (byte)((uVar7 * uVar10 + 0x80) * 0x8081 >> 0x17);
      bStack_3d = (byte)((uVar7 * ((uVar15 * uVar5 + 0x80) * 0x8081 >> 0x17) + 0x80) * 0x8081 >>
                        0x17);
      uVar5 = (uint)*(byte *)(iVar2 + 0x37);
      bStack_4e = (byte)((uVar5 * ((uVar16 * *(byte *)(iVar2 + 0x34) + 0x80) * 0x8081 >> 0x17) +
                         0x80) * 0x8081 >> 0x17);
      bStack_4d = (byte)((uVar5 * ((uVar16 * *(byte *)(iVar2 + 0x35) + 0x80) * 0x8081 >> 0x17) +
                         0x80) * 0x8081 >> 0x17);
      bStack_4c = (byte)((uVar5 * ((uVar16 * *(byte *)(iVar2 + 0x36) + 0x80) * 0x8081 >> 0x17) +
                         0x80) * 0x8081 >> 0x17);
      iVar1 = uVar15 * uVar8 + 0x80;
      iStack_3c = (int)(iStack_3c * (*(byte *)(iVar2 + 0x37) - 0x50)) / 0xaf;
      iVar20 = uVar4 * uVar12 + 0x80;
      iVar9 = uVar19 * uVar12 + 0x80;
      iVar13 = uVar17 * ((uVar4 * uVar8 + 0x80) * 0x8081 >> 0x17) + 0x80;
      iVar14 = uVar17 * ((uVar19 * uVar8 + 0x80) * 0x8081 >> 0x17) + 0x80;
      iStack_30 = (int)(iStack_30 * (*(byte *)(iVar2 + 0x37) - 0x50)) / 0xaf;
      iVar18 = uVar17 * ((uVar15 * uVar12 + 0x80) * 0x8081 >> 0x17) + 0x80;
      uStack_c3 = (uint)(iVar13 * 0x8081) >> 0x17 & 0xff |
                  ((uint)(iVar14 * 0x8081) >> 0x17 & 0xff) << 8 |
                  ((uVar17 * ((uint)(iVar1 * 0x8081) >> 0x17) + 0x80) * 0x8081 >> 0x17 & 0xff) <<
                  0x10 | ((uVar17 * ((uVar4 * uVar11 + 0x80) * 0x8081 >> 0x17) + 0x80) * 0x8081 >>
                         0x17) << 0x18;
      bStack_bf = (byte)((uVar17 * ((uVar19 * uVar11 + 0x80) * 0x8081 >> 0x17) + 0x80) * 0x8081 >>
                        0x17);
      bStack_be = (byte)((uVar17 * ((uVar15 * uVar11 + 0x80) * 0x8081 >> 0x17) + 0x80) * 0x8081 >>
                        0x17);
      bStack_bb = (byte)((uVar17 * ((uint)(iVar20 * 0x8081) >> 0x17) + 0x80) * 0x8081 >> 0x17);
      bStack_ba = (byte)((uVar17 * ((uint)(iVar9 * 0x8081) >> 0x17) + 0x80) * 0x8081 >> 0x17);
      bStack_b9 = (byte)((uint)(iVar18 * 0x8081) >> 0x17);
      FUN_0c081840(uVar3,auStack_e4,iVar2 + 0x1c,iVar18 * 0x101,uVar6,uVar10,iVar1,iVar20,iVar9,
                   iVar14,iVar13);
      return;
    }
  }
  else {
    iVar1 = func_0x0c0c7a00(0x2cce68a4,param_2);
    if (iVar1 == 1) {
      func_0x0c0c7db8(param_2);
      return;
    }
  }
  return;
}


