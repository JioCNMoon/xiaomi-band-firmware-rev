// FUN_0c46ca88 @ 0xc46ca88  (thumb)

void FUN_0c46ca88(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  undefined4 uVar8;
  int in_r3;
  int iVar9;
  char *pcVar10;
  int unaff_r4;
  int unaff_r5;
  uint uVar11;
  int iVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  char unaff_r9;
  int iVar16;
  int unaff_r10;
  int iVar17;
  short unaff_r11;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  short in_stack_0000001c;
  short in_stack_00000020;
  
  *(char *)(unaff_r4 + 0x748) = (char)unaff_r5;
  iVar12 = unaff_r4 + (unaff_r5 + -2) * 0xc;
  iVar9 = in_r3 * unaff_r10 + unaff_r4 + 0x74c;
  for (uVar1 = (ushort)(unaff_r5 + -2); -1 < (short)uVar1; uVar1 = uVar1 - 1) {
    if (*(char *)(iVar12 + 0x74c) == *(char *)(iVar12 + 0x758)) {
      *(undefined4 *)(iVar12 + 0x754) = *(undefined4 *)(iVar12 + 0x760);
      iVar6 = unaff_r10 * (0x76 - uVar1 & 0xffff);
      if (0x77 < (short)(uVar1 + 1)) {
        iVar6 = 0;
      }
      iVar9 = func_0x0c434b28(iVar9,iVar9 + 0xc,iVar6);
      unaff_r9 = unaff_r9 + -1;
    }
    iVar12 = iVar12 + -0xc;
    iVar9 = iVar9 + -0xc;
  }
  fVar22 = (float)(longlong)(int)(short)(in_stack_00000020 + in_stack_0000001c + unaff_r11);
  fVar23 = (float)(longlong)in_stack_00000018 / fVar22;
  fVar24 = (float)(longlong)in_stack_00000010 / fVar22;
  fVar21 = (1.0 - fVar23) - fVar24;
  *(char *)(unaff_r4 + 0x748) = (char)unaff_r5 + unaff_r9;
  if (((fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) && (*(char *)(unaff_r4 + 0x18) != '\x01')) &&
     (fVar20 = (float)(uint)*(ushort *)(unaff_r4 + 0x156a) /
               (float)(longlong)
                      (int)((uint)*(ushort *)(unaff_r4 + 0x156c) +
                           (uint)*(ushort *)(unaff_r4 + 0x156a)),
     fVar20 == 0.8 || fVar20 < 0.8 != NAN(fVar20))) {
    FUN_0c410ba0();
    uVar8 = 0x2c79985b;
  }
  else if ((int)((uint)(fVar23 < 0.1) << 0x1f) < 0) {
    city_list_create(2,0x2c75e665,0x2c7997d1,0x49);
    FUN_0c0653c0();
    if (fVar24 == 0.4 || fVar24 < 0.4 != NAN(fVar24)) {
      FUN_0c4109b0();
      if ((int)((uint)(fVar24 < 0.2) << 0x1f) < 0) {
        FUN_0c0653c0();
        FUN_0c4109b0();
      }
      uVar8 = 0x2c7997ff;
    }
    else {
      FUN_0c4109b0();
      if ((int)((uint)(fVar21 < 0.5) << 0x1f) < 0) {
        iVar9 = FUN_0c0653c0();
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
        if (0 < (short)((short)(int)((((float)(longlong)(iVar9 % 5) + 0.5) / 50.0 + (0.5 - fVar21))
                                    * fVar22) - sVar2)) {
          FUN_0c4109b0();
        }
      }
      uVar8 = 0x2c7997ed;
    }
  }
  else if (fVar23 == 0.3 || fVar23 < 0.3 != NAN(fVar23)) {
    FUN_0c410ba0(fVar24,fVar21);
    uVar8 = 0x2c799849;
  }
  else {
    city_list_create(2,0x2c75e665,0x2c799811,0x49);
    iVar9 = FUN_0c0653c0();
    if ((int)((uint)(fVar24 < 0.25) << 0x1f) < 0) {
      iVar12 = FUN_0c0653c0();
      if ((short)(int)((((float)(longlong)(iVar12 % 5) + 0.5) / 50.0 + (0.25 - fVar24)) * fVar22) <
          (short)(int)((((float)(longlong)(iVar9 % 5) + 0.5) / 50.0 + (fVar23 - 0.3)) * fVar22)) {
        FUN_0c4109b0();
      }
      else {
        FUN_0c4109b0();
      }
      FUN_0c4109b0();
      uVar8 = 0x2c799825;
    }
    else {
      FUN_0c4109b0();
      if (fVar24 != 0.4 && fVar24 < 0.4 == NAN(fVar24)) {
        FUN_0c0653c0();
        FUN_0c4109b0();
      }
      uVar8 = 0x2c799837;
    }
  }
  iVar12 = 0;
  city_list_create(2,0x2c75e665,uVar8,0x49);
  city_list_create(2,0x2c75e665,0x2c79986d,0x49);
  uVar11 = (uint)*(byte *)(unaff_r4 + 0x748);
  uVar15 = uVar11 - 2;
  iVar9 = unaff_r4 + (uVar11 - 4) * 0xc;
  while( true ) {
    sVar2 = (short)uVar15;
    if ((short)(sVar2 + -2) < 1) break;
    if (((*(char *)(iVar9 + 0x74c) != '\0') && (*(char *)(iVar9 + 0x758) != '\0')) &&
       (((uint)(*(int *)(iVar9 + 0x778) - *(int *)(iVar9 + 0x750)) < 0x960 &&
        ((*(char *)(iVar9 + 0x764) == *(char *)(iVar9 + 0x74c) &&
         (*(char *)(iVar9 + 0x770) == *(char *)(iVar9 + 0x758))))))) {
      *(int *)(iVar9 + 0x760) = *(int *)(iVar9 + 0x778);
      iVar6 = (*(int *)(iVar9 + 0x754) + *(int *)(iVar9 + 0x76c)) - *(int *)(iVar9 + 0x768);
      *(int *)(iVar9 + 0x754) = iVar6;
      *(int *)(iVar9 + 0x75c) = iVar6;
      iVar6 = sVar2 * 0xc;
      iVar19 = (0x76 - (uVar15 & 0xffff) & 0xffff) * 0xc;
      if (0x76 < sVar2) {
        iVar19 = 0;
      }
      func_0x0c434b28(iVar6 + 0x74c + unaff_r4,iVar6 + 0x764 + unaff_r4,iVar19);
      iVar12 = (int)(char)((char)iVar12 + -2);
    }
    uVar15 = (uVar15 & 0xffff) - 1;
    iVar9 = iVar9 + -0xc;
  }
  cVar13 = '\0';
  uVar15 = uVar11 + iVar12 & 0xff;
  uVar1 = (ushort)(uVar15 - 2);
  cVar5 = (char)(uVar11 + iVar12);
  *(char *)(unaff_r4 + 0x748) = cVar5;
  pcVar10 = (char *)((uVar15 - 2) * 0xc + unaff_r4 + 0x74c);
  iVar9 = unaff_r4 + (uVar15 - 1) * 0xc;
  do {
    iVar12 = (int)(short)uVar1;
    if ((iVar12 < 1) || (*pcVar10 == '\0')) {
      *(char *)(unaff_r4 + 0x748) = cVar5 + cVar13;
      city_list_create(2,0x2c75e665,0x2c799887,0x49);
      city_list_create(2,0x2c75e665,0x2c79989b,0x49);
      puVar4 = (undefined1 *)app_watchface_mass_data_handle(0x28);
      *(undefined1 **)(unaff_r4 + 0x744) = puVar4;
      if (puVar4 != (undefined1 *)0x0) {
        uVar14 = 0;
        uVar15 = 0;
        uVar11 = 0;
        cVar5 = '\0';
        *puVar4 = 1;
        for (bVar7 = 0; bVar7 < *(byte *)(unaff_r4 + 0x748); bVar7 = bVar7 + 1) {
          iVar9 = *(int *)(in_stack_00000014 + 0x754) - *(int *)(in_stack_00000014 + 0x750);
          cVar13 = *(char *)(in_stack_00000014 + 0x74c);
          if (cVar13 == '\0') {
            cVar5 = cVar5 + '\x01';
            uVar11 = iVar9 / 0x3c + uVar11 & 0xffff;
          }
          else if (cVar13 != '\x01') {
            if (cVar13 == '\x02') {
              uVar15 = iVar9 / 0x3c + uVar15 & 0xffff;
            }
            else if (cVar13 == '\x03') {
              uVar14 = iVar9 / 0x3c + uVar14 & 0xffff;
            }
          }
          in_stack_00000014 = in_stack_00000014 + 0xc;
        }
        *(char *)(*(int *)(unaff_r4 + 0x744) + 0x20) = cVar5;
        uVar25 = FUN_0c486a24(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 0xc),1000,0);
        *(undefined8 *)(*(int *)(unaff_r4 + 0x744) + 8) = uVar25;
        uVar25 = FUN_0c486a24(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14),1000
                              ,0);
        *(undefined8 *)(*(int *)(unaff_r4 + 0x744) + 0x10) = uVar25;
        iVar9 = *(int *)(unaff_r4 + 0x744);
        sVar2 = FUN_0c486a24(*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),0x3c,0);
        sVar3 = FUN_0c486a24(*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc),0x3c,0);
        *(short *)(iVar9 + 2) = (sVar2 - sVar3) - (short)uVar11;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x18) = (short)uVar11;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x1e) = (short)uVar15;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x1c) = (short)uVar14;
        iVar9 = *(int *)(unaff_r4 + 0x744);
        if (uVar14 != 0) {
          uVar14 = 1;
        }
        *(short *)(iVar9 + 0x1a) =
             *(short *)(iVar9 + 2) - (*(short *)(iVar9 + 0x1e) + *(short *)(iVar9 + 0x1c));
        *(undefined1 *)(*(int *)(unaff_r4 + 0x744) + 0x22) = 1;
        *(char *)(*(int *)(unaff_r4 + 0x744) + 0x21) = (char)uVar14;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x744) + 0x24) = 0;
      }
      return;
    }
    if ((uint)(*(int *)(pcVar10 + 8) - *(int *)(pcVar10 + 4)) < 300) {
      iVar19 = (int)(short)(uVar1 + 1);
      for (iVar6 = iVar19; iVar6 < (int)uVar15; iVar6 = (int)(short)((short)iVar6 + 1)) {
        iVar16 = unaff_r4 + iVar6 * 0xc;
        if (*(char *)(iVar16 + 0x74c) == *pcVar10) {
          if (iVar12 < iVar6) {
            iVar18 = (int)(short)((short)*(int *)(pcVar10 + 8) - (short)*(int *)(pcVar10 + 4));
            iVar17 = iVar9;
            for (; iVar6 != iVar19; iVar19 = (int)(short)((short)iVar19 + 1)) {
              *(int *)(iVar17 + 0x750) = *(int *)(iVar17 + 0x750) - iVar18;
              *(int *)(iVar17 + 0x754) = *(int *)(iVar17 + 0x754) - iVar18;
              iVar17 = iVar17 + 0xc;
            }
            *(int *)(iVar16 + 0x750) = *(int *)(iVar16 + 0x750) - iVar18;
            if (pcVar10[-0xc] == pcVar10[0xc]) {
              *(undefined4 *)(pcVar10 + -4) = *(undefined4 *)(pcVar10 + 0x14);
              iVar6 = (0x76 - uVar1 & 0xffff) * 0xc;
              if (0x76 < iVar12) {
                iVar6 = 0;
              }
              pcVar10 = (char *)func_0x0c434b28(pcVar10,pcVar10 + 0x18,iVar6);
              cVar13 = cVar13 + -2;
            }
            else {
              iVar6 = (0x77 - uVar1 & 0xffff) * 0xc;
              if (0x77 < iVar12) {
                iVar6 = 0;
              }
              pcVar10 = (char *)func_0x0c434b28(pcVar10,pcVar10 + 0xc,iVar6);
              cVar13 = cVar13 + -1;
            }
          }
          break;
        }
      }
    }
    uVar1 = uVar1 - 1;
    pcVar10 = pcVar10 + -0xc;
    iVar9 = iVar9 + -0xc;
  } while( true );
}


