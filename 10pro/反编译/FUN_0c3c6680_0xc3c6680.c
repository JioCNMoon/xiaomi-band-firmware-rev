// FUN_0c3c6680 @ 0xc3c6680  (thumb)

void FUN_0c3c6680(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  iVar7 = iRam2010b320;
  uVar3 = uRam2010b338 >> 0x10 & 0xff;
  uVar5 = uRam2010b338 >> 8 & 0xff;
  uVar4 = uRam2010b338 & 0xff;
  uVar11 = uRam2010b334 >> 0x10;
  uVar6 = uRam2010b334 & 0xffff;
  uVar8 = FUN_0c67ddfc(fRam2010b330);
  uVar9 = FUN_0c67ddfc(fRam2010b32c);
  uVar10 = FUN_0c67ddfc(fRam2010b328);
  FUN_0c130d20(7,0x2cb7c300,0x2cb7bbbc,iVar7,uVar10,uVar9,uVar8,uVar6,uVar11,uVar4,uVar5,uVar3);
  fVar2 = fRam2010b32c;
  fVar1 = fRam2010b328;
  iVar7 = iRam2010b320;
  fRam2010b348 = fRam2010b330 - fRam2010b348;
  fRam2010b340 = fRam2010b328 - fRam2010b340;
  fRam2010b344 = fRam2010b32c - fRam2010b344;
  iRam2010b33c = iRam2010b320 - iRam2010b33c;
  uVar8 = FUN_0c67ddfc();
  uVar9 = FUN_0c67ddfc(fVar2);
  uVar10 = FUN_0c67ddfc(fVar1);
  FUN_0c130d20(7,0x2cb7c36c,0x2cb7bbbc,iVar7,uVar10,uVar9,uVar8);
  iStack_60 = iRam2010b318;
  iStack_5c = uRam2010b31c;
  iStack_58 = iRam2010b320;
  uStack_54 = uRam2010b324;
  fStack_50 = fRam2010b328;
  fStack_4c = fRam2010b32c;
  fStack_48 = fRam2010b330;
  uStack_44 = uRam2010b334;
  uStack_40 = uRam2010b338;
  iStack_3c = iRam2010b33c;
  fStack_38 = fRam2010b340;
  fStack_34 = fRam2010b344;
  fStack_30 = fRam2010b348;
  uStack_2c = uRam2010b34c;
  uStack_70 = 0;
  iStack_6c = 0;
  iStack_68 = 0;
  uStack_64 = 0;
  FUN_0c141fe0(0,&uStack_70);
  iVar7 = iStack_6c +
          ((((iStack_6c << 5 | uStack_70 >> 0x1b) - iStack_6c) -
           (uint)(uStack_70 * 0x20 < uStack_70)) * 0x200 | uStack_70 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_70 * 0x3e00,uStack_70);
  uVar11 = iStack_68 / 1000;
  iStack_60 = uStack_70 * 1000000 + uVar11;
  iStack_5c = iStack_6c +
              (((iVar7 * 0x40 | uStack_70 * 0x3e01 >> 0x1a) - iVar7) -
              (uint)(uStack_70 * 0xf8040 < uStack_70 * 0x3e01)) +
              (uint)CARRY4(uStack_70 * 999999,uStack_70) +
              ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_70 * 1000000,uVar11);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x60),&iStack_60,uRam2cd112c8);
  iRam2010b33c = iRam2010b320;
  fRam2010b340 = fRam2010b328;
  fRam2010b344 = fRam2010b32c;
  fRam2010b348 = fRam2010b330;
  return;
}


