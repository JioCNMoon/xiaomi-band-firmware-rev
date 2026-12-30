// FUN_0c46ca1c @ 0xc46ca1c  (thumb)

void FUN_0c46ca1c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  int unaff_r4;
  uint unaff_r5;
  int iVar12;
  uint uVar13;
  char *unaff_r6;
  int iVar14;
  int iVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  int iStack00000010;
  int in_stack_00000014;
  int iStack00000018;
  
  *(undefined4 *)(param_2 + 8) = param_4;
  city_list_create(2,0x2c75e665,0x2c7997bb,0x49);
  uVar4 = 0;
  sVar2 = 0;
  *(char *)(unaff_r4 + 0x748) = (char)unaff_r5;
  iStack00000010 = 0;
  iStack00000018 = 0;
  iVar12 = unaff_r4;
  while( true ) {
    if (uVar4 == unaff_r5) break;
    uVar13 = *(uint *)(unaff_r6 + 4);
    cVar6 = *unaff_r6;
    iVar14 = (*(uint *)(unaff_r6 + 8) / 0x3c) * 0x3c;
    *(char *)(iVar12 + 0x74c) = cVar6;
    *(int *)(iVar12 + 0x754) = iVar14;
    *(uint *)(iVar12 + 0x750) = (uVar13 / 0x3c) * 0x3c;
    iVar14 = iVar14 + (uVar13 / 0x3c) * -0x3c;
    if (cVar6 == '\x01') {
      sVar2 = (short)(iVar14 / 0x3c) + sVar2;
    }
    else if (cVar6 == '\x02') {
      iStack00000010 = (int)(short)((short)iStack00000010 + (short)(iVar14 / 0x3c));
    }
    else if (cVar6 == '\x03') {
      iStack00000018 = (int)(short)((short)iStack00000018 + (short)(iVar14 / 0x3c));
    }
    uVar4 = uVar4 + 1;
    unaff_r6 = unaff_r6 + 0xc;
    iVar12 = iVar12 + 0xc;
  }
  iVar12 = 0;
  iVar14 = (unaff_r5 & 0xff) - 2;
  iVar17 = unaff_r4 + 0x748;
  iVar15 = unaff_r4 + iVar14 * 0xc;
  for (sVar3 = (short)iVar14; iVar14 = (int)sVar3, 0 < iVar14; sVar3 = sVar3 + -1) {
    if (*(int *)(iVar15 + 0x754) == *(int *)(iVar15 + 0x750)) {
      iVar19 = (0x77U - iVar14 & 0xffff) * 0xc;
      if (0x77 < iVar14) {
        iVar19 = 0;
      }
      func_0x0c434b28(iVar15 + 0x74c,iVar15 + 0x758,iVar19);
      iVar12 = (int)(char)((char)iVar12 + -1);
    }
    iVar15 = iVar15 + -0xc;
  }
  uVar4 = iVar12 + (unaff_r5 & 0xff);
  cVar16 = '\0';
  uVar13 = uVar4 & 0xff;
  iVar14 = uVar13 - 2;
  cVar6 = (char)uVar4;
  *(char *)(unaff_r4 + 0x748) = cVar6;
  iVar15 = unaff_r4 + iVar14 * 0xc;
  iVar12 = (uVar13 - 1) * 0xc + unaff_r4 + 0x74c;
  for (uVar1 = (ushort)iVar14; -1 < (short)uVar1; uVar1 = uVar1 - 1) {
    if (*(char *)(iVar15 + 0x74c) == *(char *)(iVar15 + 0x758)) {
      *(undefined4 *)(iVar15 + 0x754) = *(undefined4 *)(iVar15 + 0x760);
      iVar14 = (0x76 - uVar1 & 0xffff) * 0xc;
      if (0x77 < (short)(uVar1 + 1)) {
        iVar14 = 0;
      }
      iVar12 = func_0x0c434b28(iVar12,iVar12 + 0xc,iVar14);
      cVar16 = cVar16 + -1;
    }
    iVar15 = iVar15 + -0xc;
    iVar12 = iVar12 + -0xc;
  }
  fVar24 = (float)(longlong)(int)(short)((short)iStack00000018 + (short)iStack00000010 + sVar2);
  fVar25 = (float)(longlong)iStack00000018 / fVar24;
  fVar26 = (float)(longlong)iStack00000010 / fVar24;
  fVar23 = (1.0 - fVar25) - fVar26;
  *(char *)(unaff_r4 + 0x748) = cVar6 + cVar16;
  if (((fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) && (*(char *)(unaff_r4 + 0x18) != '\x01')) &&
     (fVar22 = (float)(uint)*(ushort *)(unaff_r4 + 0x156a) /
               (float)(longlong)
                      (int)((uint)*(ushort *)(unaff_r4 + 0x156c) +
                           (uint)*(ushort *)(unaff_r4 + 0x156a)),
     fVar22 == 0.8 || fVar22 < 0.8 != NAN(fVar22))) {
    FUN_0c410ba0();
    uVar8 = 0x2c79985b;
  }
  else if ((int)((uint)(fVar25 < 0.1) << 0x1f) < 0) {
    city_list_create(2,0x2c75e665,0x2c7997d1,0x49);
    FUN_0c0653c0();
    if (fVar26 == 0.4 || fVar26 < 0.4 != NAN(fVar26)) {
      FUN_0c4109b0(iVar17,1,2,3);
      if ((int)((uint)(fVar26 < 0.2) << 0x1f) < 0) {
        FUN_0c0653c0();
        FUN_0c4109b0(iVar17,1,3,2);
      }
      uVar8 = 0x2c7997ff;
    }
    else {
      FUN_0c4109b0(iVar17,2,1,3);
      if ((int)((uint)(fVar23 < 0.5) << 0x1f) < 0) {
        iVar12 = FUN_0c0653c0();
        bVar7 = *(byte *)(unaff_r4 + 0x748);
        if ((bVar7 < 2) || (*(char *)(unaff_r4 + 0x74c) != '\x02')) {
          sVar2 = 0;
        }
        else {
          *(undefined1 *)(unaff_r4 + 0x74c) = 1;
          sVar2 = (short)((uint)(*(int *)(unaff_r4 + 0x754) - *(int *)(unaff_r4 + 0x750)) / 0x3c);
          if (*(char *)(unaff_r4 + 0x758) == '\x01') {
            *(undefined4 *)(unaff_r4 + 0x754) = *(undefined4 *)(unaff_r4 + 0x760);
            func_0x0c434b28(unaff_r4 + 0x758,unaff_r4 + 0x764,0x588);
            *(byte *)(unaff_r4 + 0x748) = bVar7 - 1;
          }
        }
        if (0 < (short)((short)(int)((((float)(longlong)(iVar12 % 5) + 0.5) / 50.0 + (0.5 - fVar23))
                                    * fVar24) - sVar2)) {
          FUN_0c4109b0(iVar17,2,3);
        }
      }
      uVar8 = 0x2c7997ed;
    }
  }
  else if (fVar25 == 0.3 || fVar25 < 0.3 != NAN(fVar25)) {
    FUN_0c410ba0(fVar26,fVar23);
    uVar8 = 0x2c799849;
  }
  else {
    city_list_create(2,0x2c75e665,0x2c799811,0x49);
    iVar12 = FUN_0c0653c0();
    if ((int)((uint)(fVar26 < 0.25) << 0x1f) < 0) {
      iVar14 = FUN_0c0653c0();
      if ((short)(int)((((float)(longlong)(iVar14 % 5) + 0.5) / 50.0 + (0.25 - fVar26)) * fVar24) <
          (short)(int)((((float)(longlong)(iVar12 % 5) + 0.5) / 50.0 + (fVar25 - 0.3)) * fVar24)) {
        FUN_0c4109b0(iVar17,3,1,2);
        uVar11 = 1;
        uVar9 = 2;
        uVar8 = 3;
      }
      else {
        FUN_0c4109b0(iVar17,3,1,2);
        uVar9 = 3;
        uVar11 = 2;
        uVar8 = 1;
      }
      FUN_0c4109b0(iVar17,uVar8,uVar9,uVar11);
      uVar8 = 0x2c799825;
    }
    else {
      FUN_0c4109b0(iVar17,3,2,1);
      if (fVar26 != 0.4 && fVar26 < 0.4 == NAN(fVar26)) {
        FUN_0c0653c0();
        FUN_0c4109b0(iVar17,2,3,1);
      }
      uVar8 = 0x2c799837;
    }
  }
  iVar14 = 0;
  city_list_create(2,0x2c75e665,uVar8,0x49);
  city_list_create(2,0x2c75e665,0x2c79986d,0x49);
  uVar4 = (uint)*(byte *)(unaff_r4 + 0x748);
  uVar13 = uVar4 - 2;
  iVar12 = unaff_r4 + (uVar4 - 4) * 0xc;
  while( true ) {
    sVar2 = (short)uVar13;
    if ((short)(sVar2 + -2) < 1) break;
    if (((*(char *)(iVar12 + 0x74c) != '\0') && (*(char *)(iVar12 + 0x758) != '\0')) &&
       (((uint)(*(int *)(iVar12 + 0x778) - *(int *)(iVar12 + 0x750)) < 0x960 &&
        ((*(char *)(iVar12 + 0x764) == *(char *)(iVar12 + 0x74c) &&
         (*(char *)(iVar12 + 0x770) == *(char *)(iVar12 + 0x758))))))) {
      *(int *)(iVar12 + 0x760) = *(int *)(iVar12 + 0x778);
      iVar15 = (*(int *)(iVar12 + 0x754) + *(int *)(iVar12 + 0x76c)) - *(int *)(iVar12 + 0x768);
      *(int *)(iVar12 + 0x754) = iVar15;
      *(int *)(iVar12 + 0x75c) = iVar15;
      iVar15 = sVar2 * 0xc;
      iVar17 = (0x76 - (uVar13 & 0xffff) & 0xffff) * 0xc;
      if (0x76 < sVar2) {
        iVar17 = 0;
      }
      func_0x0c434b28(iVar15 + 0x74c + unaff_r4,iVar15 + 0x764 + unaff_r4,iVar17);
      iVar14 = (int)(char)((char)iVar14 + -2);
    }
    uVar13 = (uVar13 & 0xffff) - 1;
    iVar12 = iVar12 + -0xc;
  }
  cVar16 = '\0';
  uVar13 = uVar4 + iVar14 & 0xff;
  uVar1 = (ushort)(uVar13 - 2);
  cVar6 = (char)(uVar4 + iVar14);
  *(char *)(unaff_r4 + 0x748) = cVar6;
  pcVar10 = (char *)((uVar13 - 2) * 0xc + unaff_r4 + 0x74c);
  iVar12 = unaff_r4 + (uVar13 - 1) * 0xc;
  do {
    iVar14 = (int)(short)uVar1;
    if ((iVar14 < 1) || (*pcVar10 == '\0')) {
      *(char *)(unaff_r4 + 0x748) = cVar6 + cVar16;
      city_list_create(2,0x2c75e665,0x2c799887,0x49);
      city_list_create(2,0x2c75e665,0x2c79989b,0x49);
      puVar5 = (undefined1 *)app_watchface_mass_data_handle(0x28);
      *(undefined1 **)(unaff_r4 + 0x744) = puVar5;
      if (puVar5 != (undefined1 *)0x0) {
        uVar18 = 0;
        uVar13 = 0;
        uVar4 = 0;
        cVar6 = '\0';
        *puVar5 = 1;
        for (bVar7 = 0; bVar7 < *(byte *)(unaff_r4 + 0x748); bVar7 = bVar7 + 1) {
          iVar12 = *(int *)(in_stack_00000014 + 0x754) - *(int *)(in_stack_00000014 + 0x750);
          cVar16 = *(char *)(in_stack_00000014 + 0x74c);
          if (cVar16 == '\0') {
            cVar6 = cVar6 + '\x01';
            uVar4 = iVar12 / 0x3c + uVar4 & 0xffff;
          }
          else if (cVar16 != '\x01') {
            if (cVar16 == '\x02') {
              uVar13 = iVar12 / 0x3c + uVar13 & 0xffff;
            }
            else if (cVar16 == '\x03') {
              uVar18 = iVar12 / 0x3c + uVar18 & 0xffff;
            }
          }
          in_stack_00000014 = in_stack_00000014 + 0xc;
        }
        *(char *)(*(int *)(unaff_r4 + 0x744) + 0x20) = cVar6;
        uVar27 = FUN_0c486a24(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 0xc),1000,0);
        *(undefined8 *)(*(int *)(unaff_r4 + 0x744) + 8) = uVar27;
        uVar27 = FUN_0c486a24(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14),1000
                              ,0);
        *(undefined8 *)(*(int *)(unaff_r4 + 0x744) + 0x10) = uVar27;
        iVar12 = *(int *)(unaff_r4 + 0x744);
        sVar2 = FUN_0c486a24(*(undefined4 *)(iVar12 + 0x10),*(undefined4 *)(iVar12 + 0x14),0x3c,0);
        sVar3 = FUN_0c486a24(*(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 0xc),0x3c,0);
        *(short *)(iVar12 + 2) = (sVar2 - sVar3) - (short)uVar4;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x18) = (short)uVar4;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x1e) = (short)uVar13;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x1c) = (short)uVar18;
        iVar12 = *(int *)(unaff_r4 + 0x744);
        if (uVar18 != 0) {
          uVar18 = 1;
        }
        *(short *)(iVar12 + 0x1a) =
             *(short *)(iVar12 + 2) - (*(short *)(iVar12 + 0x1e) + *(short *)(iVar12 + 0x1c));
        *(undefined1 *)(*(int *)(unaff_r4 + 0x744) + 0x22) = 1;
        *(char *)(*(int *)(unaff_r4 + 0x744) + 0x21) = (char)uVar18;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x744) + 0x24) = 0;
      }
      return;
    }
    if ((uint)(*(int *)(pcVar10 + 8) - *(int *)(pcVar10 + 4)) < 300) {
      iVar17 = (int)(short)(uVar1 + 1);
      for (iVar15 = iVar17; iVar15 < (int)uVar13; iVar15 = (int)(short)((short)iVar15 + 1)) {
        iVar19 = unaff_r4 + iVar15 * 0xc;
        if (*(char *)(iVar19 + 0x74c) == *pcVar10) {
          if (iVar14 < iVar15) {
            iVar21 = (int)(short)((short)*(int *)(pcVar10 + 8) - (short)*(int *)(pcVar10 + 4));
            iVar20 = iVar12;
            for (; iVar15 != iVar17; iVar17 = (int)(short)((short)iVar17 + 1)) {
              *(int *)(iVar20 + 0x750) = *(int *)(iVar20 + 0x750) - iVar21;
              *(int *)(iVar20 + 0x754) = *(int *)(iVar20 + 0x754) - iVar21;
              iVar20 = iVar20 + 0xc;
            }
            *(int *)(iVar19 + 0x750) = *(int *)(iVar19 + 0x750) - iVar21;
            if (pcVar10[-0xc] == pcVar10[0xc]) {
              *(undefined4 *)(pcVar10 + -4) = *(undefined4 *)(pcVar10 + 0x14);
              iVar15 = (0x76 - uVar1 & 0xffff) * 0xc;
              if (0x76 < iVar14) {
                iVar15 = 0;
              }
              pcVar10 = (char *)func_0x0c434b28(pcVar10,pcVar10 + 0x18,iVar15);
              cVar16 = cVar16 + -2;
            }
            else {
              iVar15 = (0x77 - uVar1 & 0xffff) * 0xc;
              if (0x77 < iVar14) {
                iVar15 = 0;
              }
              pcVar10 = (char *)func_0x0c434b28(pcVar10,pcVar10 + 0xc,iVar15);
              cVar16 = cVar16 + -1;
            }
          }
          break;
        }
      }
    }
    uVar1 = uVar1 - 1;
    pcVar10 = pcVar10 + -0xc;
    iVar12 = iVar12 + -0xc;
  } while( true );
}


