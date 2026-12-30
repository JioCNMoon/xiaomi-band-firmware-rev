// FUN_0c0d42d8 @ 0xc0d42d8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0d4332 */
/* WARNING: Removing unreachable block (ram,0x0c0d4a46) */
/* WARNING: Removing unreachable block (ram,0x0c0d4a3a) */
/* WARNING: Removing unreachable block (ram,0x0c0d4a52) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c0d42d8(float param_1)

{
  bool bVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  char cVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float *pfVar14;
  float *in_r3;
  uint uVar15;
  int iVar16;
  char cVar17;
  int unaff_r4;
  undefined4 uVar18;
  int unaff_r7;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  byte bVar24;
  uint in_fpscr;
  uint uVar25;
  uint uVar26;
  undefined8 in_d1;
  undefined8 in_d2;
  float fVar27;
  float fVar28;
  float in_s13;
  float fVar29;
  float fVar30;
  float extraout_s15;
  float fVar31;
  float fVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d12;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  uint in_stack_00000020;
  undefined1 *in_stack_00000024;
  undefined1 *in_stack_00000028;
  int in_stack_00000378;
  int in_stack_00000380;
  undefined4 in_stack_00000390;
  undefined4 in_stack_00000394;
  undefined4 in_stack_000003a0;
  undefined4 in_stack_000003a4;
  undefined4 in_stack_000003d0;
  undefined4 in_stack_000003d4;
  char in_stack_000003db;
  undefined4 in_stack_000003e4;
  undefined4 in_stack_000003e8;
  float in_stack_00000400;
  float in_stack_00000408;
  undefined4 in_stack_00000418;
  undefined4 in_stack_00000420;
  undefined4 in_stack_00000424;
  undefined4 in_stack_00000428;
  undefined4 in_stack_0000042c;
  float in_stack_00000430;
  float in_stack_00000434;
  float in_stack_00000438;
  char in_stack_0000043c;
  
  uVar12 = (undefined4)((ulonglong)in_d1 >> 0x20);
  fVar29 = *in_r3;
  if (*(char *)(unaff_r4 + 0x618) == '\0') {
    *(float *)(unaff_r4 + 0x584) = in_s13;
    *(float *)(unaff_r4 + 0x588) = fVar29;
    unaff_r7 = 1;
    *(undefined4 *)(unaff_r4 + 0x590) = *(undefined4 *)(unaff_r4 + 0x568);
    *(undefined4 *)(unaff_r4 + 0x594) = *(undefined4 *)(unaff_r4 + 0x56c);
  }
  else {
    fVar29 = *(float *)(unaff_r4 + 0x604) - fVar29;
    fVar34 = *(float *)(unaff_r4 + 0x600) - in_s13;
    FUN_0c36f0d8(fVar29 * fVar29 + fVar34 * fVar34);
    iVar5 = iRam200ec278;
    uVar25 = in_fpscr & 0xfffffff | (uint)(param_1 < 20.0) << 0x1f | (uint)(param_1 == 20.0) << 0x1e
             | (uint)(20.0 <= param_1) << 0x1d;
    if ((int)uVar25 < 0) {
      unaff_r7 = 1;
      fVar29 = (float)*(byte *)(iRam200ec278 + 0x618);
      fVar34 = (float)(longlong)(int)(*(byte *)(iRam200ec278 + 0x618) + 1);
      *(float *)(iRam200ec278 + 0x584) =
           (in_stack_00000400 + *(float *)(iRam200ec278 + 0x600) * fVar29) / fVar34;
      *(float *)(iVar5 + 0x588) = (in_stack_00000408 + fVar29 * *(float *)(iVar5 + 0x604)) / fVar34;
    }
    uVar35 = *(undefined8 *)(iRam200ec278 + 0x568);
    uVar13 = FUN_0c67ddfc(*(undefined4 *)(iRam200ec278 + 0x608));
    FUN_0c0d81d8(uVar13);
    fVar29 = (float)((ulonglong)unaff_d8 >> 0x20);
    FUN_0c0d81d8((int)uVar35);
    FUN_0c36f174(param_1 - param_1);
    iVar5 = iRam200ec278;
    in_fpscr = uVar25 & 0xfffffff | (uint)(param_1 < fVar29) << 0x1f |
               (uint)(param_1 == fVar29) << 0x1e | (uint)(fVar29 <= param_1) << 0x1d;
    if ((int)in_fpscr < 0) {
      fVar29 = *(float *)(iRam200ec278 + 0x560);
      fVar34 = *(float *)(iRam200ec278 + 0x60c);
      in_fpscr = uVar25 & 0xfffffff | (uint)(fVar29 < fVar34) << 0x1f |
                 (uint)(fVar29 == fVar34) << 0x1e | (uint)(fVar34 <= fVar29) << 0x1d;
      if ((int)in_fpscr < 0) {
        puVar10 = (undefined4 *)(iRam200ec278 + 0x56c);
        unaff_r7 = 2;
        *(undefined4 *)(iRam200ec278 + 0x590) = *(undefined4 *)(iRam200ec278 + 0x568);
        *(undefined4 *)(iVar5 + 0x594) = *puVar10;
      }
    }
  }
  uVar9 = (undefined4)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x590) >> 0x20);
  uVar13 = (undefined4)*(undefined8 *)(iRam200ec278 + 0x590);
  FUN_0c0d81d8(uVar13);
  iVar5 = FUN_0c0d2690((int)*(undefined8 *)(iRam200ec278 + 0x584),uVar9,uVar13,iRam200ec278 + 0x5c8)
  ;
  if (iVar5 == 0) {
    func_0x0c4c8980(&stack0x00000430,0,0x10);
    iVar5 = iRam200ec278;
    func_0x0c4c8db0(&stack0x00000020,iRam200ec278 + 0x118,0x350);
    iVar5 = FUN_0c0d9918(*(undefined4 *)(iVar5 + 0x5c8),*(undefined4 *)(iVar5 + 0x5cc),
                         *(undefined4 *)(iVar5 + 0x5d0),*(undefined4 *)(iVar5 + 0x5d4));
    if (iVar5 != 0) {
      uVar13 = 0x5fd;
      goto LAB_0c0d37ec;
    }
    fVar29 = *(float *)(iRam200ec278 + 0x614) + (float)((ulonglong)unaff_d12 >> 0x20);
    uVar25 = in_fpscr & 0xfffffff;
    in_fpscr = uVar25 | (uint)(in_stack_00000438 < fVar29) << 0x1f |
               (uint)(in_stack_00000438 == fVar29) << 0x1e |
               (uint)(fVar29 <= in_stack_00000438) << 0x1d;
    if (((int)in_fpscr < 0) && (unaff_r7 == 1)) {
LAB_0c0d450a:
      uVar25 = in_fpscr & 0xfffffff;
      in_fpscr = uVar25 | (uint)(in_stack_00000438 < 9.0) << 0x1f |
                 (uint)(in_stack_00000438 == 9.0) << 0x1e | (uint)(9.0 <= in_stack_00000438) << 0x1d
      ;
      if (((((int)in_fpscr < 0) &&
           (in_fpscr = uVar25 | (uint)(in_stack_00000434 < 9.0) << 0x1f |
                       (uint)(in_stack_00000434 == 9.0) << 0x1e |
                       (uint)(9.0 <= in_stack_00000434) << 0x1d, (int)in_fpscr < 0)) &&
          (in_fpscr = uVar25 | (uint)(in_stack_00000430 < 9.0) << 0x1f |
                      (uint)(in_stack_00000430 == 9.0) << 0x1e |
                      (uint)(9.0 <= in_stack_00000430) << 0x1d, (int)in_fpscr < 0)) &&
         (in_stack_0000043c < '\x03')) {
        if (*(char *)(iRam200ec278 + 0x618) == '\0') {
          FUN_0c67e49c();
          iVar5 = FUN_0c0d8ba8();
          if (iVar5 != 0) {
            uVar13 = 0x608;
            goto LAB_0c0d37ec;
          }
        }
        if ((*(char *)(iRam200ec278 + 0x659) == '\0') &&
           (iVar5 = FUN_0c0d9aa0(*(undefined4 *)(iRam200ec278 + 0x5f8)), iVar5 != 0)) {
          uVar13 = 0x60c;
          goto LAB_0c0d37ec;
        }
        iVar5 = iRam200ec278;
        if (*(char *)(iRam200ec278 + 0x659) == '\0') {
          *(undefined4 *)(iRam200ec278 + 0x600) = *(undefined4 *)(iRam200ec278 + 0x584);
          *(undefined4 *)(iVar5 + 0x604) = *(undefined4 *)(iVar5 + 0x588);
          uVar19 = FUN_0c67e49c(*(undefined4 *)(iVar5 + 0x590),*(undefined4 *)(iVar5 + 0x594));
          *(undefined4 *)(iVar5 + 0x608) = uVar19;
          *(undefined4 *)(iVar5 + 0x60c) = *(undefined4 *)(iVar5 + 0x560);
          *(undefined4 *)(iVar5 + 0x610) = uVar13;
          *(float *)(iVar5 + 0x614) = in_stack_00000438;
          *(char *)(iVar5 + 0x618) = *(char *)(iVar5 + 0x618) + '\x01';
          iVar5 = FUN_0c0d2690(iVar5 + 0x598);
          iVar4 = iRam200ec278;
          if (iVar5 != 0) {
            uVar13 = 0x619;
            goto LAB_0c0d37ec;
          }
          *(undefined1 *)(iRam200ec278 + 0x29) = 1;
          *(char *)(iVar4 + 0x2a) = *(char *)(iVar4 + 0x2a) + '\x01';
          uVar13 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x604));
          uVar19 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x600));
          in_d2 = *(undefined8 *)(iVar4 + 0x100);
          FUN_0c0d8c40(uVar19,uVar9,uVar13,uVar12,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                       (int)*(undefined8 *)(iVar4 + 0xf8),&stack0x00000420,&stack0x00000428);
          uVar35 = FUN_0c67ddfc(*(undefined4 *)(iRam200ec278 + 0x610));
          _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x20000000,0x4166c16c);
          uRam200ec270 = FUN_0c67e40c();
          _fusion_async_cb(in_stack_00000420,in_stack_00000424,0x20000000,0x4166c16c);
          uRam200ec268 = FUN_0c67e40c();
          _fusion_async_cb(in_stack_00000428,in_stack_0000042c,0x20000000,0x4166c16c);
          uRam200ec26c = FUN_0c67e40c();
        }
      }
    }
    else {
      fVar29 = *(float *)(iRam200ec278 + 0x614) + 2.0;
      in_fpscr = uVar25 | (uint)(in_stack_00000438 < fVar29) << 0x1f |
                 (uint)(in_stack_00000438 == fVar29) << 0x1e |
                 (uint)(fVar29 <= in_stack_00000438) << 0x1d;
      if (((int)in_fpscr < 0) && (unaff_r7 == 2)) goto LAB_0c0d450a;
    }
    iVar4 = iRam200ec278;
    iVar5 = FUN_0c0d8566((int)*(undefined8 *)(iRam200ec278 + 0x558),iRam200ec278 + 0x118,
                         iRam200ec278 + 400,*(undefined1 *)(iRam200ec278 + 0x464));
    if (iVar5 != 0) {
      uVar13 = 0x633;
      goto LAB_0c0d37ec;
    }
    *(undefined1 *)(iVar4 + 0x4a4) = 0;
    *(char *)(iVar4 + 0x464) = *(char *)(iVar4 + 0x464) >> 1;
    *(undefined1 *)(iVar4 + 0x4f4) = 0;
    *(undefined1 *)(iVar4 + 0x544) = 0;
    iVar5 = iRam200ec278;
    fVar29 = *(float *)(iRam200ec278 + 0x410) - *(float *)(iRam200ec278 + 0x5c);
    uVar25 = in_fpscr & 0xfffffff | (uint)(fVar29 < 1000.0) << 0x1f |
             (uint)(fVar29 == 1000.0) << 0x1e;
    in_fpscr = uVar25 | (uint)NAN(fVar29) << 0x1c;
    bVar24 = (byte)(uVar25 >> 0x18);
    if ((!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
       (*(char *)(iRam200ec278 + 0x618) == '\0')) {
      iVar4 = (int)*(char *)(iRam200ec278 + 0x464);
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      if (0x1d < iVar4) {
        iVar4 = 0x1e;
      }
      iVar4 = iRam200ec278 + iVar4 * 4;
      fVar29 = *(float *)(iVar4 + 0x2f4);
      *(float *)(iRam200ec278 + 0x5c) = fVar29;
      uVar13 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x114));
      uVar19 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x18c));
      iVar4 = (int)(char)(*(char *)(iVar5 + 0x465) + -1);
      pfVar14 = (float *)(iVar5 + (iVar4 + 0x105) * 4);
      for (; -1 < iVar4; iVar4 = (int)(char)((char)iVar4 + -1)) {
        pfVar14 = pfVar14 + -1;
        fVar34 = *pfVar14;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar29 < fVar34) << 0x1f |
                   (uint)(fVar29 == fVar34) << 0x1e | (uint)(fVar34 <= fVar29) << 0x1d;
        if ((int)in_fpscr < 0) {
          if (in_stack_00000380 == 0) {
            *(char *)(iVar5 + 0x465) = (char)iVar4 + '\x01';
          }
          in_stack_00000380 = 1;
        }
      }
      in_d2 = *(undefined8 *)(iVar5 + 0x100);
      iVar5 = FUN_0c0d8c40(uVar13,uVar9,uVar19,uVar12,(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                           (int)*(undefined8 *)(iVar5 + 0xf8),iVar5 + 0x38,iVar5 + 0x30);
      if (iVar5 != 0) {
        uVar13 = 0x64d;
        goto LAB_0c0d37ec;
      }
    }
    iVar5 = iRam200ec278;
    *(undefined8 *)(iRam200ec278 + 0x110) = unaff_d9;
    *(undefined8 *)(iVar5 + 0x108) = unaff_d10;
    iVar5 = iRam200ec278;
    fVar29 = (float)unaff_d12 - *(float *)(iRam200ec278 + 0x44);
    if (*(char *)(iRam200ec278 + 0x72) == '\0') {
      *(undefined1 *)(iRam200ec278 + 0x72) = *(undefined1 *)(iRam200ec278 + 0x5fc);
    }
    fVar34 = fVar29;
    if (*(char *)(iVar5 + 0x618) != '\0') {
      uVar35 = *(undefined8 *)(iVar5 + 0xf8);
      uVar12 = (undefined4)((ulonglong)*(undefined8 *)(iVar5 + 0x100) >> 0x20);
      iVar5 = FUN_0c0d8bb0((int)*(undefined8 *)(iVar5 + 0x100),uVar12,(int)uVar35,&stack0x000003dc,
                           &stack0x000003e0);
      iVar4 = iRam200ec278;
      if (iVar5 == 0) {
        puVar21 = (undefined8 *)(iRam200ec278 + 0x598);
        iVar5 = FUN_0c0d8538((int)*puVar21,&stack0x000003dc,&stack0x000003e0,1);
        if (iVar5 == 0) {
          fVar8 = (float)*(undefined8 *)(iVar4 + 0x5a0);
          puVar6 = (undefined1 *)
                   FUN_0c0d98be(fVar8,uVar12,(int)*(undefined8 *)(iVar4 + 0x5a8),
                                (int)((ulonglong)uVar35 >> 0x20),*(undefined4 *)(iVar4 + 0x5b0),
                                (int)((ulonglong)in_d2 >> 0x20),0);
          in_stack_00000028 = &stack0x000003ec;
          in_stack_00000020 = 1;
          in_stack_00000024 = puVar6;
          FUN_0c0d2a18(0,*(undefined4 *)puVar21,*(undefined4 *)(iVar4 + 0x59c),
                       *(undefined4 *)(iVar4 + 0x5a0),*(undefined4 *)(iVar4 + 0x5a4));
          FUN_0c0d946c(0,iRam200ec278 + 0x74,&stack0x00000410);
          iVar5 = iRam200ec278;
          fVar33 = *(float *)(iRam200ec278 + 0x58);
          in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar33 < 0.0) << 0x1f |
                     (uint)(fVar33 == 0.0) << 0x1e | (uint)(0.0 <= fVar33) << 0x1d;
          uVar3 = SUB41(puVar6,0);
          if ((int)in_fpscr < 0) {
            uVar35 = *(undefined8 *)(iRam200ec278 + 0xf8);
            uVar12 = (undefined4)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x100) >> 0x20);
            iVar5 = FUN_0c0d8bb0((int)*(undefined8 *)(iRam200ec278 + 0x100),uVar12,(int)uVar35,
                                 (int)((ulonglong)uVar35 >> 0x20),
                                 (int)*(undefined8 *)(iRam200ec278 + 0x38),
                                 (int)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x38) >> 0x20),
                                 (int)*(undefined8 *)(iRam200ec278 + 0x30),&stack0x000003e4,
                                 &stack0x000003e8);
            iVar4 = iRam200ec278;
            if (iVar5 == 0) {
              fVar33 = (float)*(undefined8 *)(iRam200ec278 + 0x598);
              iVar5 = FUN_0c0d8538(fVar33,&stack0x000003e4,&stack0x000003e8,1);
              if (iVar5 == 0) {
                fVar30 = 0.0;
                for (iVar5 = (int)*(char *)(iVar4 + 0x465); cVar17 = (char)iVar5, -1 < cVar17;
                    iVar5 = iVar5 + -1) {
                  if (*(char *)(iRam200ec278 + 0x465) == cVar17) {
                    iVar4 = iRam200ec278 + (iVar5 + -1) * 4;
                    puVar7 = &stack0x00000430;
                    puVar6 = &stack0x00000428;
                    in_stack_00000418 = in_stack_000003e4;
                    in_stack_00000420 = in_stack_000003e8;
                    in_stack_00000428 = *(undefined4 *)(iVar4 + 0x370);
                    in_stack_00000430 = *(float *)(iVar4 + 0x3c0);
                  }
                  else if (cVar17 == '\0') {
                    in_stack_00000418 = *(undefined4 *)(iRam200ec278 + 0x370);
                    in_stack_00000420 = *(undefined4 *)(iRam200ec278 + 0x3c0);
                    puVar7 = &stack0x00000420;
                    puVar6 = &stack0x00000418;
                    in_stack_00000428 = 0;
                    in_stack_00000430 = 0.0;
                  }
                  else {
                    iVar4 = iRam200ec278 + iVar5 * 4;
                    in_stack_00000418 = *(undefined4 *)(iVar4 + 0x370);
                    in_stack_00000420 = *(undefined4 *)(iVar4 + 0x3c0);
                    iVar4 = iRam200ec278 + (iVar5 + -1) * 4;
                    in_stack_00000428 = *(undefined4 *)(iVar4 + 0x370);
                    in_stack_00000430 = *(float *)(iVar4 + 0x3c0);
                    FUN_0c0d8538((int)*(undefined8 *)(iRam200ec278 + 0x598),&stack0x00000418,
                                 &stack0x00000420,1);
                    puVar7 = &stack0x00000430;
                    puVar6 = &stack0x00000428;
                  }
                  FUN_0c0d8538(fVar33,puVar6,puVar7,1);
                  FUN_0c0d2e10(in_stack_00000418,uVar12,in_stack_00000428);
                  fVar30 = fVar30 + fVar33;
                }
                uVar12 = FUN_0c67ddfc(fVar30 - (*(float *)(iRam200ec278 + 0x48) -
                                               *(float *)(iRam200ec278 + 0x5c)));
                uVar35 = FUN_0c36f158(uVar12);
                iVar5 = FUN_0c67e390((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x4062c000);
                if (iVar5 == 0) {
                  uVar12 = FUN_0c67ddfc(fVar30 - (*(float *)(iRam200ec278 + 0x48) -
                                                 *(float *)(iRam200ec278 + 0x5c)));
                  FUN_0c36f158(uVar12);
                  *(undefined4 *)(iRam200ec278 + 0x58) = *(undefined4 *)(iRam200ec278 + 0x48);
                }
                else {
                  *(float *)(iRam200ec278 + 0x58) = *(float *)(iRam200ec278 + 0x5c) + fVar30;
                }
                iVar5 = iRam200ec278;
                in_fpscr = in_fpscr & 0xfffffff;
                *(float *)(iRam200ec278 + 0x50) = *(float *)(iRam200ec278 + 0x50) + fVar29;
                *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) + fVar29;
                *(float *)(iVar5 + 0x40) = fVar8;
                *(undefined1 *)(iVar5 + 0x6c) = uVar3;
                *(undefined1 *)(iVar5 + 0x6d) = uVar3;
                *(undefined1 *)(iVar5 + 0x6e) = uVar3;
                *(undefined4 *)(iVar5 + 0x18) = 0;
                *(undefined8 *)(iVar5 + 8) = unaff_d9;
                *(undefined4 *)(iVar5 + 0x1c) = 0;
                *(undefined8 *)(iVar5 + 0x10) = unaff_d10;
                *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(iVar5 + 0x72);
                goto LAB_0c0d4818;
              }
              uVar13 = 0x2c2;
            }
            else {
              uVar13 = 0x2c0;
            }
          }
          else {
            if (*(char *)(iRam200ec278 + 0x6c) == '\0') {
              *(undefined1 *)(iRam200ec278 + 1) = 0;
              *(undefined1 *)(iVar5 + 0x6c) = uVar3;
              *(undefined1 *)(iVar5 + 0x6d) = uVar3;
              *(undefined1 *)(iVar5 + 0x6e) = uVar3;
              *(float *)(iVar5 + 0x40) = fVar8;
              *(undefined4 *)(iVar5 + 0x18) = 0;
              *(undefined8 *)(iVar5 + 8) = unaff_d9;
              *(undefined8 *)(iVar5 + 0x10) = unaff_d10;
              *(undefined4 *)(iVar5 + 0x1c) = 0;
            }
            fVar33 = fVar8;
            if (((ushort)*(byte *)(iVar5 + 0x2a) == *(ushort *)(iVar5 + 0x70)) ||
               (*(ushort *)(iVar5 + 0x70) == 0)) {
LAB_0c0d4cc8:
              if (((*(short *)(iRam200ec278 + 0x6c) == 0x101) &&
                  (*(byte *)(iRam200ec278 + 0x6e) == 1)) && (puVar6 == (undefined1 *)0x3)) {
                fVar30 = *(float *)(iRam200ec278 + 0x5c4) - 10.0;
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f |
                           (uint)(fVar30 == 0.0) << 0x1e | (uint)(0.0 <= fVar30) << 0x1d;
                if ((int)in_fpscr < 0) {
                  in_stack_00000430 = *(float *)(iRam200ec278 + 0x598);
                  in_stack_00000434 = *(float *)(iRam200ec278 + 0x59c);
                  in_stack_00000024 = &stack0x000003ec;
                  in_stack_00000020 = (uint)*(byte *)(iRam200ec278 + 0x6e);
                  implemented(0,in_stack_00000430,in_stack_00000434,
                              *(undefined4 *)(iRam200ec278 + 0x5a0),
                              *(undefined4 *)(iRam200ec278 + 0x5a4));
                  puVar6 = (undefined1 *)0x1;
                  fVar8 = fVar33;
                }
              }
              if (((*(short *)(iRam200ec278 + 0x6c) == 0x303) &&
                  (*(byte *)(iRam200ec278 + 0x6e) == 3)) && (puVar6 == (undefined1 *)0x1)) {
                fVar30 = *(float *)(iRam200ec278 + 0x5c4) + 10.0;
                uVar25 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f |
                         (uint)(fVar30 == 0.0) << 0x1e;
                in_fpscr = uVar25 | (uint)NAN(fVar30) << 0x1c;
                bVar24 = (byte)(uVar25 >> 0x18);
                if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  in_stack_00000430 = *(float *)(iRam200ec278 + 0x598);
                  in_stack_00000434 = *(float *)(iRam200ec278 + 0x59c);
                  in_stack_00000024 = &stack0x000003ec;
                  in_stack_00000020 = (uint)*(byte *)(iRam200ec278 + 0x6e);
                  implemented(0,in_stack_00000430,in_stack_00000434,
                              *(undefined4 *)(iRam200ec278 + 0x5a0),
                              *(undefined4 *)(iRam200ec278 + 0x5a4));
                  puVar6 = (undefined1 *)0x3;
                  fVar8 = fVar33;
                }
              }
              fVar31 = 0.0 - *(float *)(iRam200ec278 + 0x18);
              fVar30 = 0.0 - *(float *)(iRam200ec278 + 0x1c);
              FUN_0c36f0d8(fVar30 * fVar30 + fVar31 * fVar31);
              puVar7 = (undefined1 *)(uint)*(byte *)(iRam200ec278 + 0x6c);
              fVar30 = fVar33;
              if (puVar6 == puVar7) {
                FUN_0c36f174(fVar8 - *(float *)(iRam200ec278 + 0x40));
                fVar34 = fVar33;
              }
              else if ((puVar6 == puVar7 + 1) || (puVar7 == puVar6 + 3)) {
                in_stack_00000024 = (undefined1 *)(int)(char)*(byte *)(iRam200ec278 + 0x6c);
                in_stack_00000028 = &stack0x00000420;
                in_stack_00000020 = 2;
                fVar30 = (float)*(undefined8 *)(iRam200ec278 + 0x18);
                FUN_0c0d2a18(fVar30,*(undefined4 *)(iRam200ec278 + 0x598),
                             *(undefined4 *)(iRam200ec278 + 0x59c),
                             *(undefined4 *)(iRam200ec278 + 0x5a0),
                             *(undefined4 *)(iRam200ec278 + 0x5a4));
                fVar34 = fVar8 + fVar30;
              }
              else if ((puVar7 == puVar6 + 1) || (puVar6 == puVar7 + 3)) {
                in_stack_00000028 = &stack0x00000420;
                in_stack_00000020 = 2;
                in_stack_00000024 = puVar6;
                FUN_0c0d2a18(0,*(undefined4 *)(iRam200ec278 + 0x598),
                             *(undefined4 *)(iRam200ec278 + 0x59c),
                             *(undefined4 *)(iRam200ec278 + 0x5a0),
                             *(undefined4 *)(iRam200ec278 + 0x5a4));
                fVar34 = fVar33 + *(float *)(iRam200ec278 + 0x40);
              }
              iVar5 = iRam200ec278;
              if (*(char *)(iRam200ec278 + 0x8c) == '\x02') {
                *(float *)(iRam200ec278 + 0x48) = *(float *)(iRam200ec278 + 0x48) + 0.0;
                *(float *)(iVar5 + 0x58) = *(float *)(iVar5 + 0x58) + 0.0;
                *(undefined1 *)(iVar5 + 0x618) = 5;
                *(float *)(iVar5 + 0x50) = *(float *)(iVar5 + 0x50) + 0.0;
                *(undefined1 *)(iVar5 + 1) = 0;
                fVar34 = fVar29;
              }
              fVar31 = -((0.0 - *(float *)(iVar5 + 0x5b0)) *
                        (*(float *)(iVar5 + 0x1c) - *(float *)(iVar5 + 0x5c4))) +
                       (*(float *)(iVar5 + 0x18) - *(float *)(iVar5 + 0x5b0)) *
                       (0.0 - *(float *)(iVar5 + 0x5c4));
              uVar25 = in_fpscr & 0xfffffff;
              uVar26 = uVar25 | (uint)(fVar33 < 1.0) << 0x1f | (uint)(fVar33 == 1.0) << 0x1e;
              in_fpscr = uVar26 | (uint)NAN(fVar33) << 0x1c;
              if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
                cVar17 = '\x02';
              }
              else {
                cVar17 = '\x01';
              }
              bVar24 = (byte)(uVar26 >> 0x18);
              if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                if ((*(char *)(iVar5 + 1) == cVar17) || (*(char *)(iVar5 + 1) == '\0')) {
                  uVar25 = uVar25 | (uint)(fVar34 < 0.0001) << 0x1f |
                           (uint)(fVar34 == 0.0001) << 0x1e;
                  in_fpscr = uVar25 | (uint)NAN(fVar34) << 0x1c;
                  bVar24 = (byte)(uVar25 >> 0x18);
                  if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                  goto LAB_0c0d4f86;
                }
                else {
                  uVar25 = uVar25 | (uint)(fVar34 < 8.0) << 0x1f | (uint)(fVar34 == 8.0) << 0x1e;
                  in_fpscr = uVar25 | (uint)NAN(fVar34) << 0x1c;
                  bVar24 = (byte)(uVar25 >> 0x18);
                  if ((bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                  goto LAB_0c0d4ebc;
LAB_0c0d4f86:
                  fVar33 = *(float *)(iRam200ec278 + 0x58) - *(float *)(iRam200ec278 + 0x50);
                  FUN_0c36f174(fVar33);
                  uVar25 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0001) << 0x1f |
                           (uint)(fVar30 == 0.0001) << 0x1e;
                  in_fpscr = uVar25 | (uint)NAN(fVar30) << 0x1c;
                  bVar24 = (byte)(uVar25 >> 0x18);
                  if ((bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_0c0d505c:
                    fVar33 = *(float *)(iRam200ec278 + 0x50) + fVar34;
                  }
                  else {
                    FUN_0c36f174(fVar33);
                    uVar25 = in_fpscr & 0xfffffff;
                    in_fpscr = uVar25 | (uint)(fVar30 < 150.0) << 0x1f |
                               (uint)(fVar30 == 150.0) << 0x1e | (uint)(150.0 <= fVar30) << 0x1d;
                    if (-1 < (int)in_fpscr) goto LAB_0c0d505c;
                    uVar25 = uVar25 | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e;
                    uVar26 = uVar25 | (uint)NAN(fVar33) << 0x1c;
                    bVar24 = (byte)(uVar25 >> 0x18);
                    fVar31 = fVar34;
                    if ((bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
                      fVar31 = fVar34 * -0.5;
                    }
                    FUN_0c36f174(fVar33);
                    FUN_0c36f174(fVar31);
                    uVar25 = uVar26 & 0xfffffff | 0x40000000;
                    in_fpscr = uVar25 | (uint)NAN(fVar30) << 0x1c;
                    bVar1 = SUB41(uVar25 >> 0x1e,0);
                    bVar24 = (byte)(in_fpscr >> 0x1c) & 1;
                    if (!bVar1 && bVar24 == 0) {
                      fVar31 = fVar34 + fVar31;
                    }
                    fVar33 = extraout_s15;
                    if (!bVar1 && bVar24 == 0) {
                      fVar33 = *(float *)(iRam200ec278 + 0x50);
                    }
                    if (bVar1 || bVar24 != 0) {
                      fVar33 = *(float *)(iRam200ec278 + 0x50) + fVar30;
                    }
                    else {
                      fVar33 = fVar33 + fVar31;
                    }
                  }
                  *(float *)(iRam200ec278 + 0x50) = fVar33;
                }
                iVar5 = iRam200ec278;
                fVar33 = *(float *)(iRam200ec278 + 0x48);
                puVar7 = (undefined1 *)(iRam200ec278 + 0x6d);
                *(char *)(iRam200ec278 + 1) = cVar17;
                *(undefined1 *)(iVar5 + 0x6e) = *puVar7;
                *(float *)(iVar5 + 0x40) = fVar8;
                *(undefined1 *)(iVar5 + 0x6d) = *(undefined1 *)(iVar5 + 0x6c);
                *(char *)(iVar5 + 0x6c) = (char)puVar6;
                *(undefined4 *)(iVar5 + 0x18) = 0;
                *(float *)(iVar5 + 0x48) = fVar33 + fVar34;
                *(undefined8 *)(iVar5 + 8) = unaff_d9;
                *(undefined8 *)(iVar5 + 0x10) = unaff_d10;
                *(float *)(iVar5 + 0x58) = *(float *)(iVar5 + 0x58) + fVar34;
                *(undefined4 *)(iVar5 + 0x1c) = 0;
              }
LAB_0c0d4ebc:
              *(ushort *)(iRam200ec278 + 0x70) = (ushort)*(byte *)(iRam200ec278 + 0x2a);
              goto LAB_0c0d4818;
            }
            uVar35 = *(undefined8 *)(iVar5 + 0xf8);
            uVar12 = (undefined4)((ulonglong)*(undefined8 *)(iVar5 + 0x100) >> 0x20);
            uVar13 = (undefined4)((ulonglong)uVar35 >> 0x20);
            uVar9 = (undefined4)((ulonglong)*(undefined8 *)(iVar5 + 8) >> 0x20);
            iVar5 = FUN_0c0d8bb0((int)*(undefined8 *)(iVar5 + 0x100),uVar12,(int)uVar35,uVar13,
                                 (int)*(undefined8 *)(iVar5 + 8),uVar9,
                                 (int)*(undefined8 *)(iVar5 + 0x10),&stack0x00000400,
                                 &stack0x00000408);
            iVar4 = iRam200ec278;
            if (iVar5 == 0) {
              puVar21 = (undefined8 *)(iRam200ec278 + 0x598);
              iVar5 = FUN_0c0d8538((int)*puVar21,&stack0x00000400,&stack0x00000408,1);
              if (iVar5 == 0) {
                fVar33 = (float)*(undefined8 *)(iVar4 + 0x5a0);
                puVar7 = (undefined1 *)
                         FUN_0c0d98be(fVar33,uVar12,(int)*(undefined8 *)(iVar4 + 0x5a8),uVar13,
                                      *(undefined4 *)(iVar4 + 0x5b0),uVar9,0);
                in_stack_00000028 = &stack0x00000428;
                in_stack_00000020 = 1;
                in_stack_00000024 = puVar7;
                FUN_0c0d2a18(0,*(undefined4 *)puVar21,*(undefined4 *)(iVar4 + 0x59c),
                             *(undefined4 *)(iVar4 + 0x5a0),*(undefined4 *)(iVar4 + 0x5a4));
                iVar5 = iRam200ec278;
                *(float *)(iRam200ec278 + 0x40) = fVar33;
                *(char *)(iVar5 + 0x6c) = (char)puVar7;
                *(undefined4 *)(iVar5 + 0x18) = 0;
                *(undefined4 *)(iVar5 + 0x1c) = 0;
                goto LAB_0c0d4cc8;
              }
              uVar13 = 0x30c;
            }
            else {
              uVar13 = 0x30a;
            }
          }
        }
        else {
          uVar13 = 0x2ba;
        }
      }
      else {
        uVar13 = 0x2b8;
      }
LAB_0c0d487e:
      uVar12 = (undefined4)((ulonglong)uVar35 >> 0x20);
      connected(2,iVar5,uVar13);
      uVar13 = 0x66e;
      goto LAB_0c0d37fa;
    }
    *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) + fVar29;
    *(float *)(iVar5 + 0x50) = *(float *)(iVar5 + 0x50) + fVar29;
LAB_0c0d4818:
    FUN_0c67e49c(in_stack_000003d0,in_stack_000003d4);
    uVar12 = FUN_0c67ddfc();
    uVar35 = *(undefined8 *)(iRam200ec278 + 0xf0);
    iVar5 = FUN_0c0d2ab0((int)*(undefined8 *)(iRam200ec278 + 0xe8),
                         (int)((ulonglong)*(undefined8 *)(iRam200ec278 + 0xe8) >> 0x20),(int)uVar35,
                         (int)((ulonglong)uVar35 >> 0x20),uVar12,&stack0x00000430);
    iVar4 = iRam200ec278;
    if (iVar5 != 0) {
      connected(2,iVar5,0x255);
      uVar13 = 0x359;
      goto LAB_0c0d487e;
    }
    fVar33 = *(float *)(iRam200ec278 + 0x50);
    uVar37 = FUN_0c67ddfc(fVar33 - *(float *)(iRam200ec278 + 0x54));
    uVar37 = fusion_center_subscribe_all
                       ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),in_stack_00000430,
                        in_stack_00000434);
    uVar36 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x60));
    uVar37 = FUN_0c67db3c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,
                          (int)((ulonglong)uVar36 >> 0x20));
    uVar36 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 100));
    fusion_center_subscribe_all
              ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,
               (int)((ulonglong)uVar36 >> 0x20));
    fVar8 = (float)FUN_0c67e49c();
    uVar25 = in_fpscr & 0xfffffff;
    uVar26 = uVar25 | (uint)(fVar8 < 0.0) << 0x1f | (uint)(fVar8 == 0.0) << 0x1e;
    in_fpscr = uVar26 | (uint)NAN(fVar8) << 0x1c;
    bVar24 = (byte)(uVar26 >> 0x18);
    *(float *)(iVar4 + 100) = fVar8;
    if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar28 = *(float *)(iVar4 + 0x68);
      fVar30 = (fVar28 - 10.0) / *(float *)(iVar4 + 0x24);
      fVar30 = (float)((uint)(0.0 < fVar30) * (int)fVar30 + 1) * *(float *)(iVar4 + 0x24);
      fVar31 = (fVar28 - 10.0) / 1000.0;
      fVar27 = fVar8 + fVar28;
      fVar32 = (float)((uint)(0.0 < fVar31) * (int)fVar31 + 1) * 1000.0;
      fVar31 = fVar30 + 4.0;
      uVar26 = uVar25 | (uint)(fVar27 < fVar31) << 0x1f | (uint)(fVar27 == fVar31) << 0x1e |
               (uint)(fVar31 <= fVar27) << 0x1d;
      bVar1 = false;
      if ((int)uVar26 < 0) {
        fVar31 = fVar30 - 4.0;
        uVar25 = uVar25 | (uint)(fVar27 < fVar31) << 0x1f | (uint)(fVar27 == fVar31) << 0x1e;
        uVar26 = uVar25 | (uint)(NAN(fVar27) || NAN(fVar31)) << 0x1c;
        bVar24 = (byte)(uVar25 >> 0x18);
        if ((bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      fVar31 = fVar32 + 2.0;
      in_fpscr = uVar26 & 0xfffffff | (uint)(fVar27 < fVar31) << 0x1f |
                 (uint)(fVar27 == fVar31) << 0x1e | (uint)(fVar31 <= fVar27) << 0x1d;
      if ((int)in_fpscr < 0) {
        if (!bVar1) {
          fVar30 = fVar32 - 2.0;
          uVar25 = uVar26 & 0xfffffff | (uint)(fVar27 < fVar30) << 0x1f |
                   (uint)(fVar27 == fVar30) << 0x1e;
          in_fpscr = uVar25 | (uint)(NAN(fVar27) || NAN(fVar30)) << 0x1c;
          bVar24 = (byte)(uVar25 >> 0x18);
          fVar30 = fVar32;
          if ((bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_0c0d5168;
        }
      }
      else if (!bVar1) {
LAB_0c0d5168:
        *(float *)(iVar4 + 0x68) = fVar27;
        *(undefined4 *)(iVar4 + 100) = 0;
        goto LAB_0c0d576e;
      }
      fVar30 = fVar30 - fVar28;
      uVar25 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e;
      in_fpscr = uVar25 | (uint)NAN(fVar30) << 0x1c;
      bVar24 = (byte)(uVar25 >> 0x18);
      if (!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        *(float *)(iVar4 + 0x68) = fVar28 + fVar30;
        *(float *)(iVar4 + 100) = fVar8 - fVar30;
      }
    }
LAB_0c0d576e:
    uVar12 = FUN_0c67e49c(in_stack_00000430,in_stack_00000434);
    *(float *)(iVar4 + 0x54) = fVar33;
    *(undefined4 *)(iVar4 + 0x60) = uVar12;
    if ((*(char *)(iVar4 + 0x618) == '\0') || (*(char *)(iVar4 + 0x8c) != '\x01')) {
      fVar34 = 1.0;
    }
    else {
      uVar25 = in_fpscr & 0xfffffff;
      uVar26 = uVar25 | (uint)(fVar29 < 0.0001) << 0x1f | (uint)(fVar29 == 0.0001) << 0x1e;
      in_fpscr = uVar26 | (uint)NAN(fVar29) << 0x1c;
      bVar24 = (byte)(uVar26 >> 0x18);
      if (((bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) ||
         (uVar25 = uVar25 | (uint)(fVar34 < 0.0001) << 0x1f | (uint)(fVar34 == 0.0001) << 0x1e,
         in_fpscr = uVar25 | (uint)NAN(fVar34) << 0x1c, bVar24 = (byte)(uVar25 >> 0x18),
         (bool)(bVar24 >> 6 & 1) || bVar24 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
        fVar34 = 0.0;
      }
      else {
        fVar34 = fVar34 / fVar29;
      }
    }
    *(float *)(iVar4 + 0x44) = (float)unaff_d12;
    *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar4 + 0x48);
    if (*(char *)(iVar4 + 0x29) == '\0') {
      iVar5 = FUN_0c0d9cd0(&stack0x00000420,&stack0x00000418,&stack0x000003db);
      if (iVar5 != 0) {
        uVar13 = 0x676;
        goto LAB_0c0d51aa;
      }
LAB_0c0d51b4:
      fVar29 = *(float *)(iRam200ec278 + 0x5c);
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar29 < 5.0) << 0x1f | (uint)(fVar29 == 5.0) << 0x1e
                 | (uint)(5.0 <= fVar29) << 0x1d;
      uVar35 = *(undefined8 *)(iRam200ec278 + 0x30);
      if ((int)in_fpscr < 0) {
        fVar29 = 0.0;
      }
      uVar12 = (undefined4)((ulonglong)uVar35 >> 0x20);
      iVar5 = FUN_0c0d88e8((int)*(undefined8 *)(iRam200ec278 + 0x38),
                           (int)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x38) >> 0x20),
                           (int)uVar35,uVar12,(int)*(undefined8 *)(iRam200ec278 + 0xe8),
                           (int)((ulonglong)*(undefined8 *)(iRam200ec278 + 0xe8) >> 0x20),
                           (int)*(undefined8 *)(iRam200ec278 + 0xf0),&stack0x00000428,
                           &stack0x00000430);
      iVar4 = iRam200ec278;
      if (iVar5 != 0) {
        connected(2,iVar5,0x407);
        uVar13 = 0x679;
        goto LAB_0c0d51aa;
      }
      iVar5 = FUN_0c67e390(in_stack_00000428,in_stack_0000042c,0,0x40390000);
      if (iVar5 != 0) {
        fVar8 = ((*(float *)(iVar4 + 0x68) - 10.0) - fVar29) / *(float *)(iVar4 + 0x24);
        uVar15 = (uint)(0.0 < fVar8) * (int)fVar8 + 1;
        fVar29 = (*(float *)(iVar4 + 0x68) + -*(float *)(iVar4 + 0x24) * (float)uVar15) - fVar29;
        uVar25 = in_fpscr & 0xfffffff;
        uVar26 = uVar25 | (uint)(fVar29 < -4.0) << 0x1f | (uint)(fVar29 == -4.0) << 0x1e;
        in_fpscr = uVar26 | (uint)NAN(fVar29) << 0x1c;
        bVar24 = (byte)(uVar26 >> 0x18);
        if (((!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
            (in_fpscr = uVar25 | (uint)(fVar29 < 4.0) << 0x1f | (uint)(fVar29 == 4.0) << 0x1e |
                        (uint)(4.0 <= fVar29) << 0x1d, (int)in_fpscr < 0)) &&
           (uVar15 != *(ushort *)(iVar4 + 0xac))) {
          *(short *)(iVar4 + 0xac) = (short)uVar15;
        }
      }
      *(undefined2 *)(in_stack_00000378 + 0x2a2) = *(undefined2 *)(iVar4 + 0xac);
      *(undefined8 *)(iVar4 + 0xd8) = unaff_d9;
      *(undefined8 *)(iVar4 + 0xe0) = unaff_d10;
    }
    else {
      uVar35 = *(undefined8 *)(iVar4 + 0xe0);
      *(undefined1 *)(iVar4 + 0x29) = 0;
      iVar5 = FUN_0c0d9cd0((int)*(undefined8 *)(iVar4 + 0xd8),
                           (int)((ulonglong)*(undefined8 *)(iVar4 + 0xd8) >> 0x20),(int)uVar35,
                           &stack0x00000420,&stack0x00000418,&stack0x000003db);
      if (iVar5 == 0) goto LAB_0c0d51b4;
      uVar13 = 0x672;
LAB_0c0d51aa:
      uVar12 = (undefined4)((ulonglong)uVar35 >> 0x20);
      connected(2,iVar5,uVar13);
    }
  }
  else {
    uVar13 = 0x5fa;
LAB_0c0d37ec:
    connected(2,iVar5,uVar13);
    uVar13 = 0x66c;
LAB_0c0d37fa:
    connected(2,iVar5,uVar13);
    fVar34 = 1.0;
  }
  iVar5 = iRam200ec280;
  sVar2 = *(short *)(iRam200ec280 + 0x2a2);
  if (*(short *)(iRam200ec280 + 0x2a4) != sVar2) {
    if (iRam200ec278 == 0) {
      uVar13 = 0xbf800000;
    }
    else {
      uVar13 = *(undefined4 *)(iRam200ec278 + 0x68);
    }
    uVar35 = FUN_0c67ddfc(uVar13);
    *(undefined8 *)(iVar5 + 0x198) = uVar35;
  }
  fVar29 = *(float *)(iVar5 + 0x298);
  uVar25 = in_fpscr & 0xfffffff | (uint)(fVar29 < 0.65) << 0x1f | (uint)(fVar29 == 0.65) << 0x1e |
           (uint)(0.65 <= fVar29) << 0x1d;
  bVar24 = (byte)(uVar25 >> 0x18);
  *(short *)(iVar5 + 0x2a4) = sVar2;
  if (((int)uVar25 < 0) ||
     (bVar24 = (byte)((in_fpscr & 0xfffffff) >> 0x18), fVar29 != 1.5 && fVar29 < 1.5 == NAN(fVar29))
     ) {
    *(undefined4 *)(iVar5 + 0x298) = 0x3f800000;
  }
  if ((fVar34 != 0.65 && fVar34 < 0.65 == NAN(fVar34)) &&
     ((char)(bVar24 & 0xf | (byte)(((uint)(fVar34 < 1.5) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar34 == 1.5) << 0x1e) >> 0x18) |
            (byte)(((uint)(1.5 <= fVar34) << 0x1d) >> 0x18)) < '\0')) {
    iVar4 = FUN_0c0d84d8();
    *(float *)(iVar5 + 0x298) =
         *(float *)(iVar5 + 0x298) +
         (fVar34 - *(float *)(iVar5 + 0x298)) *
         (float)((uint)(iVar4 == 0) * 0x3c23d70a + (uint)(iVar4 != 0) * 0x3ba3d70a);
  }
  iVar5 = iRam200ec280;
  if (iRam200ec280 == 0) {
    connected(2,0xffffffff,0x564);
    iVar4 = -1;
  }
  else {
    iVar4 = FUN_0c0d88a8(iRam200ec280 + 0x374,&stack0x00000428,&stack0x00000430);
    if (iVar4 == 0) {
      uVar36 = _fusion_center_update_image
                         (in_stack_00000428,in_stack_0000042c,0x20000000,0x404ca5dc);
      iVar5 = *(int *)(iVar5 + 0x40c);
      puVar10 = *(undefined4 **)(iVar5 + 8);
      uVar35 = _fusion_center_update_image(*puVar10,puVar10[1],0,0x412e8480);
      uVar35 = _fusion_center_update_image
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x20000000,0x404ca5dc);
      uVar9 = (undefined4)((ulonglong)uVar35 >> 0x20);
      puVar10 = *(undefined4 **)(iVar5 + 0xc);
      uVar37 = _fusion_center_update_image(*puVar10,puVar10[1],0,0x412e8480);
      uVar37 = _fusion_center_update_image
                         ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0x20000000,0x404ca5dc);
      uVar13 = FUN_0c67db3c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar35,uVar9);
      uVar9 = _fusion_async_cb((int)uVar35,uVar9,0,0x3fe00000);
      uVar35 = bchlib_read(uVar9);
      uVar19 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar9 = _fusion_async_cb((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x3fe00000);
      uVar37 = bchlib_read(uVar9);
      uVar9 = (undefined4)((ulonglong)uVar37 >> 0x20);
      uVar38 = _fusion_async_cb((int)uVar35,uVar19,(int)uVar35,uVar19);
      uVar35 = bchlib_write(uVar13);
      uVar36 = bchlib_write((int)uVar36);
      uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
      uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar37,uVar9);
      uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar37,uVar9);
      uVar37 = fusion_center_subscribe_all
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar38,
                          (int)((ulonglong)uVar38 >> 0x20));
      uVar35 = Started((int)uVar37);
      uVar13 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x408f4000);
      uVar9 = FUN_0c67db3c(0,0x3ff00000,(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
      uVar35 = Started(uVar9);
      uVar19 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar9 = _fusion_async_cb((int)uVar35,uVar19,0,0x408f4000);
      uVar35 = romfs_stat(uVar13,uVar19,uVar9);
      uVar19 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar35 = fusion_center_subscribe_all((int)uVar35,uVar19);
      uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0xc0000000,0x415854a5);
      iVar5 = iRam200ec280;
      uVar9 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar13 = (undefined4)uVar35;
      puVar10 = *(undefined4 **)(iRam200ec280 + 0xc0);
      uVar22 = *puVar10;
      uVar23 = puVar10[1];
      uVar18 = puVar10[2];
      uVar20 = puVar10[3];
      uVar37 = *(undefined8 *)(puVar10 + 4);
      uVar36 = *(undefined8 *)(puVar10 + 6);
      iVar4 = FUN_0c67e3cc(uVar13,uVar9,0,0x40180000);
      if (iVar4 != 0) {
        uVar38 = fusion_center_subscribe_all(uVar22,uVar23,uVar18,uVar20);
        uVar37 = fusion_center_subscribe_all
                           ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        uVar37 = fusion_center_subscribe_all
                           ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
        _fusion_async_cb((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x3fd00000);
        fVar29 = (float)FUN_0c67e49c();
        uVar37 = FUN_0c67ddfc(fVar29 + 3.0);
        iVar4 = FUN_0c67e390((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uVar13,uVar9);
        if (iVar4 != 0) {
          uVar37 = FUN_0c67ddfc(fVar29 * 1.5);
          iVar4 = FUN_0c67e390((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uVar13,uVar9);
          if (iVar4 != 0) {
            uVar37 = fusion_center_subscribe_all
                               (*(undefined4 *)(iVar5 + 0x178),*(undefined4 *)(iVar5 + 0x17c),0,
                                0x40000000);
            iVar4 = FUN_0c67e390((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uVar13,uVar9);
            if (iVar4 != 0) {
              uVar35 = FUN_0c67ddfc(fVar29 * 0.7);
              uVar37 = _fusion_async_cb(uVar13,uVar9,0x40000000,0x3fd33333);
              uVar35 = fusion_center_subscribe_all
                                 ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar37,
                                  (int)((ulonglong)uVar37 >> 0x20));
            }
          }
        }
      }
      uVar9 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar13 = (undefined4)uVar35;
      cVar11 = '\0';
      cVar17 = *(char *)(iVar5 + 0x1f0);
      iVar4 = FUN_0c67e3b8(in_stack_000003a0,in_stack_000003a4,0,0x40240000);
      if (iVar4 == 0) {
        if (cVar17 < '\x19') {
          cVar11 = cVar17 + '\x01';
        }
        iVar4 = (int)(char)(cVar17 + -10);
        if (cVar17 < '\x19') {
          *(char *)(iVar5 + 0x1f0) = cVar11;
        }
        if (iVar4 < 1) {
          uVar35 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x474));
          uVar35 = fusion_center_subscribe_all
                             ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar13,uVar9);
          uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fe00000);
        }
        else {
          uVar36 = 0;
          bVar24 = cVar17 - 0xb;
          uVar37 = 0;
          iVar16 = (uint)bVar24 << 3;
          while( true ) {
            uVar18 = (undefined4)((ulonglong)uVar36 >> 0x20);
            uVar20 = (undefined4)((ulonglong)uVar37 >> 0x20);
            puVar21 = *(undefined8 **)(iVar5 + 0x288);
            if (bVar24 == 0) break;
            puVar10 = (undefined4 *)((int)puVar21 + iVar16 + -8);
            uVar22 = puVar10[1];
            *(undefined4 *)((int)puVar21 + iVar16) = *puVar10;
            ((undefined4 *)((int)puVar21 + iVar16))[1] = uVar22;
            uVar38 = *(undefined8 *)(*(int *)(iVar5 + 0x288) + iVar16);
            uVar22 = (undefined4)((ulonglong)uVar38 >> 0x20);
            uVar23 = (undefined4)uVar38;
            uVar37 = fusion_center_subscribe_all((int)uVar37,uVar20,uVar23,uVar22);
            if ((char)bVar24 < '\n') {
              uVar36 = fusion_center_subscribe_all((int)uVar36,uVar18,uVar23,uVar22);
            }
            bVar24 = bVar24 - 1;
            iVar16 = iVar16 + -8;
          }
          if (iVar4 < 4) {
            uVar35 = FUN_0c67ddfc((4.0 - (float)(longlong)iVar4) * *(float *)(iVar5 + 0x474));
            uVar38 = FUN_0c67ddfc((float)(longlong)iVar4 + 4.0);
            uVar38 = _fusion_async_cb((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),uVar13,uVar9);
            uVar35 = fusion_center_subscribe_all
                               ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar38,
                                (int)((ulonglong)uVar38 >> 0x20));
            uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fc00000);
          }
          *puVar21 = uVar35;
          uVar22 = (undefined4)((ulonglong)**(undefined8 **)(iVar5 + 0x288) >> 0x20);
          uVar23 = (undefined4)**(undefined8 **)(iVar5 + 0x288);
          uVar35 = fusion_center_subscribe_all((int)uVar36,uVar18,uVar23,uVar22);
          uVar36 = FUN_0c67ddd8(iVar4);
          uVar35 = _fusion_center_update_image((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
          uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
          uVar38 = fusion_center_subscribe_all((int)uVar35,uVar18,0,0x3ff00000);
          iVar4 = FUN_0c67e390((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),uVar13,uVar9);
          if ((iVar4 != 0) && (iVar4 = FUN_0c67e3cc((int)uVar35,uVar18,0,0x400c0000), iVar4 != 0)) {
            *(undefined1 *)(iVar5 + 0x1f1) = 8;
          }
          cVar17 = *(char *)(iVar5 + 0x1f1);
          if ('\0' < cVar17) {
            uVar35 = fusion_center_subscribe_all((int)uVar37,uVar20,uVar23,uVar22);
            uVar35 = _fusion_center_update_image
                               ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            *(char *)(iVar5 + 0x1f1) = cVar17 + -1;
          }
        }
      }
      else {
        *(undefined1 *)(iVar5 + 0x1f0) = 0;
      }
      *(undefined8 *)(iVar5 + 0x178) = uVar35;
      FUN_0c67db3c(in_stack_00000390,in_stack_00000394,*(undefined4 *)(iVar5 + 0x1c8),
                   *(undefined4 *)(iVar5 + 0x1cc));
      fVar29 = (float)FUN_0c67e49c();
      if ((fVar29 < *(float *)(iVar5 + 0x7c) != (NAN(fVar29) || NAN(*(float *)(iVar5 + 0x7c)))) ||
         (*(char *)(iVar5 + 0x58) != '\0')) {
        return 0;
      }
      iVar4 = FUN_0c0d0798(in_stack_00000390,uVar19,in_stack_00000420,uVar12,in_stack_00000418,
                           (int)in_stack_000003db);
      if (iVar4 == 0) {
        *(ulonglong *)(iRam200ec280 + 0x1c8) = CONCAT44(in_stack_00000394,in_stack_00000390);
        return 0;
      }
      connected(2,iVar4,0x59d);
      uVar12 = 0x5ea;
      goto LAB_0c0d30d4;
    }
    connected(2,iVar4,0x9b);
    connected(2,iVar4,0x568);
  }
  uVar12 = 0x5e7;
LAB_0c0d30d4:
  connected(2,iVar4,uVar12);
  return iVar4;
}


