// FUN_0c46caa6 @ 0xc46caa6  (thumb)

void FUN_0c46caa6(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  byte bVar8;
  undefined4 uVar9;
  int in_r3;
  char *pcVar10;
  int unaff_r4;
  char unaff_r5;
  uint uVar11;
  int unaff_r6;
  char cVar12;
  uint uVar13;
  uint unaff_r8;
  uint uVar14;
  char unaff_r9;
  int iVar15;
  int iVar16;
  int unaff_r10;
  int iVar17;
  short unaff_r11;
  int iVar18;
  int iVar19;
  char in_NG;
  char in_OV;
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
  
  while (in_NG == in_OV) {
    if (*(char *)(unaff_r6 + 0x74c) == *(char *)(unaff_r6 + 0x758)) {
      *(undefined4 *)(unaff_r6 + 0x754) = *(undefined4 *)(unaff_r6 + 0x760);
      iVar4 = unaff_r10 * (0x76 - (unaff_r8 & 0xffff) & 0xffff);
      if (0x77 < (short)((short)unaff_r8 + 1)) {
        iVar4 = 0;
      }
      in_r3 = func_0x0c434b28(in_r3,in_r3 + 0xc,iVar4);
      unaff_r9 = unaff_r9 + -1;
    }
    unaff_r8 = (uint)(short)((short)unaff_r8 + -1);
    unaff_r6 = unaff_r6 + -0xc;
    in_r3 = in_r3 + -0xc;
    in_OV = '\0';
    in_NG = (int)unaff_r8 < 0;
  }
  fVar22 = (float)(longlong)(int)(short)(in_stack_00000020 + in_stack_0000001c + unaff_r11);
  fVar23 = (float)(longlong)in_stack_00000018 / fVar22;
  fVar24 = (float)(longlong)in_stack_00000010 / fVar22;
  fVar21 = (1.0 - fVar23) - fVar24;
  *(char *)(unaff_r4 + 0x748) = unaff_r5 + unaff_r9;
  if (((fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) && (*(char *)(unaff_r4 + 0x18) != '\x01')) &&
     (fVar20 = (float)(uint)*(ushort *)(unaff_r4 + 0x156a) /
               (float)(longlong)
                      (int)((uint)*(ushort *)(unaff_r4 + 0x156c) +
                           (uint)*(ushort *)(unaff_r4 + 0x156a)),
     fVar20 == 0.8 || fVar20 < 0.8 != NAN(fVar20))) {
    FUN_0c410ba0();
    uVar9 = 0x2c79985b;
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
      uVar9 = 0x2c7997ff;
    }
    else {
      FUN_0c4109b0();
      if ((int)((uint)(fVar21 < 0.5) << 0x1f) < 0) {
        iVar4 = FUN_0c0653c0();
        bVar8 = *(byte *)(unaff_r4 + 0x748);
        if ((bVar8 < 2) || (*(char *)(unaff_r4 + 0x74c) != '\x02')) {
          sVar2 = 0;
        }
        else {
          *(undefined1 *)(unaff_r4 + 0x74c) = 1;
          sVar2 = (short)((uint)(*(int *)(unaff_r4 + 0x754) - *(int *)(unaff_r4 + 0x750)) / 0x3c);
          if (*(char *)(unaff_r4 + 0x758) == '\x01') {
            *(undefined4 *)(unaff_r4 + 0x754) = *(undefined4 *)(unaff_r4 + 0x760);
            func_0x0c434b28(unaff_r4 + 0x758,unaff_r4 + 0x764,0x588);
            *(byte *)(unaff_r4 + 0x748) = bVar8 - 1;
          }
        }
        if (0 < (short)((short)(int)((((float)(longlong)(iVar4 % 5) + 0.5) / 50.0 + (0.5 - fVar21))
                                    * fVar22) - sVar2)) {
          FUN_0c4109b0();
        }
      }
      uVar9 = 0x2c7997ed;
    }
  }
  else if (fVar23 == 0.3 || fVar23 < 0.3 != NAN(fVar23)) {
    FUN_0c410ba0(fVar24,fVar21);
    uVar9 = 0x2c799849;
  }
  else {
    city_list_create(2,0x2c75e665,0x2c799811,0x49);
    iVar4 = FUN_0c0653c0();
    if ((int)((uint)(fVar24 < 0.25) << 0x1f) < 0) {
      iVar15 = FUN_0c0653c0();
      if ((short)(int)((((float)(longlong)(iVar15 % 5) + 0.5) / 50.0 + (0.25 - fVar24)) * fVar22) <
          (short)(int)((((float)(longlong)(iVar4 % 5) + 0.5) / 50.0 + (fVar23 - 0.3)) * fVar22)) {
        FUN_0c4109b0();
      }
      else {
        FUN_0c4109b0();
      }
      FUN_0c4109b0();
      uVar9 = 0x2c799825;
    }
    else {
      FUN_0c4109b0();
      if (fVar24 != 0.4 && fVar24 < 0.4 == NAN(fVar24)) {
        FUN_0c0653c0();
        FUN_0c4109b0();
      }
      uVar9 = 0x2c799837;
    }
  }
  iVar15 = 0;
  city_list_create(2,0x2c75e665,uVar9,0x49);
  city_list_create(2,0x2c75e665,0x2c79986d,0x49);
  uVar11 = (uint)*(byte *)(unaff_r4 + 0x748);
  uVar14 = uVar11 - 2;
  iVar4 = unaff_r4 + (uVar11 - 4) * 0xc;
  while( true ) {
    sVar2 = (short)uVar14;
    if ((short)(sVar2 + -2) < 1) break;
    if (((*(char *)(iVar4 + 0x74c) != '\0') && (*(char *)(iVar4 + 0x758) != '\0')) &&
       (((uint)(*(int *)(iVar4 + 0x778) - *(int *)(iVar4 + 0x750)) < 0x960 &&
        ((*(char *)(iVar4 + 0x764) == *(char *)(iVar4 + 0x74c) &&
         (*(char *)(iVar4 + 0x770) == *(char *)(iVar4 + 0x758))))))) {
      *(int *)(iVar4 + 0x760) = *(int *)(iVar4 + 0x778);
      iVar7 = (*(int *)(iVar4 + 0x754) + *(int *)(iVar4 + 0x76c)) - *(int *)(iVar4 + 0x768);
      *(int *)(iVar4 + 0x754) = iVar7;
      *(int *)(iVar4 + 0x75c) = iVar7;
      iVar7 = sVar2 * 0xc;
      iVar19 = (0x76 - (uVar14 & 0xffff) & 0xffff) * 0xc;
      if (0x76 < sVar2) {
        iVar19 = 0;
      }
      func_0x0c434b28(iVar7 + 0x74c + unaff_r4,iVar7 + 0x764 + unaff_r4,iVar19);
      iVar15 = (int)(char)((char)iVar15 + -2);
    }
    uVar14 = (uVar14 & 0xffff) - 1;
    iVar4 = iVar4 + -0xc;
  }
  cVar12 = '\0';
  uVar14 = uVar11 + iVar15 & 0xff;
  uVar1 = (ushort)(uVar14 - 2);
  cVar6 = (char)(uVar11 + iVar15);
  *(char *)(unaff_r4 + 0x748) = cVar6;
  pcVar10 = (char *)((uVar14 - 2) * 0xc + unaff_r4 + 0x74c);
  iVar4 = unaff_r4 + (uVar14 - 1) * 0xc;
  do {
    iVar15 = (int)(short)uVar1;
    if ((iVar15 < 1) || (*pcVar10 == '\0')) {
      *(char *)(unaff_r4 + 0x748) = cVar6 + cVar12;
      city_list_create(2,0x2c75e665,0x2c799887,0x49);
      city_list_create(2,0x2c75e665,0x2c79989b,0x49);
      puVar5 = (undefined1 *)app_watchface_mass_data_handle(0x28);
      *(undefined1 **)(unaff_r4 + 0x744) = puVar5;
      if (puVar5 != (undefined1 *)0x0) {
        uVar13 = 0;
        uVar14 = 0;
        uVar11 = 0;
        cVar6 = '\0';
        *puVar5 = 1;
        for (bVar8 = 0; bVar8 < *(byte *)(unaff_r4 + 0x748); bVar8 = bVar8 + 1) {
          iVar4 = *(int *)(in_stack_00000014 + 0x754) - *(int *)(in_stack_00000014 + 0x750);
          cVar12 = *(char *)(in_stack_00000014 + 0x74c);
          if (cVar12 == '\0') {
            cVar6 = cVar6 + '\x01';
            uVar11 = iVar4 / 0x3c + uVar11 & 0xffff;
          }
          else if (cVar12 != '\x01') {
            if (cVar12 == '\x02') {
              uVar14 = iVar4 / 0x3c + uVar14 & 0xffff;
            }
            else if (cVar12 == '\x03') {
              uVar13 = iVar4 / 0x3c + uVar13 & 0xffff;
            }
          }
          in_stack_00000014 = in_stack_00000014 + 0xc;
        }
        *(char *)(*(int *)(unaff_r4 + 0x744) + 0x20) = cVar6;
        uVar25 = FUN_0c486a24(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 0xc),1000,0);
        *(undefined8 *)(*(int *)(unaff_r4 + 0x744) + 8) = uVar25;
        uVar25 = FUN_0c486a24(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14),1000
                              ,0);
        *(undefined8 *)(*(int *)(unaff_r4 + 0x744) + 0x10) = uVar25;
        iVar4 = *(int *)(unaff_r4 + 0x744);
        sVar2 = FUN_0c486a24(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),0x3c,0);
        sVar3 = FUN_0c486a24(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),0x3c,0);
        *(short *)(iVar4 + 2) = (sVar2 - sVar3) - (short)uVar11;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x18) = (short)uVar11;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x1e) = (short)uVar14;
        *(short *)(*(int *)(unaff_r4 + 0x744) + 0x1c) = (short)uVar13;
        iVar4 = *(int *)(unaff_r4 + 0x744);
        if (uVar13 != 0) {
          uVar13 = 1;
        }
        *(short *)(iVar4 + 0x1a) =
             *(short *)(iVar4 + 2) - (*(short *)(iVar4 + 0x1e) + *(short *)(iVar4 + 0x1c));
        *(undefined1 *)(*(int *)(unaff_r4 + 0x744) + 0x22) = 1;
        *(char *)(*(int *)(unaff_r4 + 0x744) + 0x21) = (char)uVar13;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x744) + 0x24) = 0;
      }
      return;
    }
    if ((uint)(*(int *)(pcVar10 + 8) - *(int *)(pcVar10 + 4)) < 300) {
      iVar19 = (int)(short)(uVar1 + 1);
      for (iVar7 = iVar19; iVar7 < (int)uVar14; iVar7 = (int)(short)((short)iVar7 + 1)) {
        iVar16 = unaff_r4 + iVar7 * 0xc;
        if (*(char *)(iVar16 + 0x74c) == *pcVar10) {
          if (iVar15 < iVar7) {
            iVar18 = (int)(short)((short)*(int *)(pcVar10 + 8) - (short)*(int *)(pcVar10 + 4));
            iVar17 = iVar4;
            for (; iVar7 != iVar19; iVar19 = (int)(short)((short)iVar19 + 1)) {
              *(int *)(iVar17 + 0x750) = *(int *)(iVar17 + 0x750) - iVar18;
              *(int *)(iVar17 + 0x754) = *(int *)(iVar17 + 0x754) - iVar18;
              iVar17 = iVar17 + 0xc;
            }
            *(int *)(iVar16 + 0x750) = *(int *)(iVar16 + 0x750) - iVar18;
            if (pcVar10[-0xc] == pcVar10[0xc]) {
              *(undefined4 *)(pcVar10 + -4) = *(undefined4 *)(pcVar10 + 0x14);
              iVar7 = (0x76 - uVar1 & 0xffff) * 0xc;
              if (0x76 < iVar15) {
                iVar7 = 0;
              }
              pcVar10 = (char *)func_0x0c434b28(pcVar10,pcVar10 + 0x18,iVar7);
              cVar12 = cVar12 + -2;
            }
            else {
              iVar7 = (0x77 - uVar1 & 0xffff) * 0xc;
              if (0x77 < iVar15) {
                iVar7 = 0;
              }
              pcVar10 = (char *)func_0x0c434b28(pcVar10,pcVar10 + 0xc,iVar7);
              cVar12 = cVar12 + -1;
            }
          }
          break;
        }
      }
    }
    uVar1 = uVar1 - 1;
    pcVar10 = pcVar10 + -0xc;
    iVar4 = iVar4 + -0xc;
  } while( true );
}


