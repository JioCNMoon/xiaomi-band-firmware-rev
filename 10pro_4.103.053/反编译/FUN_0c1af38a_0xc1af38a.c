// FUN_0c1af38a @ 0xc1af38a  (thumb)

/* WARNING: Instruction at (ram,0x0c1af84c) overlaps instruction at (ram,0x0c1af84a)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1af38a(void)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  int in_r3;
  int unaff_r4;
  int iVar13;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 uVar14;
  int unaff_r9;
  int *unaff_r10;
  int in_r12;
  int iVar15;
  bool bVar16;
  
  if (in_r3 < 0x20000) {
    *(uint *)(in_r12 + unaff_r9 * 4) = *(uint *)(in_r12 + unaff_r9 * 4) & 0x7fff | in_r3 << 0xf;
    iVar6 = FUN_0c1a1e40();
    unaff_r9 = iVar6 - unaff_r9;
    if (unaff_r9 < 0x20000) {
      *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar6 * 4) =
           *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar6 * 4) & 0x7fff | unaff_r9 * 0x8000;
      FUN_0c1a535c();
LAB_0c1af3d8:
      if (*(int *)(unaff_r4 + 0x10) == 0x106) goto LAB_0c1af4a0;
      if (unaff_r6 == *(int **)(unaff_r4 + 4)) {
        FUN_0c1adfcc();
        FUN_0c1adfcc();
        goto LAB_0c1af4a0;
      }
      uVar14 = *(undefined4 *)(unaff_r4 + 0x34);
      unaff_r5 = (int *)FUN_0c1aae90();
      uVar4 = FUN_0c1aae90();
      FUN_0c1adc20(uVar14,0x2cbbd630,unaff_r5,uVar4);
      FUN_0c1ac7e8();
      FUN_0c1ac8b4();
      if (*(int *)(unaff_r4 + 0x10) == 0x109) {
        FUN_0c1ac8b4();
        unaff_r6 = *(int **)(unaff_r4 + 0x30);
        unaff_r5 = (int *)(uint)*(byte *)((int)unaff_r6 + 0x32);
        if (*(int *)(unaff_r4 + 0x10) == 0x124) {
          FUN_0c1ac8b4();
          FUN_0c1adf60();
          FUN_0c1ae1e8();
          FUN_0c1afa20();
          iVar6 = **(int **)(unaff_r6[2] + 0x44) + (unaff_r6[10] + (int)unaff_r5) * 0x18;
          if (*(char *)(iVar6 + 9) == '\x03') {
            uRam00000004 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc1af9ac);
            (*pcVar1)();
          }
          *(int *)(*(int *)(*unaff_r6 + 0x48) + *(short *)(iVar6 + 0xc) * 0xc + 4) = unaff_r6[4];
          goto LAB_0c1ae81a;
        }
LAB_0c1af8a0:
        FUN_0c1adfcc();
LAB_0c1af8aa:
        FUN_0c1a2624(unaff_r5,unaff_r10,0xffffffff);
LAB_0c1af84a:
        unaff_r8 = -1;
LAB_0c1af006:
        FUN_0c1a1ab4(unaff_r5,unaff_r6,unaff_r8);
        if (*(int *)(unaff_r4 + 0x10) == 0x3b) {
          FUN_0c1ac8b4();
        }
        goto LAB_0c1ae81a;
      }
      unaff_r6 = *(int **)(unaff_r4 + 0x30);
      if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c1af8a0;
      unaff_r8 = 0;
      iVar6 = -1;
      unaff_r10 = (int *)0x2cbbd67c;
LAB_0c1aee32:
      FUN_0c1ac8b4();
      unaff_r5 = (int *)FUN_0c1adf60();
      if (*(int *)(unaff_r4 + 0x10) != 0x3c) {
        uVar7 = 0;
LAB_0c1aee4e:
        *(undefined1 *)(**(int **)(unaff_r6[2] + 0x44) + (unaff_r6[10] + (int)unaff_r5) * 0x18 + 9)
             = uVar7;
LAB_0c1aee62:
        unaff_r8 = unaff_r8 + 1;
        if (*(int *)(unaff_r4 + 0x10) == 0x2c) goto LAB_0c1af09e;
        if (*(int *)(unaff_r4 + 0x10) == 0x3d) {
          unaff_r10 = unaff_r7 + 0x10;
          FUN_0c1ac8b4();
          FUN_0c1afc98();
          iVar10 = 1;
          if (*(int *)(unaff_r4 + 0x10) == 0x2c) {
            unaff_r7[5] = unaff_r8;
            iVar10 = 1;
            do {
              FUN_0c1ac8b4();
              FUN_0c1a28fc(*(undefined4 *)(unaff_r4 + 0x30),unaff_r10);
              FUN_0c1afc98();
              iVar10 = iVar10 + 1;
            } while (*(int *)(unaff_r4 + 0x10) == 0x2c);
            unaff_r8 = unaff_r7[5];
          }
          iVar13 = **(int **)(unaff_r6[2] + 0x44) + ((int)unaff_r5 + unaff_r6[10]) * 0x18;
          iVar5 = unaff_r8;
          if (unaff_r8 != iVar10) goto LAB_0c1af944;
          if ((*(char *)(iVar13 + 9) != '\x01') ||
             (iVar5 = FUN_0c1a18d0(unaff_r6,unaff_r10,iVar13), iVar5 == 0)) {
            iVar13 = *(int *)(unaff_r4 + 0x30);
            if (*(byte *)(unaff_r7 + 0x10) - 0x12 < 2) {
              FUN_0c1a2624(iVar13,unaff_r10,1);
            }
            else if (*(byte *)(unaff_r7 + 0x10) != 0) {
              FUN_0c1a28fc(iVar13,unaff_r10);
            }
            unaff_r8 = 0;
            goto LAB_0c1af6f6;
          }
          *(undefined1 *)(iVar13 + 9) = 3;
          FUN_0c1ade94();
          *(char *)((int)unaff_r6 + 0x32) = *(char *)((int)unaff_r6 + 0x32) + '\x01';
          goto LAB_0c1aee9a;
        }
        iVar13 = *(int *)(unaff_r4 + 0x30);
        *(undefined1 *)(unaff_r7 + 0x10) = 0;
        uVar7 = *(undefined1 *)(iVar13 + 0x34);
        goto LAB_0c1aee82;
      }
      FUN_0c1ac8b4();
      if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c1af8a0;
      iVar5 = *(int *)(unaff_r4 + 0x18);
      FUN_0c1ac8b4();
      iVar10 = *(int *)(unaff_r4 + 0x10);
      iVar5 = iVar5 + 0x10;
      if (iVar10 == 0x3e) {
        FUN_0c1ac8b4();
        iVar13 = func_0x0c597140(iVar5,0x2cbbd67c);
        if (iVar13 == 0) {
          uVar7 = 1;
          goto LAB_0c1aee4e;
        }
        iVar13 = func_0x0c597140(iVar5,0x2cc76404);
        if (iVar13 != 0) goto LAB_0c1af918;
        iVar10 = **(int **)(unaff_r6[2] + 0x44) + (unaff_r6[10] + (int)unaff_r5) * 0x18;
        *(undefined1 *)(iVar10 + 9) = 2;
        if (iVar6 != -1) goto LAB_0c1af910;
        iVar6 = (uint)*(byte *)((int)unaff_r6 + 0x32) + unaff_r8;
        goto LAB_0c1aee62;
      }
      FUN_0c1adfcc();
LAB_0c1af910:
      FUN_0c1a18c4();
LAB_0c1af918:
      iVar13 = iVar5;
      FUN_0c1adc20(*(undefined4 *)(unaff_r4 + 0x34),0x2cbbd684);
      FUN_0c1a18c4();
      unaff_r7 = (int *)*unaff_r7;
      if (-1 < unaff_r4 + -0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (SBORROW4(unaff_r4,0xbb)) {
        do {
          iVar6 = FUN_0c1adfcc();
          if (iVar13 != 0) {
            unaff_r7[1] = iVar6;
            FUN_0c1a28fc(iVar6,unaff_r10);
            iVar6 = unaff_r7[1];
          }
          cVar11 = *(char *)(iVar6 + 0x34);
          if ((int)unaff_r5 < 1) {
            *(char *)(iVar6 + 0x34) = cVar11 + (char)unaff_r5;
          }
          else {
            unaff_r7[1] = iVar6;
            FUN_0c1a1cc8(iVar6,cVar11,unaff_r5);
            FUN_0c1a1f58(unaff_r7[1],unaff_r5);
          }
          iVar10 = *(int *)(unaff_r4 + 0x30);
          uVar8 = (uint)*(byte *)(iVar10 + 0x32);
          iVar6 = *(int *)(iVar10 + 0x28);
          iVar15 = uVar8 - 1;
          iVar5 = *(int *)(iVar10 + 8);
          iVar13 = (iVar15 + iVar6) * 0x18;
          do {
            if (iVar15 == -1) {
              iVar13 = 0;
              goto LAB_0c1aea00;
            }
            iVar15 = iVar15 + -1;
            iVar12 = **(int **)(iVar5 + 0x44) + iVar13;
            iVar13 = iVar13 + -0x18;
          } while (*(char *)(iVar12 + 9) == '\x03');
          iVar13 = *(byte *)(iVar12 + 10) + 1;
LAB_0c1aea00:
          iVar15 = iVar13 + 4;
          while( true ) {
            *(char *)(iVar10 + 0x32) = (char)uVar8 + '\x01';
            iVar6 = **(int **)(iVar5 + 0x44) + (iVar6 + uVar8) * 0x18;
            *(char *)(iVar6 + 10) = (char)iVar13;
            uVar3 = FUN_0c1adde0();
            iVar13 = iVar13 + 1;
            *(undefined2 *)(iVar6 + 0xc) = uVar3;
            if (iVar13 == iVar15) break;
            uVar8 = (uint)*(byte *)(iVar10 + 0x32);
            iVar5 = *(int *)(iVar10 + 8);
            iVar6 = *(int *)(iVar10 + 0x28);
          }
          piVar9 = *(int **)(unaff_r7[5] + 0xc);
          bVar2 = *(byte *)(piVar9 + 3);
          while (*(byte *)(unaff_r7[5] + 0x32) < bVar2) {
            piVar9 = (int *)*piVar9;
            bVar2 = *(byte *)(piVar9 + 3);
          }
          *(undefined1 *)((int)piVar9 + 0xd) = 1;
          iVar6 = unaff_r7[5];
          *(undefined1 *)(iVar6 + 0x36) = 1;
          FUN_0c1a1f2c(iVar6,3);
          unaff_r5 = *(int **)(unaff_r4 + 0x30);
          unaff_r10 = (int *)(unaff_r7[2] + -4);
          iVar13 = *(int *)(unaff_r4 + 0x10);
          if (iVar13 == 0x103) goto code_r0x0c1aea8c;
          FUN_0c1adfcc();
          FUN_0c1ac7e8();
        } while( true );
      }
      if (SBORROW4(unaff_r4,0xbb)) {
        return;
      }
      if (SBORROW4(unaff_r4,0xbb)) {
        if (*(byte *)(unaff_r7 + 0x10) - 0x12 < 2) goto LAB_0c1af8aa;
        FUN_0c1a28fc(unaff_r5,0x2cbbd67c);
        goto LAB_0c1af006;
      }
      if (SBORROW4(unaff_r4,0xbb)) goto LAB_0c1af84a;
LAB_0c1af944:
      iVar13 = *(int *)(unaff_r4 + 0x30);
      unaff_r8 = iVar5 - iVar10;
      if (*(byte *)(unaff_r7 + 0x10) - 0x12 < 2) {
        FUN_0c1a2624(iVar13,unaff_r10,unaff_r8 + 1U & ~((int)(unaff_r8 + 1U) >> 0x1f));
        if (unaff_r8 < 1) goto LAB_0c1af6f6;
LAB_0c1aee8a:
        FUN_0c1a1f58(iVar13,unaff_r8);
      }
      else {
        if (*(byte *)(unaff_r7 + 0x10) != 0) {
          FUN_0c1a28fc(iVar13,unaff_r10);
        }
        uVar7 = *(undefined1 *)(iVar13 + 0x34);
        if (0 < unaff_r8) {
LAB_0c1aee82:
          FUN_0c1a1cc8(iVar13,uVar7,unaff_r8);
          goto LAB_0c1aee8a;
        }
LAB_0c1af6f6:
        *(char *)(iVar13 + 0x34) = *(char *)(iVar13 + 0x34) + (char)unaff_r8;
      }
      FUN_0c1ade94();
LAB_0c1aee9a:
      if (iVar6 != -1) {
        iVar5 = *(int *)(unaff_r4 + 0x30);
        piVar9 = *(int **)(iVar5 + 0xc);
        bVar2 = *(byte *)(piVar9 + 3);
        while (iVar6 + 1 < (int)(uint)bVar2) {
          piVar9 = (int *)*piVar9;
          bVar2 = *(byte *)(piVar9 + 3);
        }
        *(undefined1 *)((int)piVar9 + 0xd) = 1;
        *(undefined1 *)(iVar5 + 0x36) = 1;
        *(undefined1 *)(*(int *)(iVar5 + 0xc) + 0xf) = 1;
        do {
          bVar16 = iVar6 == 0;
          iVar6 = iVar6 + -1;
          if (bVar16) {
            iVar6 = 0;
            goto LAB_0c1aeee8;
          }
          iVar10 = **(int **)(*(int *)(iVar5 + 8) + 0x44) + (*(int *)(iVar5 + 0x28) + iVar6) * 0x18;
        } while (*(char *)(iVar10 + 9) == '\x03');
        iVar6 = *(byte *)(iVar10 + 10) + 1;
LAB_0c1aeee8:
        FUN_0c1a1d48(iVar5,0x37,iVar6);
      }
      goto LAB_0c1ae81a;
    }
  }
LAB_0c1af604:
  FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf80);
  uVar4 = FUN_0c1a19d0(unaff_r5);
  iVar10 = *(int *)(unaff_r4 + 0x44);
  iVar13 = *(int *)(iVar10 + 0x10);
  iVar6 = FUN_0c1ac8fc(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(iVar10 + 0xc),iVar13,
                       iVar10 + 0x14);
  iVar5 = iVar13 * 0x10;
  *(int *)(iVar10 + 0xc) = iVar6;
  *(int *)(iVar6 + iVar5) = unaff_r8;
  *(int *)(*(int *)(iVar10 + 0xc) + iVar5 + 8) = unaff_r9;
  *(undefined1 *)(*(int *)(iVar10 + 0xc) + iVar5 + 0xc) =
       *(undefined1 *)(*(int *)(unaff_r4 + 0x30) + 0x32);
  *(undefined1 *)(*(int *)(iVar10 + 0xc) + iVar5 + 0xd) = 0;
  *(undefined4 *)(*(int *)(iVar10 + 0xc) + iVar5 + 4) = uVar4;
  *(int *)(iVar10 + 0x10) = iVar13 + 1;
LAB_0c1ae81a:
  iVar6 = *(int *)(unaff_r4 + 0x30);
  uVar8 = (uint)*(byte *)(iVar6 + 0x32);
  do {
    uVar8 = uVar8 - 1;
    if (uVar8 == 0xffffffff) {
      cVar11 = '\0';
      goto LAB_0c1ae846;
    }
    iVar5 = **(int **)(*(int *)(iVar6 + 8) + 0x44) + (*(int *)(iVar6 + 0x28) + uVar8) * 0x18;
  } while (*(char *)(iVar5 + 9) == '\x03');
  cVar11 = *(char *)(iVar5 + 10) + '\x01';
LAB_0c1ae846:
  *(char *)(iVar6 + 0x34) = cVar11;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
LAB_0c1af4a0:
  FUN_0c1ac8b4();
  FUN_0c1ae3fc(unaff_r8);
  goto LAB_0c1ae81a;
LAB_0c1af09e:
  FUN_0c1ac8b4();
  if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c1af8a0;
  goto LAB_0c1aee32;
code_r0x0c1aea8c:
  FUN_0c1ac8b4();
  unaff_r9 = FUN_0c1a1e40(unaff_r5,0x4b,unaff_r7[4],0);
  *(undefined1 *)((int)unaff_r7 + 0x36) = 0;
  *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r5 + 0x32);
  uVar4 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x10);
  uVar14 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x1c);
  *(undefined1 *)((int)unaff_r7 + 0x35) = 0;
  unaff_r7[0xb] = uVar14;
  unaff_r7[0xc] = uVar4;
  uVar8 = unaff_r5[3];
  if ((uVar8 != 0) && (uVar8 = (uint)*(byte *)(uVar8 + 0xf), uVar8 != 0)) {
    uVar8 = 1;
  }
  *(char *)((int)unaff_r7 + 0x37) = (char)uVar8;
  unaff_r7[10] = unaff_r5[3];
  unaff_r5[3] = (int)(unaff_r7 + 10);
  FUN_0c1ade94();
  FUN_0c1a1f58(unaff_r5,unaff_r10);
  FUN_0c1af9b0();
  FUN_0c1ae3fc(unaff_r5);
  iVar6 = FUN_0c1a1bac(unaff_r5);
  iVar6 = iVar6 - (unaff_r9 + 1);
  if (0x1ffff < iVar6) goto LAB_0c1af604;
  *(uint *)(*(int *)(*unaff_r5 + 0x34) + unaff_r9 * 4) =
       *(uint *)(*(int *)(*unaff_r5 + 0x34) + unaff_r9 * 4) & 0x7fff | iVar6 * 0x8000;
  unaff_r10 = (int *)unaff_r7[4];
  FUN_0c1a1d48(unaff_r5,0x4c,unaff_r10);
  FUN_0c1a535c(unaff_r5,unaff_r7[3]);
  iVar6 = FUN_0c1a1e40(unaff_r5,0x4d,unaff_r10,0);
  unaff_r9 = iVar6 - unaff_r9;
  if (0x1ffff < unaff_r9) goto LAB_0c1af604;
  uVar4 = unaff_r7[3];
  *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar6 * 4) =
       *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar6 * 4) & 0x7fff | unaff_r9 * 0x8000;
  FUN_0c1a535c(unaff_r5,uVar4);
  goto LAB_0c1af3d8;
}


