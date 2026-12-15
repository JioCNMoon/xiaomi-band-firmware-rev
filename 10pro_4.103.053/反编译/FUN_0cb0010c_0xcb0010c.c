// FUN_0cb0010c @ 0xcb0010c  (thumb)

undefined1 FUN_0cb0010c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  float fVar11;
  float fVar12;
  float in_s12;
  float in_s13;
  float in_s14;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  uint uStack00000018;
  uint uStack0000001c;
  uint uStack00000020;
  uint uStack00000024;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  uint in_stack_00000058;
  uint in_stack_0000005c;
  uint in_stack_00000060;
  uint in_stack_00000064;
  uint in_stack_00000068;
  uint in_stack_0000006c;
  uint in_stack_00000070;
  uint in_stack_00000074;
  
  if ((param_3 <= unaff_r6 && (uint)(unaff_r5 <= param_1) <= param_3 - unaff_r6) ||
     (uVar6 = unaff_r6 + (0xffffffd7 < unaff_r5),
     uVar6 <= param_2 && (uint)(param_4 <= unaff_r5 + 0x28) <= uVar6 - param_2)) {
    *(short *)*unaff_r4 = *(short *)*unaff_r4 + 1;
  }
  uVar7 = unaff_r4[0x12] + 0x8c;
  uVar6 = unaff_r4[0x13] + (uint)(0xffffff73 < unaff_r4[0x12]);
  bVar1 = uVar6 <= unaff_r6;
  bVar2 = (uint)(unaff_r5 <= uVar7) <= uVar6 - unaff_r6;
  uVar6 = (uVar6 - unaff_r6) - (uint)(unaff_r5 > uVar7);
  if (bVar1 && bVar2) {
    uVar6 = *unaff_r4;
    uVar7 = (uint)*(ushort *)(uVar6 + 2);
  }
  sVar5 = (short)uVar7;
  if (bVar1 && bVar2) {
    sVar5 = sVar5 + 1;
  }
  if (bVar1 && bVar2) {
    *(short *)(uVar6 + 2) = sVar5;
  }
  uVar6 = unaff_r4[0x12];
  uVar7 = unaff_r4[0x13];
  bVar1 = (uint)(uVar6 <= unaff_r5) <= unaff_r6 - uVar7;
  sVar5 = ((short)unaff_r6 - (short)uVar7) - (ushort)(uVar6 > unaff_r5);
  if (unaff_r6 <= uVar7 && bVar1) {
    uVar6 = *unaff_r4;
    sVar5 = *(short *)(uVar6 + 4) + 1;
  }
  if (unaff_r6 <= uVar7 && bVar1) {
    *(short *)(uVar6 + 4) = sVar5;
  }
  fVar12 = (float)unaff_r4[0xc];
  fVar11 = fVar12 + 1e+06;
  if ((in_s12 != fVar11 && in_s12 < fVar11 == (NAN(in_s12) || NAN(fVar11))) ||
     (fVar11 = in_s12 + 1e+06, fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))))
  {
    uVar6 = *unaff_r4;
    sVar5 = *(short *)(uVar6 + 6) + 1;
    *(short *)(uVar6 + 6) = sVar5;
  }
  fVar12 = (float)unaff_r4[0xd];
  fVar11 = fVar12 + 1e+06;
  if ((in_s13 != fVar11 && in_s13 < fVar11 == (NAN(in_s13) || NAN(fVar11))) ||
     (fVar11 = in_s13 + 1e+06, fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))))
  {
    uVar6 = *unaff_r4;
    sVar5 = *(short *)(uVar6 + 8) + 1;
    *(short *)(uVar6 + 8) = sVar5;
  }
  fVar12 = (float)unaff_r4[0xe];
  fVar11 = fVar12 + 1e+06;
  if ((in_s14 != fVar11 && in_s14 < fVar11 == (NAN(in_s14) || NAN(fVar11))) ||
     (fVar11 = in_s14 + 1e+06, fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))))
  {
    uVar6 = *unaff_r4;
    sVar5 = *(short *)(uVar6 + 10) + 1;
    *(short *)(uVar6 + 10) = sVar5;
  }
  iVar8 = (uint)(in_s12 < 50.0) << 0x1f;
  iVar10 = (uint)(in_s13 < 50.0) << 0x1f;
  if (iVar8 < 0) {
    uVar6 = *unaff_r4;
    sVar5 = *(short *)(uVar6 + 0xc) + 1;
  }
  if (iVar8 < 0) {
    *(short *)(uVar6 + 0xc) = sVar5;
  }
  iVar8 = (uint)(in_s14 < 50.0) << 0x1f;
  if (iVar10 < 0) {
    uVar6 = *unaff_r4;
    sVar5 = *(short *)(uVar6 + 0xe) + 1;
  }
  if (iVar10 < 0) {
    *(short *)(uVar6 + 0xe) = sVar5;
  }
  if (iVar8 < 0) {
    uVar6 = *unaff_r4;
    sVar5 = *(short *)(uVar6 + 0x10) + 1;
  }
  if (iVar8 < 0) {
    *(short *)(uVar6 + 0x10) = sVar5;
  }
  if (unaff_r5 != 0 || unaff_r6 != 0) {
    param_2 = unaff_r6;
    param_4 = unaff_r5;
  }
  unaff_r4[0xc] = (uint)in_s12;
  unaff_r4[0xd] = (uint)in_s13;
  unaff_r4[0xe] = (uint)in_s14;
  unaff_r4[0x12] = param_4;
  unaff_r4[0x13] = param_2;
  uStack00000010 = in_stack_00000060;
  uStack00000014 = in_stack_00000064;
  uStack00000018 = in_stack_00000068;
  uStack0000001c = in_stack_0000006c;
  uStack00000020 = in_stack_00000070;
  uStack00000024 = in_stack_00000074;
  uStack00000000 = in_stack_00000050;
  uStack00000004 = in_stack_00000054;
  uStack00000008 = in_stack_00000058;
  uStack0000000c = in_stack_0000005c;
  FUN_0cb00e7c();
  FUN_0cb00bc0();
  uVar6 = unaff_r4[0x10];
  iVar8 = 15000;
  iVar10 = 0;
  unaff_r4[0x10] = uVar6 + 1;
  unaff_r4[0x11] = unaff_r4[0x11] + (uint)(0xfffffffe < uVar6);
  FUN_0ca9dd58();
  if (iVar8 == 0 && iVar10 == 0) {
    uVar6 = unaff_r4[0x1a];
    uVar7 = unaff_r4[0x1b];
    uStack00000000 = (uint)(byte)unaff_r4[5];
    if (uStack00000000 != 0) {
      uStack00000000 = 1;
    }
    FUN_0cb012b4();
    iVar8 = (int)cRam2ce47c6c;
    uStack00000024 = (uint)*(ushort *)((int)unaff_r4 + 0x76);
    uStack00000020 = (uint)(ushort)unaff_r4[0x1d];
    uStack0000001c = (uint)*(ushort *)((int)unaff_r4 + 0x72);
    uStack00000018 = (uint)(ushort)unaff_r4[0x1c];
    uStack00000008 = unaff_r4[0x12];
    uStack0000000c = unaff_r4[0x13];
    uStack00000000 = 0x2ce1aa38;
    uStack00000010 = uVar6;
    uStack00000014 = uVar7;
    FUN_0c561638(4,0x2ce1aa38,0x2ce1adbd,iVar8);
    FUN_0c561498(unaff_r4 + 0x1f,0,0x6270);
    unaff_r4[0x1a] = 0;
    unaff_r4[0x1b] = 0;
    uStack00000000 = (uint)(byte)unaff_r4[5];
    if (uStack00000000 != 0) {
      uStack00000000 = 1;
    }
    unaff_r4[0x1c] = 0;
    unaff_r4[0x1d] = 0;
    FUN_0cb012e0();
    uStack00000008 = unaff_r4[0x12];
    uStack0000000c = unaff_r4[0x13];
    uStack00000000 = 0x2ce1aa38;
    uStack00000010 = uVar6;
    uStack00000014 = uVar7;
    FUN_0c561638(4,0x2ce1aa38,0x2ce1ae0c,iVar8);
    FUN_0c561498(*unaff_r4,0,0x16);
  }
  if (*(char *)((int)unaff_r4 + 0x1b) != '\0') {
    unaff_r4[0x18] = unaff_r4[0x18] + 1;
  }
  cVar4 = cRam2ce47c6c;
  if (((char)unaff_r4[5] == '\0') && (*(char *)((int)unaff_r4 + 0x15) != '\x03')) {
    uVar6 = unaff_r4[0x16];
    if (((uint)(unaff_r4[0x12] - uVar6 < 0x371591) <=
         -((unaff_r4[0x13] - unaff_r4[0x17]) - (uint)(unaff_r4[0x12] < uVar6))) &&
       (uVar6 != 0 || unaff_r4[0x17] != 0)) {
      iVar8 = (int)cRam2ce47c6c;
      uStack00000004 = (uint)*(byte *)((int)unaff_r4 + 0x1a);
      uStack00000000 = 0x2ce1aa38;
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar8);
      if (*(char *)((int)unaff_r4 + 0x1a) != '\0') {
        (*(code *)unaff_r4[9])(2);
        *(undefined1 *)((int)unaff_r4 + 0x1a) = 0;
      }
      uStack00000004 = (uint)*(byte *)((int)unaff_r4 + 0x1a);
      uStack00000000 = 0x2ce1aa38;
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar8);
      *(undefined1 *)(unaff_r4 + 6) = 1;
      bVar3 = *(byte *)((int)unaff_r4 + 0x1a);
      uStack00000008 = unaff_r4[0x12];
      uStack0000000c = unaff_r4[0x13];
      uVar9 = 0x2ce1ae34;
      goto LAB_0cb003d2;
    }
  }
  if (unaff_r4[0x18] < 90000) {
    if (*(char *)((int)unaff_r4 + 0x17) == '\0') {
      return 0;
    }
    *(undefined1 *)((int)unaff_r4 + 0x17) = 0;
    return 5;
  }
  iVar8 = (int)cRam2ce47c6c;
  uStack00000004 = (uint)*(byte *)((int)unaff_r4 + 0x1a);
  uStack00000000 = 0x2ce1aa38;
  FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar8);
  if (*(char *)((int)unaff_r4 + 0x1a) != '\0') {
    (*(code *)unaff_r4[9])(2);
    *(undefined1 *)((int)unaff_r4 + 0x1a) = 0;
  }
  uStack00000004 = (uint)*(byte *)((int)unaff_r4 + 0x1a);
  uStack00000000 = 0x2ce1aa38;
  FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar8);
  *(undefined1 *)(unaff_r4 + 6) = 1;
  bVar3 = *(byte *)((int)unaff_r4 + 0x1a);
  uStack00000008 = unaff_r4[0x12];
  uStack0000000c = unaff_r4[0x13];
  uVar9 = 0x2ce1ae85;
LAB_0cb003d2:
  uStack00000010 = (uint)bVar3;
  uStack00000014 = 1;
  uStack00000000 = 0x2ce1aa38;
  FUN_0c561638(4,0x2ce1aa38,uVar9,(int)cVar4);
  return 4;
}


