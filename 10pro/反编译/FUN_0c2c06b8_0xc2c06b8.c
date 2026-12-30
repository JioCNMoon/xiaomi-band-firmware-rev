// FUN_0c2c06b8 @ 0xc2c06b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c2c06b8(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int in_r3;
  uint uVar5;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int iVar6;
  int unaff_r10;
  int iVar7;
  bool bVar8;
  
code_r0x0c2c06b8:
  if (in_r3 != 2) {
    FUN_0c2caef8();
  }
  do {
    unaff_r5 = unaff_r5 & 0xffffffdf;
    do {
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        FUN_0c2cadec();
      }
      if (unaff_r5 != 0) {
        FUN_0c2be4d4();
        goto LAB_0c2c0998;
      }
      FUN_0c2cabd4();
      FUN_0c2cabd4();
      uVar1 = 0;
      if (unaff_r10 == 0) {
        if (*(int *)(unaff_r7 + 8) == 2) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_0c2cae38();
        }
      }
      if (*(int *)(unaff_r4 + 0xa4) << 0x19 < 0) goto LAB_0c2c080e;
      FUN_0c2c9ca8();
      FUN_0c2c390c();
      while (uVar5 = (uint)*(byte *)(*(int *)(unaff_r7 + 4) + 0x19), uVar3 = uVar5 & 2,
            -1 < (int)(uVar5 << 0x1d)) {
        if (unaff_r10 == 0) goto LAB_0c2c0736;
        FUN_0c2be4d4();
LAB_0c2c080e:
        FUN_0c2be5c4();
      }
      if ((unaff_r10 == 0) && ((*(int *)(unaff_r7 + 8) != 2 || ((unaff_r9 & 1) != 0)))) {
        uVar3 = uVar3 | 1;
      }
LAB_0c2c0736:
      uVar5 = *(uint *)(unaff_r4 + 0xa8);
      if ((unaff_r9 & 0x40) != 0) {
        uVar3 = uVar3 | 0x40;
      }
      if (*(char *)(*(int *)(unaff_r7 + 4) + 0x18) == '\x10') {
        uVar3 = uVar3 | 4;
      }
      uVar3 = (int)(uVar5 << 0x1f) >> 0x1f & 0x10U | uVar3;
      uVar4 = uVar5 & 0x20000;
      if (*(int *)(unaff_r7 + 8) != 2) {
        if (uVar4 == 0) goto LAB_0c2c076a;
LAB_0c2c07fa:
        uVar3 = uVar3 | 0x20;
LAB_0c2c0776:
        if (unaff_r9 == uVar3) {
          iVar6 = *(int *)(unaff_r6 + 4);
          iVar7 = *(int *)(unaff_r6 + 8);
          if (*(int *)(unaff_r7 + 0xc) != 0) {
            iVar7 = iVar7 << 1;
          }
          if (iVar7 < 0) {
            iVar6 = (1 - *(int *)(unaff_r8 + 0xc)) * iVar7 + iVar6;
          }
          *(int *)(unaff_r6 + 0x18) = iVar6;
          *(int *)(unaff_r6 + 0x1c) = iVar7;
          if (unaff_r10 != 0) {
            FUN_0c2be87c();
            uVar2 = FUN_0c2bea2c();
            *(undefined4 *)(unaff_r6 + 0x14) = uVar2;
            uVar2 = FUN_0c2be81c();
            *(undefined4 *)(unaff_r6 + 0x14) = 0;
            FUN_0c2bea8c();
            return uVar2;
          }
          if (*(int *)(unaff_r7 + 8) == 2) {
            FUN_0c2be87c();
            uVar2 = FUN_0c2bea2c();
            *(undefined4 *)(unaff_r6 + 0x14) = uVar2;
            uVar2 = FUN_0c2be81c();
            *(undefined4 *)(unaff_r6 + 0x14) = 0;
            FUN_0c2bea8c();
            return uVar2;
          }
          iVar6 = uVar1 - 1;
          if (-1 < iVar6) {
            iVar7 = *(int *)(unaff_r8 + 0xc);
            while( true ) {
              if (iVar7 == 0) {
                return 1;
              }
              do {
                FUN_0c2bee58();
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
              bVar8 = iVar6 == 0;
              iVar6 = iVar6 + -1;
              if (bVar8) break;
              iVar7 = *(int *)(unaff_r8 + 0xc);
            }
            return 1;
          }
          return 1;
        }
LAB_0c2c0998:
        FUN_0c2be4d4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if ((unaff_r9 & 0x20) == 0) {
        if (uVar4 == 0) goto LAB_0c2c076a;
      }
      else if (uVar4 == 0) {
        uVar3 = uVar3 | 0x20;
LAB_0c2c076a:
        if ((-1 < (int)(uVar5 << 7)) || (*(int *)(unaff_r4 + 0xa4) << 0x18 < 0)) goto LAB_0c2c0776;
        if (*(int *)(unaff_r7 + 8) != 2) goto LAB_0c2c07fa;
      }
      FUN_0c2be4d4();
      unaff_r10 = 0;
      *(undefined4 *)(unaff_r7 + 8) = 2;
      unaff_r5 = uVar1 & 0xfffffffe;
      FUN_0c2c2b50();
      if ((int)(unaff_r5 << 0x1b) < 0) {
        if ((unaff_r9 & 2) == 0) {
          unaff_r9 = unaff_r9 & 0xffffffef;
        }
        else {
          FUN_0c2cadd0();
        }
        unaff_r5 = uVar1 & 0xffffffee;
      }
    } while (-1 < (int)(unaff_r5 << 0x1a));
    if ((unaff_r9 & 1) != 0) break;
    unaff_r9 = unaff_r9 & 0xffffffdf;
  } while( true );
  in_r3 = *(int *)(unaff_r7 + 8);
  goto code_r0x0c2c06b8;
}


