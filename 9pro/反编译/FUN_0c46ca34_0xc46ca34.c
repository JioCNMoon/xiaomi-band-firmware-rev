// FUN_0c46ca34 @ 0xc46ca34  (thumb)

void FUN_0c46ca34(uint param_1,undefined4 param_2,char *param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined1 *puVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  int unaff_r4;
  uint unaff_r5;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r6;
  int iVar14;
  int iVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  short in_r12;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  uint uStack00000010;
  int in_stack_00000014;
  uint uStack00000018;
  uint uStack0000001c;
  uint uStack00000020;
  
  *(char *)(unaff_r4 + 0x748) = (char)unaff_r5;
  uStack00000010 = param_1;
  uStack00000018 = param_1;
  while( true ) {
    uStack0000001c = uStack00000010 & 0xffff;
    uStack00000020 = uStack00000018 & 0xffff;
    if (param_1 == unaff_r5) break;
    uVar12 = *(uint *)(param_3 + 4);
    cVar5 = *param_3;
    iVar11 = (*(uint *)(param_3 + 8) / 0x3c) * 0x3c;
    *(char *)(unaff_r6 + 0x74c) = cVar5;
    *(int *)(unaff_r6 + 0x754) = iVar11;
    *(uint *)(unaff_r6 + 0x750) = (uVar12 / 0x3c) * 0x3c;
    iVar11 = iVar11 + (uVar12 / 0x3c) * -0x3c;
    if (cVar5 == '\x01') {
      in_r12 = (short)(iVar11 / 0x3c) + in_r12;
    }
    else if (cVar5 == '\x02') {
      uStack00000010 = (uint)(short)((short)uStack00000010 + (short)(iVar11 / 0x3c));
    }
    else if (cVar5 == '\x03') {
      uStack00000018 = (uint)(short)((short)uStack00000018 + (short)(iVar11 / 0x3c));
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 0xc;
    unaff_r6 = unaff_r6 + 0xc;
  }
  iVar11 = 0;
  iVar14 = (unaff_r5 & 0xff) - 2;
  iVar17 = unaff_r4 + 0x748;
  iVar15 = unaff_r4 + iVar14 * 0xc;
  for (sVar2 = (short)iVar14; iVar14 = (int)sVar2, 0 < iVar14; sVar2 = sVar2 + -1) {
    if (*(int *)(iVar15 + 0x754) == *(int *)(iVar15 + 0x750)) {
      iVar19 = (0x77U - iVar14 & 0xffff) * 0xc;
      if (0x77 < iVar14) {
        iVar19 = 0;
      }
      func_0x0c434b28(iVar15 + 0x74c,iVar15 + 0x758,iVar19);
      iVar11 = (int)(char)((char)iVar11 + -1);
    }
    iVar15 = iVar15 + -0xc;
  }
  uVar12 = iVar11 + (unaff_r5 & 0xff);
  cVar16 = '\0';
  uVar13 = uVar12 & 0xff;
  iVar14 = uVar13 - 2;
  cVar5 = (char)uVar12;
  *(char *)(unaff_r4 + 0x748) = cVar5;
  iVar15 = unaff_r4 + iVar14 * 0xc;
  iVar11 = (uVar13 - 1) * 0xc + unaff_r4 + 0x74c;
  for (uVar1 = (ushort)iVar14; -1 < (short)uVar1; uVar1 = uVar1 - 1) {
    if (*(char *)(iVar15 + 0x74c) == *(char *)(iVar15 + 0x758)) {
      *(undefined4 *)(iVar15 + 0x754) = *(undefined4 *)(iVar15 + 0x760);
      iVar14 = (0x76 - uVar1 & 0xffff) * 0xc;
      if (0x77 < (short)(uVar1 + 1)) {
        iVar14 = 0;
      }
      iVar11 = func_0x0c434b28(iVar11,iVar11 + 0xc,iVar14);
      cVar16 = cVar16 + -1;
    }
    iVar15 = iVar15 + -0xc;
    iVar11 = iVar11 + -0xc;
  }
  fVar24 = (float)(longlong)(int)(short)((short)uStack00000020 + (short)uStack0000001c + in_r12);
  fVar25 = (float)(longlong)(int)uStack00000018 / fVar24;
  fVar26 = (float)(longlong)(int)uStack00000010 / fVar24;
  fVar23 = (1.0 - fVar25) - fVar26;
  *(char *)(unaff_r4 + 0x748) = cVar5 + cVar16;
  if (((fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) && (*(char *)(unaff_r4 + 0x18) != '\x01')) &&
     (fVar22 = (float)(uint)*(ushort *)(unaff_r4 + 0x156a) /
               (float)(longlong)
                      (int)((uint)*(ushort *)(unaff_r4 + 0x156c) +
                           (uint)*(ushort *)(unaff_r4 + 0x156a)),
     fVar22 == 0.8 || fVar22 < 0.8 != NAN(fVar22))) {
    FUN_0c410ba0();
    uVar7 = 0x2c79985b;
  }
  else if ((int)((uint)(fVar25 < 0.1) << 0x1f) < 0) {
    uStack00000010 = (uint)(0.0 < fVar25 * 100.0) * (int)(fVar25 * 100.0);
    city_list_create(2,0x2c75e665,0x2c7997d1,0x49);
    FUN_0c0653c0();
    if (fVar26 == 0.4 || fVar26 < 0.4 != NAN(fVar26)) {
      FUN_0c4109b0(iVar17,1,2,3);
      if ((int)((uint)(fVar26 < 0.2) << 0x1f) < 0) {
        FUN_0c0653c0();
        FUN_0c4109b0(iVar17,1,3,2);
      }
      uVar7 = 0x2c7997ff;
    }
    else {
      FUN_0c4109b0(iVar17,2,1,3);
      if ((int)((uint)(fVar23 < 0.5) << 0x1f) < 0) {
        iVar11 = FUN_0c0653c0();
        bVar6 = *(byte *)(unaff_r4 + 0x748);
        if ((bVar6 < 2) || (*(char *)(unaff_r4 + 0x74c) != '\x02')) {
          sVar2 = 0;
        }
        else {
          *(undefined1 *)(unaff_r4 + 0x74c) = 1;
          sVar2 = (short)((uint)(*(int *)(unaff_r4 + 0x754) - *(int *)(unaff_r4 + 0x750)) / 0x3c);
          if (*(char *)(unaff_r4 + 0x758) == '\x01') {
            *(undefined4 *)(unaff_r4 + 0x754) = *(undefined4 *)(unaff_r4 + 0x760);
            func_0x0c434b28(unaff_r4 + 0x758,unaff_r4 + 0x764,0x588);
            *(byte *)(unaff_r4 + 0x748) = bVar6 - 1;
          }
        }
        if (0 < (short)((short)(int)((((float)(longlong)(iVar11 % 5) + 0.5) / 50.0 + (0.5 - fVar23))
                                    * fVar24) - sVar2)) {
          FUN_0c4109b0(iVar17,2,3);
        }
      }
      uVar7 = 0x2c7997ed;
    }
  }
  else if (fVar25 == 0.3 || fVar25 < 0.3 != NAN(fVar25)) {
    FUN_0c410ba0(fVar26,fVar23);
    uVar7 = 0x2c799849;
  }
  else {
    uStack00000010 = (uint)(0.0 < fVar25 * 100.0) * (int)(fVar25 * 100.0);
    city_list_create(2,0x2c75e665,0x2c799811,0x49);
    iVar11 = FUN_0c0653c0();
    if ((int)((uint)(fVar26 < 0.25) << 0x1f) < 0) {
      iVar14 = FUN_0c0653c0();
      if ((short)(int)((((float)(longlong)(iVar14 % 5) + 0.5) / 50.0 + (0.25 - fVar26)) * fVar24) <
          (short)(int)((((float)(longlong)(iVar11 % 5) + 0.5) / 50.0 + (fVar25 - 0.3)) * fVar24)) {
        FUN_0c4109b0(iVar17,3,1,2);
        uVar10 = 1;
        uVar8 = 2;
        uVar7 = 3;
      }
      else {
        FUN_0c4109b0(iVar17,3,1,2);
        uVar8 = 3;
        uVar10 = 2;
        uVar7 = 1;
      }
      FUN_0c4109b0(iVar17,uVar7,uVar8,uVar10);
      uVar7 = 0x2c799825;
    }
    else {
      FUN_0c4109b0(iVar17,3,2,1);
      if (fVar26 != 0.4 && fVar26 < 0.4 == NAN(fVar26)) {
        FUN_0c0653c0();
        FUN_0c4109b0(iVar17,2,3,1);
      }
      uVar7 = 0x2c799837;
    }
  }
  iVar14 = 0;
  city_list_create(2,0x2c75e665,uVar7,0x49);
  city_list_create(2,0x2c75e665,0x2c79986d,0x49);
  uVar12 = (uint)*(byte *)(unaff_r4 + 0x748);
  uVar13 = uVar12 - 2;
  iVar11 = unaff_r4 + (uVar12 - 4) * 0xc;
  while( true ) {
    sVar2 = (short)uVar13;
    if ((short)(sVar2 + -2) < 1) break;
    if (((*(char *)(iVar11 + 0x74c) != '\0') && (*(char *)(iVar11 + 0x758) != '\0')) &&
       (((uint)(*(int *)(iVar11 + 0x778) - *(int *)(iVar11 + 0x750)) < 0x960 &&
        ((*(char *)(iVar11 + 0x764) == *(char *)(iVar11 + 0x74c) &&
         (*(char *)(iVar11 + 0x770) == *(char *)(iVar11 + 0x758))))))) {
      *(int *)(iVar11 + 0x760) = *(int *)(iVar11 + 0x778);
      iVar15 = (*(int *)(iVar11 + 0x754) + *(int *)(iVar11 + 0x76c)) - *(int *)(iVar11 + 0x768);
      *(int *)(iVar11 + 0x754) = iVar15;
      *(int *)(iVar11 + 0x75c) = iVar15;
      iVar15 = sVar2 * 0xc;
      iVar17 = (0x76 - (uVar13 & 0xffff) & 0xffff) * 0xc;
      if (0x76 < sVar2) {
        iVar17 = 0;
      }
      func_0x0c434b28(iVar15 + 0x74c + unaff_r4,iVar15 + 0x764 + unaff_r4,iVar17);
      iVar14 = (int)(char)((char)iVar14 + -2);
    }
    uVar13 = (uVar13 & 0xffff) - 1;
    iVar11 = iVar11 + -0xc;
  }
  cVar16 = '\0';
  uVar13 = uVar12 + iVar14 & 0xff;
  uVar1 = (ushort)(uVar13 - 2);
  cVar5 = (char)(uVar12 + iVar14);
  *(char *)(unaff_r4 + 0x748) = cVar5;
  pcVar9 = (char *)((uVar13 - 2) * 0xc + unaff_r4 + 0x74c);
  iVar11 = unaff_r4 + (uVar13 - 1) * 0xc;
  do {
    iVar14 = (int)(short)uVar1;
    if ((iVar14 < 1) || (*pcVar9 == '\0')) {
      *(char *)(unaff_r4 + 0x748) = cVar5 + cVar16;
      city_list_create(2,0x2c75e665,0x2c799887,0x49);
      city_list_create(2,0x2c75e665,0x2c79989b,0x49);
      puVar4 = (undefined1 *)app_watchface_mass_data_handle(0x28);
      *(undefined1 **)(unaff_r4 + 0x744) = puVar4;
      if (puVar4 != (undefined1 *)0x0) {
        uVar18 = 0;
        uVar13 = 0;
        uVar12 = 0;
        cVar5 = '\0';
        *puVar4 = 1;
        for (bVar6 = 0; bVar6 < *(byte *)(unaff_r4 + 0x748); bVar6 = bVar6 + 1) {
          iVar11 = *(int *)(in_stack_00000014 + 0x754) - *(int *)(in_stack_00000014 + 0x750);
          cVar16 = *(char *)(in_stack_00000014 + 0x74c);
          if (cVar16 == '\0') {
            cVar5 = cVar5 + '\x01';
            uVar12 = iVar11 / 0x3c + uVar12 & 0xffff;
          }
          else if (cVar16 != '\x01') {
            if (cVar16 == '\x02') {
              uVar13 = iVar11 / 0x3c + uVar13 & 0xffff;
            }
            else if (cVar16 == '\x03') {
              uVar18 = iVar11 / 0x3c + uVar18 & 0xffff;
            }
          }
          in_stack_00000014 = in_stack_00000014 + 0xc;
        }
        *(char *)(*(int *)(unaff_r4 + 0x744) + 0x20) = cVar5;
        uVar27 = FUN_0c486a24(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 0xc),1000,0);
        *(undefined8 *)(*(int *)(unaff_r4 + 0x744) + 8) = uVar27;
        uVar27 = FUN_0c486a24(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14),1000
                              ,0);
        *(undefined8 *)(*(int *)(unaff_r4 + 0x744) + 0x10) = uVar27;
        iVar11 = *(int *)(unaff_r4 + 0x744);
        sVar2 = FUN_0c486a24(*(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(iVar11 + 0x14),0x3c,0);
        sVar3 = FUN_0c486a24(*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),0x3c,0);
        *(short *)(iVar11 + 2) = (sVar2 - sVar3) - (short)uVar12;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x18) = (short)uVar12;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x1e) = (short)uVar13;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x1c) = (short)uVar18;
        iVar11 = *(int *)(unaff_r4 + 0x744);
        if (uVar18 != 0) {
          uVar18 = 1;
        }
        *(short *)(iVar11 + 0x1a) =
             *(short *)(iVar11 + 2) - (*(short *)(iVar11 + 0x1e) + *(short *)(iVar11 + 0x1c));
        *(undefined1 *)(*(int *)(unaff_r4 + 0x744) + 0x22) = 1;
        *(char *)(*(int *)(unaff_r4 + 0x744) + 0x21) = (char)uVar18;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x744) + 0x24) = 0;
      }
      return;
    }
    uStack00000010 = *(uint *)(pcVar9 + 8);
    if (uStack00000010 - *(int *)(pcVar9 + 4) < 300) {
      iVar17 = (int)(short)(uVar1 + 1);
      for (iVar15 = iVar17; iVar15 < (int)uVar13; iVar15 = (int)(short)((short)iVar15 + 1)) {
        iVar19 = unaff_r4 + iVar15 * 0xc;
        if (*(char *)(iVar19 + 0x74c) == *pcVar9) {
          if (iVar14 < iVar15) {
            iVar21 = (int)(short)((short)uStack00000010 - (short)*(int *)(pcVar9 + 4));
            iVar20 = iVar11;
            for (; iVar15 != iVar17; iVar17 = (int)(short)((short)iVar17 + 1)) {
              *(int *)(iVar20 + 0x750) = *(int *)(iVar20 + 0x750) - iVar21;
              *(int *)(iVar20 + 0x754) = *(int *)(iVar20 + 0x754) - iVar21;
              iVar20 = iVar20 + 0xc;
            }
            *(int *)(iVar19 + 0x750) = *(int *)(iVar19 + 0x750) - iVar21;
            if (pcVar9[-0xc] == pcVar9[0xc]) {
              *(undefined4 *)(pcVar9 + -4) = *(undefined4 *)(pcVar9 + 0x14);
              iVar15 = (0x76 - uVar1 & 0xffff) * 0xc;
              if (0x76 < iVar14) {
                iVar15 = 0;
              }
              pcVar9 = (char *)func_0x0c434b28(pcVar9,pcVar9 + 0x18,iVar15);
              cVar16 = cVar16 + -2;
            }
            else {
              iVar15 = (0x77 - uVar1 & 0xffff) * 0xc;
              if (0x77 < iVar14) {
                iVar15 = 0;
              }
              pcVar9 = (char *)func_0x0c434b28(pcVar9,pcVar9 + 0xc,iVar15);
              cVar16 = cVar16 + -1;
            }
          }
          break;
        }
      }
    }
    uVar1 = uVar1 - 1;
    pcVar9 = pcVar9 + -0xc;
    iVar11 = iVar11 + -0xc;
  } while( true );
}


