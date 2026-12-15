// FUN_0c5ab830 @ 0xc5ab830  (thumb)

void FUN_0c5ab830(int param_1,int param_2)

{
  short sVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  float fVar18;
  undefined8 uVar19;
  
  iVar15 = *(int *)(param_1 + 0xc);
  sVar1 = *(short *)(iVar15 + 8);
  if (sVar1 != 0x32b) {
    iVar15 = FUN_0c924c18(sVar1,0x11);
    if (iVar15 != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xb9) = *(undefined1 *)(param_2 + 0x61);
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xba) = *(undefined1 *)(param_2 + 0x62);
    }
    iVar15 = FUN_0c924c18(sVar1,0x12);
    if (iVar15 != 0) {
      uVar19 = FUN_0ca9d35c(*(float *)(param_2 + 0x58) * 10.0);
      uVar4 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3fe00000);
      uVar19 = FUN_0caa4820(uVar4);
      norflash_calib_magic_word_valid_4((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x40240000);
      uVar4 = FUN_0ca9d9fc();
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb4) = uVar4;
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xb8) = *(undefined1 *)(param_2 + 0x60);
    }
    iVar15 = *(int *)(param_1 + 0xc);
  }
  *(undefined2 *)(iVar15 + 0x52) = *(undefined2 *)(param_2 + 0x78);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x54) = *(undefined1 *)(param_2 + 0x76);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x3c) = *(undefined4 *)(param_2 + 0x6c);
  uVar19 = FUN_0ca9d35c();
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x9999999a,0x3fa99999);
  FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3ff00000);
  uVar2 = FUN_0ca9d9bc();
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x44) = uVar2;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x40) = *(undefined4 *)(param_2 + 0x70);
  uVar19 = FUN_0ca9d35c();
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x9999999a,0x3fa99999);
  FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3ff00000);
  uVar2 = FUN_0ca9d9bc();
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x45) = uVar2;
  iVar15 = *(int *)(param_1 + 0xc);
  fVar18 = *(float *)(iVar15 + 0x3c);
  if ((fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) && ((int)((uint)(fVar18 < 0.05) << 0x1f) < 0))
  {
    *(undefined4 *)(iVar15 + 0x3c) = 0x3dcccccd;
    iVar15 = *(int *)(param_1 + 0xc);
  }
  fVar18 = *(float *)(iVar15 + 0x40);
  if ((fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) && ((int)((uint)(fVar18 < 0.05) << 0x1f) < 0))
  {
    *(undefined4 *)(iVar15 + 0x40) = 0x3dcccccd;
    iVar15 = *(int *)(param_1 + 0xc);
  }
  *(short *)(iVar15 + 0x2a) = (short)(int)((float)*(uint *)(param_2 + 0x4c) / 3600.0);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x55) = *(undefined1 *)(param_2 + 0x18);
  if ((sVar1 != 0x32b) && (iVar15 = FUN_0c924c18(sVar1,0xf), iVar15 != 0)) {
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xac) = *(undefined2 *)(param_2 + 100);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xae) = *(undefined2 *)(param_2 + 0x66);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xb0) = *(undefined2 *)(param_2 + 0x68);
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xb2) = *(undefined2 *)(param_2 + 0x6a);
  }
  iVar16 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_2 + 0x4c);
  uVar5 = (uint)*(ushort *)(iVar16 + 0xb2);
  uVar6 = (uint)*(ushort *)(iVar16 + 0xb0);
  uVar7 = (uint)*(ushort *)(iVar16 + 0xae);
  uVar8 = (uint)*(ushort *)(iVar16 + 0xac);
  iVar15 = (int)*(char *)(iVar16 + 0x55);
  uVar9 = (uint)*(ushort *)(iVar16 + 0x2a);
  uVar10 = (uint)*(byte *)(iVar16 + 0x45);
  uVar11 = (uint)*(byte *)(iVar16 + 0x44);
  iVar12 = (int)*(char *)(iVar16 + 0x54);
  uVar13 = (uint)*(ushort *)(iVar16 + 0x52);
  iVar14 = (int)*(char *)(iVar16 + 0xb8);
  uVar19 = FUN_0ca9d35c(*(undefined4 *)(iVar16 + 0xb4));
  FUN_0ca4ef40(6,0,0x2cc37aa4,0x2cc37010,uVar19,iVar14,uVar13,iVar12,uVar11,uVar10,uVar9,uVar4,
               iVar15,uVar8,uVar7,uVar6,uVar5);
  piVar3 = (int *)FUN_0c5a2048();
  iVar15 = *piVar3;
  bVar17 = iVar15 == 2;
  if (bVar17) {
    iVar15 = 1;
  }
  if (bVar17) {
    *(char *)(param_1 + 0x18) = (char)iVar15;
  }
  return;
}


