// FUN_0c1af100 @ 0xc1af100  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1af100(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar13;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  int iVar14;
  int iVar15;
  bool bVar16;
  
code_r0x0c1af100:
  if (param_1 == 0) {
    uVar5 = 1;
    goto LAB_0c1aee4e;
  }
  iVar4 = func_0x0c597140(unaff_r9,0x2cc76404);
  if (iVar4 != 0) goto LAB_0c1af918;
  param_4 = **(int **)(unaff_r6[2] + 0x44) + (unaff_r6[10] + (int)unaff_r5) * 0x18;
  *(undefined1 *)(param_4 + 9) = 2;
  if (unaff_r11 != -1) goto LAB_0c1af910;
  unaff_r11 = (uint)*(byte *)((int)unaff_r6 + 0x32) + unaff_r8;
  while( true ) {
    unaff_r8 = unaff_r8 + 1;
    if (*(int *)(unaff_r4 + 0x10) != 0x2c) break;
    FUN_0c1ac8b4();
    if (*(int *)(unaff_r4 + 0x10) != 0x124) {
LAB_0c1af8a0:
      FUN_0c1adfcc();
LAB_0c1af84a:
      FUN_0c1a2624(unaff_r5,unaff_r10,0xffffffff);
      unaff_r8 = -1;
LAB_0c1af006:
      FUN_0c1a1ab4(unaff_r5,unaff_r6,unaff_r8);
      if (*(int *)(unaff_r4 + 0x10) == 0x3b) {
        FUN_0c1ac8b4();
      }
      goto LAB_0c1ae81a;
    }
LAB_0c1aee32:
    FUN_0c1ac8b4();
    unaff_r5 = (int *)FUN_0c1adf60();
    if (*(int *)(unaff_r4 + 0x10) == 0x3c) {
      FUN_0c1ac8b4();
      if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c1af8a0;
      iVar4 = *(int *)(unaff_r4 + 0x18);
      FUN_0c1ac8b4();
      param_4 = *(int *)(unaff_r4 + 0x10);
      unaff_r9 = iVar4 + 0x10;
      if (param_4 == 0x3e) {
        FUN_0c1ac8b4();
        param_1 = func_0x0c597140(unaff_r9,unaff_r10);
        goto code_r0x0c1af100;
      }
      FUN_0c1adfcc();
LAB_0c1af910:
      FUN_0c1a18c4();
LAB_0c1af918:
      iVar4 = unaff_r9;
      FUN_0c1adc20(*(undefined4 *)(unaff_r4 + 0x34),0x2cbbd684);
      FUN_0c1a18c4();
      unaff_r7 = (int *)*unaff_r7;
      if (-1 < unaff_r4 + -0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (SBORROW4(unaff_r4,0xbb)) {
        do {
          iVar10 = FUN_0c1adfcc();
          if (iVar4 != 0) {
            unaff_r7[1] = iVar10;
            FUN_0c1a28fc(iVar10,unaff_r10);
            iVar10 = unaff_r7[1];
          }
          cVar11 = *(char *)(iVar10 + 0x34);
          if ((int)unaff_r5 < 1) {
            *(char *)(iVar10 + 0x34) = cVar11 + (char)unaff_r5;
          }
          else {
            unaff_r7[1] = iVar10;
            FUN_0c1a1cc8(iVar10,cVar11,unaff_r5);
            FUN_0c1a1f58(unaff_r7[1],unaff_r5);
          }
          iVar13 = *(int *)(unaff_r4 + 0x30);
          uVar7 = (uint)*(byte *)(iVar13 + 0x32);
          iVar4 = *(int *)(iVar13 + 0x28);
          iVar15 = uVar7 - 1;
          iVar10 = *(int *)(iVar13 + 8);
          iVar14 = (iVar15 + iVar4) * 0x18;
          do {
            if (iVar15 == -1) {
              iVar14 = 0;
              goto LAB_0c1aea00;
            }
            iVar15 = iVar15 + -1;
            iVar12 = **(int **)(iVar10 + 0x44) + iVar14;
            iVar14 = iVar14 + -0x18;
          } while (*(char *)(iVar12 + 9) == '\x03');
          iVar14 = *(byte *)(iVar12 + 10) + 1;
LAB_0c1aea00:
          iVar15 = iVar14 + 4;
          while( true ) {
            *(char *)(iVar13 + 0x32) = (char)uVar7 + '\x01';
            iVar4 = **(int **)(iVar10 + 0x44) + (iVar4 + uVar7) * 0x18;
            *(char *)(iVar4 + 10) = (char)iVar14;
            uVar3 = FUN_0c1adde0();
            iVar14 = iVar14 + 1;
            *(undefined2 *)(iVar4 + 0xc) = uVar3;
            if (iVar14 == iVar15) break;
            uVar7 = (uint)*(byte *)(iVar13 + 0x32);
            iVar10 = *(int *)(iVar13 + 8);
            iVar4 = *(int *)(iVar13 + 0x28);
          }
          piVar9 = *(int **)(unaff_r7[5] + 0xc);
          bVar2 = *(byte *)(piVar9 + 3);
          while (*(byte *)(unaff_r7[5] + 0x32) < bVar2) {
            piVar9 = (int *)*piVar9;
            bVar2 = *(byte *)(piVar9 + 3);
          }
          *(undefined1 *)((int)piVar9 + 0xd) = 1;
          iVar4 = unaff_r7[5];
          *(undefined1 *)(iVar4 + 0x36) = 1;
          FUN_0c1a1f2c(iVar4,3);
          unaff_r5 = *(int **)(unaff_r4 + 0x30);
          unaff_r10 = (int *)(unaff_r7[2] + -4);
          iVar4 = *(int *)(unaff_r4 + 0x10);
          if (iVar4 == 0x103) goto code_r0x0c1aea8c;
          FUN_0c1adfcc();
          FUN_0c1ac7e8();
        } while( true );
      }
      if (SBORROW4(unaff_r4,0xbb)) {
        return;
      }
      if (!SBORROW4(unaff_r4,0xbb)) {
        if (!SBORROW4(unaff_r4,0xbb)) goto LAB_0c1af944;
        goto LAB_0c1af006;
      }
      if (*(byte *)(unaff_r7 + 0x10) - 0x12 < 2) goto LAB_0c1af84a;
      FUN_0c1a28fc(unaff_r5,unaff_r10);
      goto LAB_0c1af006;
    }
    uVar5 = 0;
LAB_0c1aee4e:
    *(undefined1 *)(**(int **)(unaff_r6[2] + 0x44) + (unaff_r6[10] + (int)unaff_r5) * 0x18 + 9) =
         uVar5;
  }
  if (*(int *)(unaff_r4 + 0x10) != 0x3d) {
    iVar4 = *(int *)(unaff_r4 + 0x30);
    *(undefined1 *)(unaff_r7 + 0x10) = 0;
    uVar5 = *(undefined1 *)(iVar4 + 0x34);
    goto LAB_0c1aee82;
  }
  unaff_r10 = unaff_r7 + 0x10;
  FUN_0c1ac8b4();
  FUN_0c1afc98();
  param_4 = 1;
  if (*(int *)(unaff_r4 + 0x10) == 0x2c) {
    unaff_r7[5] = unaff_r8;
    param_4 = 1;
    do {
      FUN_0c1ac8b4();
      FUN_0c1a28fc(*(undefined4 *)(unaff_r4 + 0x30),unaff_r10);
      FUN_0c1afc98();
      param_4 = param_4 + 1;
    } while (*(int *)(unaff_r4 + 0x10) == 0x2c);
    unaff_r8 = unaff_r7[5];
  }
  iVar4 = **(int **)(unaff_r6[2] + 0x44) + ((int)unaff_r5 + unaff_r6[10]) * 0x18;
  unaff_r9 = unaff_r8;
  if (unaff_r8 == param_4) {
    if ((*(char *)(iVar4 + 9) != '\x01') ||
       (iVar10 = FUN_0c1a18d0(unaff_r6,unaff_r10,iVar4), iVar10 == 0)) {
      iVar4 = *(int *)(unaff_r4 + 0x30);
      if (*(byte *)(unaff_r7 + 0x10) - 0x12 < 2) {
        FUN_0c1a2624(iVar4,unaff_r10,1);
      }
      else if (*(byte *)(unaff_r7 + 0x10) != 0) {
        FUN_0c1a28fc(iVar4,unaff_r10);
      }
      unaff_r8 = 0;
      goto LAB_0c1af6f6;
    }
    *(undefined1 *)(iVar4 + 9) = 3;
    FUN_0c1ade94();
    *(char *)((int)unaff_r6 + 0x32) = *(char *)((int)unaff_r6 + 0x32) + '\x01';
  }
  else {
LAB_0c1af944:
    iVar4 = *(int *)(unaff_r4 + 0x30);
    unaff_r8 = unaff_r9 - param_4;
    if (*(byte *)(unaff_r7 + 0x10) - 0x12 < 2) {
      FUN_0c1a2624(iVar4,unaff_r10,unaff_r8 + 1U & ~((int)(unaff_r8 + 1U) >> 0x1f));
      if (unaff_r8 < 1) goto LAB_0c1af6f6;
LAB_0c1aee8a:
      FUN_0c1a1f58(iVar4,unaff_r8);
    }
    else {
      if (*(byte *)(unaff_r7 + 0x10) != 0) {
        FUN_0c1a28fc(iVar4,unaff_r10);
      }
      uVar5 = *(undefined1 *)(iVar4 + 0x34);
      if (0 < unaff_r8) {
LAB_0c1aee82:
        FUN_0c1a1cc8(iVar4,uVar5,unaff_r8);
        goto LAB_0c1aee8a;
      }
LAB_0c1af6f6:
      *(char *)(iVar4 + 0x34) = *(char *)(iVar4 + 0x34) + (char)unaff_r8;
    }
    FUN_0c1ade94();
  }
  if (unaff_r11 != -1) {
    iVar4 = *(int *)(unaff_r4 + 0x30);
    piVar9 = *(int **)(iVar4 + 0xc);
    bVar2 = *(byte *)(piVar9 + 3);
    while (unaff_r11 + 1 < (int)(uint)bVar2) {
      piVar9 = (int *)*piVar9;
      bVar2 = *(byte *)(piVar9 + 3);
    }
    *(undefined1 *)((int)piVar9 + 0xd) = 1;
    *(undefined1 *)(iVar4 + 0x36) = 1;
    *(undefined1 *)(*(int *)(iVar4 + 0xc) + 0xf) = 1;
    do {
      bVar16 = unaff_r11 == 0;
      unaff_r11 = unaff_r11 + -1;
      if (bVar16) {
        iVar10 = 0;
        goto LAB_0c1aeee8;
      }
      iVar10 = **(int **)(*(int *)(iVar4 + 8) + 0x44) + (*(int *)(iVar4 + 0x28) + unaff_r11) * 0x18;
    } while (*(char *)(iVar10 + 9) == '\x03');
    iVar10 = *(byte *)(iVar10 + 10) + 1;
LAB_0c1aeee8:
    FUN_0c1a1d48(iVar4,0x37,iVar10);
  }
LAB_0c1ae81a:
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar7 = (uint)*(byte *)(iVar4 + 0x32);
  do {
    uVar7 = uVar7 - 1;
    if (uVar7 == 0xffffffff) {
      cVar11 = '\0';
      goto LAB_0c1ae846;
    }
    iVar10 = **(int **)(*(int *)(iVar4 + 8) + 0x44) + (*(int *)(iVar4 + 0x28) + uVar7) * 0x18;
  } while (*(char *)(iVar10 + 9) == '\x03');
  cVar11 = *(char *)(iVar10 + 10) + '\x01';
LAB_0c1ae846:
  *(char *)(iVar4 + 0x34) = cVar11;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
code_r0x0c1aea8c:
  FUN_0c1ac8b4();
  iVar4 = FUN_0c1a1e40(unaff_r5,0x4b,unaff_r7[4],0);
  *(undefined1 *)((int)unaff_r7 + 0x36) = 0;
  *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r5 + 0x32);
  uVar6 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x10);
  uVar8 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x1c);
  *(undefined1 *)((int)unaff_r7 + 0x35) = 0;
  unaff_r7[0xb] = uVar8;
  unaff_r7[0xc] = uVar6;
  uVar7 = unaff_r5[3];
  if ((uVar7 != 0) && (uVar7 = (uint)*(byte *)(uVar7 + 0xf), uVar7 != 0)) {
    uVar7 = 1;
  }
  *(char *)((int)unaff_r7 + 0x37) = (char)uVar7;
  unaff_r7[10] = unaff_r5[3];
  unaff_r5[3] = (int)(unaff_r7 + 10);
  FUN_0c1ade94();
  FUN_0c1a1f58(unaff_r5,unaff_r10);
  FUN_0c1af9b0();
  FUN_0c1ae3fc(unaff_r5);
  iVar10 = FUN_0c1a1bac(unaff_r5);
  iVar10 = iVar10 - (iVar4 + 1);
  if (iVar10 < 0x20000) {
    *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) =
         *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) & 0x7fff | iVar10 * 0x8000;
    unaff_r10 = (int *)unaff_r7[4];
    FUN_0c1a1d48(unaff_r5,0x4c,unaff_r10);
    FUN_0c1a535c(unaff_r5,unaff_r7[3]);
    iVar10 = FUN_0c1a1e40(unaff_r5,0x4d,unaff_r10,0);
    iVar4 = iVar10 - iVar4;
    if (iVar4 < 0x20000) {
      uVar6 = unaff_r7[3];
      *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar10 * 4) =
           *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar10 * 4) & 0x7fff | iVar4 * 0x8000;
      FUN_0c1a535c(unaff_r5,uVar6);
      if (*(int *)(unaff_r4 + 0x10) != 0x106) {
        if (unaff_r6 != *(int **)(unaff_r4 + 4)) {
          uVar8 = *(undefined4 *)(unaff_r4 + 0x34);
          unaff_r5 = (int *)FUN_0c1aae90();
          uVar6 = FUN_0c1aae90();
          FUN_0c1adc20(uVar8,0x2cbbd630,unaff_r5,uVar6);
          FUN_0c1ac7e8();
          FUN_0c1ac8b4();
          if (*(int *)(unaff_r4 + 0x10) == 0x109) {
            FUN_0c1ac8b4();
            unaff_r6 = *(int **)(unaff_r4 + 0x30);
            unaff_r5 = (int *)(uint)*(byte *)((int)unaff_r6 + 0x32);
            if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c1af8a0;
            FUN_0c1ac8b4();
            FUN_0c1adf60();
            FUN_0c1ae1e8();
            FUN_0c1afa20();
            iVar4 = **(int **)(unaff_r6[2] + 0x44) + (unaff_r6[10] + (int)unaff_r5) * 0x18;
            if (*(char *)(iVar4 + 9) == '\x03') {
              uRam00000004 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xc1af9ac);
              (*pcVar1)();
            }
            *(int *)(*(int *)(*unaff_r6 + 0x48) + *(short *)(iVar4 + 0xc) * 0xc + 4) = unaff_r6[4];
            goto LAB_0c1ae81a;
          }
          unaff_r6 = *(int **)(unaff_r4 + 0x30);
          if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c1af8a0;
          unaff_r8 = 0;
          unaff_r11 = -1;
          unaff_r10 = (int *)0x2cbbd67c;
          goto LAB_0c1aee32;
        }
        FUN_0c1adfcc();
        FUN_0c1adfcc();
      }
      FUN_0c1ac8b4();
      FUN_0c1ae3fc(unaff_r8);
      goto LAB_0c1ae81a;
    }
  }
  FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf80);
  uVar6 = FUN_0c1a19d0(unaff_r5);
  iVar14 = *(int *)(unaff_r4 + 0x44);
  iVar15 = *(int *)(iVar14 + 0x10);
  iVar10 = FUN_0c1ac8fc(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(iVar14 + 0xc),iVar15,
                        iVar14 + 0x14);
  iVar13 = iVar15 * 0x10;
  *(int *)(iVar14 + 0xc) = iVar10;
  *(int *)(iVar10 + iVar13) = unaff_r8;
  *(int *)(*(int *)(iVar14 + 0xc) + iVar13 + 8) = iVar4;
  *(undefined1 *)(*(int *)(iVar14 + 0xc) + iVar13 + 0xc) =
       *(undefined1 *)(*(int *)(unaff_r4 + 0x30) + 0x32);
  *(undefined1 *)(*(int *)(iVar14 + 0xc) + iVar13 + 0xd) = 0;
  *(undefined4 *)(*(int *)(iVar14 + 0xc) + iVar13 + 4) = uVar6;
  *(int *)(iVar14 + 0x10) = iVar15 + 1;
  goto LAB_0c1ae81a;
}


