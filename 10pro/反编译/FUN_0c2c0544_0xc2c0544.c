// FUN_0c2c0544 @ 0xc2c0544  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c2c0544(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  undefined4 uStack_48;
  uint uStack_40;
  uint uStack_34;
  ushort uStack_30;
  ushort uStack_2e;
  ushort uStack_2c;
  
  piVar12 = (int *)*param_1;
  uVar13 = piVar12[4];
  iVar8 = *(int *)*piVar12;
  iVar5 = ((int *)*piVar12)[1];
  uVar6 = uVar13 & 4;
  FUN_0c2c2cd4(iVar8);
  uVar9 = *(byte *)(iVar8 + 0x17b) & 2;
  if (((int)((uint)*(byte *)(iVar8 + 0x17b) << 0x1d) < 0) || (*(short *)(iVar8 + 0x174) != 0)) {
    uVar9 = uVar9 | 1;
  }
  if (*(char *)(iVar8 + 0x17c) == '\x10') {
    uVar10 = (uVar9 | 4) ^ uVar13;
    if ((uVar10 & 2) != 0) {
      bVar18 = true;
      bVar17 = true;
      if ((uVar13 & 2) != 0) goto LAB_0c2c08f4;
LAB_0c2c064a:
      bVar18 = bVar17;
      uStack_40 = uVar9 & 1;
      FUN_0c2c2da0(iVar8,1,0xffffffff);
      goto LAB_0c2c065e;
    }
    uStack_40 = 0;
LAB_0c2c0668:
    if (-1 < piVar12[5] << 0x1d) {
      FUN_0c2c2b50(iVar8,0,100000);
      goto joined_r0x0c2c067e;
    }
  }
  else {
    uVar10 = uVar13 ^ uVar9;
    if ((uVar10 & 2) == 0) {
      uStack_40 = 0;
    }
    else {
      bVar18 = false;
      bVar17 = bVar18;
      if ((uVar13 & 2) == 0) goto LAB_0c2c064a;
LAB_0c2c08f4:
      FUN_0c2c2d70(iVar8);
      uStack_40 = 0;
LAB_0c2c065e:
      uVar10 = uVar10 & 0xfffffffd;
      if (bVar18) goto LAB_0c2c0668;
    }
  }
  FUN_0c2c2b50(iVar8,0,0xffffffff);
joined_r0x0c2c067e:
  if (uVar6 == 0) {
    uStack_48 = 0xffffffff;
    uVar15 = 0;
  }
  else {
    uVar15 = uVar9 & 1;
    uStack_48 = 100000;
  }
  if ((int)(uVar10 << 0x19) < 0) {
    uVar15 = 2;
    uVar10 = uVar10 & 0xffffffbf;
  }
  if (uStack_40 != 0) {
    iVar14 = FUN_0c2bc9e8(&uStack_34,uStack_48,*(undefined4 *)(iVar8 + 0x2f4),100000);
    if ((iVar14 == 0) || (iVar14 = FUN_0c2bd3e8(uStack_34), iVar14 != 0)) {
      if (uVar15 == 1) {
        uVar15 = 0;
        uStack_40 = 2;
      }
    }
    else {
      uStack_40 = 0;
    }
  }
  if ((int)(uVar10 << 0x1d) < 0) {
    if (uVar6 == 0) {
      FUN_0c2c2af0(iVar8);
    }
    else {
      FUN_0c2c2d3c();
    }
    uVar10 = uVar10 & 0xfffffffb;
  }
  if ((uVar10 & 1) == 0) {
    bVar18 = false;
    goto LAB_0c2c068c;
  }
  if ((uVar9 & 1) == 0) {
    uVar1 = 0xffff;
    if (uVar6 == 0) {
      uVar1 = 0xff;
    }
    bVar17 = (uVar13 & 0x20) == 0;
    if (!bVar17) {
      uVar10 = uVar10 & 0xffffffdf;
    }
    bVar18 = false;
    FUN_0c2cae68(iVar8,uVar1,bVar17);
  }
  else {
    if (uStack_40 != 0) goto LAB_0c2c090e;
    if (uVar6 == 0) {
      puVar7 = (undefined1 *)param_1[4];
      if (puVar7 == (undefined1 *)0x0) {
        uVar15 = 2;
        bVar18 = true;
      }
      else {
        uStack_34 = (uint)(CONCAT12(*puVar7,(short)uStack_34) & 0xffff00);
        uStack_30 = (ushort)(byte)puVar7[1];
        uStack_2e = (ushort)(byte)puVar7[2];
        uStack_2c = (ushort)(byte)puVar7[1];
        FUN_0c2c2a64(iVar8,&uStack_34,1,0,0);
        bVar18 = false;
      }
    }
    else {
      FUN_0c2c2b20(iVar8);
      bVar18 = false;
    }
  }
  while( true ) {
    uVar10 = uVar10 & 0xfffffffe;
LAB_0c2c068c:
    FUN_0c2c2b50(iVar8,uVar15,uStack_48);
    if ((int)(uVar10 << 0x1b) < 0) {
      if ((uVar13 & 2) == 0) {
        uVar13 = uVar13 & 0xffffffef;
      }
      else {
        FUN_0c2cadd0(iVar8);
      }
      uVar10 = uVar10 & 0xffffffef;
    }
    if ((int)(uVar10 << 0x1a) < 0) {
      if ((uVar13 & 1) == 0) {
        uVar13 = uVar13 & 0xffffffdf;
      }
      else if (uStack_40 != 2) {
        FUN_0c2caef8(iVar8);
      }
      uVar10 = uVar10 & 0xffffffdf;
    }
    if (uVar6 != 0) {
      FUN_0c2cadec(iVar8);
    }
    if (uVar10 != 0) break;
    FUN_0c2cabd4(iVar8,1,0,0xffffffff);
    FUN_0c2cabd4(iVar8,0,0x2ccfdc64,6);
    uVar10 = 0;
    if (!bVar18) {
      if (uStack_40 == 2) {
        uVar10 = 0;
      }
      else {
        uVar10 = FUN_0c2cae38(iVar8);
      }
    }
    iVar14 = iVar8;
    if (*(int *)(iVar8 + 0xa4) << 0x19 < 0) goto LAB_0c2c080e;
    FUN_0c2c9ca8(iVar8);
    FUN_0c2c390c(iVar8,iVar5);
    while (uVar9 = *(byte *)(iVar5 + 0x19) & 2, -1 < (int)((uint)*(byte *)(iVar5 + 0x19) << 0x1d)) {
      if (!bVar18) goto LAB_0c2c0736;
      iVar14 = FUN_0c2be4d4(iVar8,0x2cb4f470);
LAB_0c2c080e:
      FUN_0c2be5c4(iVar14,0x2cb4f3dc);
    }
    if ((!bVar18) && ((uStack_40 != 2 || ((uVar13 & 1) != 0)))) {
      uVar9 = uVar9 | 1;
    }
LAB_0c2c0736:
    uVar3 = *(uint *)(iVar8 + 0xa8);
    if ((uVar13 & 0x40) != 0) {
      uVar9 = uVar9 | 0x40;
    }
    if (*(char *)(iVar5 + 0x18) == '\x10') {
      uVar9 = uVar9 | 4;
    }
    uVar9 = (int)(uVar3 << 0x1f) >> 0x1f & 0x10U | uVar9;
    uVar4 = uVar3 & 0x20000;
    if (uStack_40 == 2) {
      if ((uVar13 & 0x20) == 0) {
        if (uVar4 == 0) goto LAB_0c2c076a;
      }
      else if (uVar4 == 0) {
        uVar9 = uVar9 | 0x20;
        goto LAB_0c2c076a;
      }
    }
    else {
      if (uVar4 != 0) {
LAB_0c2c07fa:
        uVar9 = uVar9 | 0x20;
LAB_0c2c0776:
        if (uVar13 == uVar9) {
          iVar14 = param_1[1];
          iVar16 = param_1[2];
          if (uVar6 != 0) {
            iVar16 = iVar16 << 1;
          }
          if (iVar16 < 0) {
            iVar14 = (1 - piVar12[3]) * iVar16 + iVar14;
          }
          param_1[6] = iVar14;
          param_1[7] = iVar16;
          if (bVar18) {
            uVar1 = FUN_0c2be87c(iVar8,iVar5);
            uVar1 = FUN_0c2bea2c(iVar8,uVar1);
            param_1[5] = uVar1;
            uVar2 = FUN_0c2be81c(piVar12,&UNK_0c37f585,param_1);
            param_1[5] = 0;
            FUN_0c2bea8c(iVar8,uVar1);
            return uVar2;
          }
          if (uStack_40 == 2) {
            uVar1 = FUN_0c2be87c(iVar8,iVar5);
            uVar1 = FUN_0c2bea2c(iVar8,uVar1);
            param_1[5] = uVar1;
            uVar2 = FUN_0c2be81c(piVar12,&UNK_0c37f7d5,param_1);
            param_1[5] = 0;
            FUN_0c2bea8c(iVar8,uVar1);
            return uVar2;
          }
          iVar5 = uVar10 - 1;
          if (-1 < iVar5) {
            iVar11 = piVar12[3];
            while (iVar11 != 0) {
              do {
                FUN_0c2bee58(iVar8,iVar14);
                iVar11 = iVar11 + -1;
                iVar14 = iVar14 + iVar16;
              } while (iVar11 != 0);
              bVar18 = iVar5 == 0;
              iVar5 = iVar5 + -1;
              if (bVar18) {
                return 1;
              }
              iVar14 = param_1[6];
              iVar11 = piVar12[3];
            }
          }
          return 1;
        }
LAB_0c2c0998:
        FUN_0c2be4d4(iVar8,0x2cb4f4bc);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0c2c076a:
      if ((-1 < (int)(uVar3 << 7)) || (*(int *)(iVar8 + 0xa4) << 0x18 < 0)) goto LAB_0c2c0776;
      if (uStack_40 != 2) goto LAB_0c2c07fa;
    }
    FUN_0c2be4d4(iVar8,0x2cb4f494);
LAB_0c2c090e:
    bVar18 = false;
    uStack_40 = 2;
  }
  FUN_0c2be4d4(iVar8,0x2cb4f444);
  goto LAB_0c2c0998;
}


