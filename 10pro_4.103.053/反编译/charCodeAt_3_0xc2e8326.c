// charCodeAt_3 @ 0xc2e8326  (thumb)

/* WARNING: Instruction at (ram,0x0c2e7c50) overlaps instruction at (ram,0x0c2e7c4e)
    */
/* WARNING: Type propagation algorithm not settling */

int charCodeAt_3(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  code *pcVar9;
  undefined1 *puVar10;
  int unaff_r4;
  int iVar11;
  byte *unaff_r6;
  undefined4 uVar12;
  undefined4 *unaff_r7;
  undefined4 *puVar13;
  int *unaff_r8;
  uint uVar14;
  int unaff_r9;
  undefined4 *puVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  undefined8 *puVar18;
  int unaff_r11;
  uint uVar19;
  int iVar20;
  undefined *puVar21;
  int iVar22;
  code *in_pc;
  undefined1 uVar23;
  bool bVar24;
  char cVar25;
  byte bVar26;
  char cVar27;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr13;
  undefined8 uVar28;
  
code_r0x0c2e8326:
  uVar3 = FUN_0c2e5684(unaff_r7 + 0x10,param_1 + unaff_r9,0);
  *(undefined4 *)(unaff_r6 + 4) = uVar3;
LAB_0c2e82ba:
  unaff_r4 = unaff_r4 + 1;
  unaff_r6 = unaff_r6 + 8;
  if (unaff_r4 == 4) {
    uVar3 = unaff_r7[4];
    iVar22 = unaff_r7[5];
    iVar11 = unaff_r7[2];
    iVar20 = unaff_r7[3];
    puVar15 = (undefined4 *)unaff_r7[7];
    iVar4 = unaff_r7[6];
    goto LAB_0c2e83ae;
  }
LAB_0c2e82c4:
  uVar14 = (uint)*unaff_r6;
  if (uVar14 == 0) {
    param_1 = FUN_0c2e4ea4(unaff_r8);
    unaff_r7[0x10] = param_1;
    if (param_1 != 0) {
      iVar4 = *unaff_r8 - param_1;
      unaff_r9 = iVar4 + -1;
      goto FUN_0c2e8296;
    }
  }
  else {
    param_1 = FUN_0c2e4bcc();
    unaff_r7[0x10] = param_1;
    if (param_1 != 0) goto code_r0x0c2e82dc;
  }
  uVar3 = unaff_r7[4];
  iVar22 = unaff_r7[5];
  iVar11 = unaff_r7[2];
  iVar20 = unaff_r7[3];
  puVar15 = (undefined4 *)unaff_r7[7];
  iVar4 = unaff_r7[6];
  if (unaff_r4 == 3) {
LAB_0c2e83ae:
    uVar12 = unaff_r7[0x15];
    *(undefined4 *)(unaff_r11 + iVar11) = unaff_r7[0x13];
    *(undefined4 *)(iVar22 + 4) = uVar12;
    uVar12 = unaff_r7[0x17];
    if (iVar20 == 0x25) {
      *(undefined4 *)(iVar22 + 8) = 0;
    }
    else {
      *(undefined4 *)(iVar22 + 8) = uVar12;
      uVar12 = uVar3;
      if ((iVar20 == 0x22) && (unaff_r4 == 4)) {
        uVar12 = unaff_r7[0x19];
      }
    }
    *(undefined4 *)(iVar22 + 0xc) = uVar12;
LAB_0c2e8048:
    do {
      pcVar2 = (char *)FUN_0c2e609c(*(undefined4 *)(unaff_r7[0xb] + 4),unaff_r7[10]);
      if (pcVar2 == (char *)0x0) break;
      uVar14 = 0;
      puVar7 = (undefined4 *)0x2cd9add0;
      uVar3 = unaff_r7[0xf];
      cVar25 = 'A';
      while (*pcVar2 != cVar25) {
        uVar14 = uVar14 + 1;
        if (uVar14 == 0x4a) goto LAB_0c2e8048;
        puVar7 = puVar7 + 1;
        cVar25 = *(char *)*puVar7;
      }
      pbVar8 = (byte *)(uVar14 * 4 + 0x2cd9add0);
      cVar27 = cVar25;
      while( true ) {
        pbVar17 = pbVar8 + 4;
        if (cVar25 != cVar27) break;
        iVar11 = FUN_0ca4eea8(*(undefined4 *)pbVar8,pcVar2,uVar3);
        if (iVar11 == 0) {
          uVar19 = uVar14 & 0xff;
          if (0x25 < (int)uVar14) goto LAB_0c2e80e2;
          if (uVar19 < 0x24) {
            if (uVar19 < 0x17) {
              puVar10 = (undefined1 *)unaff_r7[9];
              if (uVar19 < 0x14) goto LAB_0c2e7e76;
              bVar26 = 0xfffffffe < (uint)unaff_r7[8];
              iVar11 = unaff_r7[8] + 1;
              uVar23 = iVar11 < 0;
              cVar25 = iVar11 == 0;
              *(int *)(iVar4 + 0x28) = iVar11;
              func_0x0c596c98(*(undefined4 *)(iVar4 + 0x24),iVar11,0x10,&UNK_0c2e20dd);
              puVar7 = puVar15;
              goto FUN_0c2e7c2c;
            }
            if (uVar19 != 0x22) goto LAB_0c2e80e2;
          }
          iVar20 = *(int *)(iVar4 + 0x28);
          iVar11 = unaff_r7[8] + 1;
          unaff_r7[8] = iVar11;
          if (iVar20 <= iVar11) goto LAB_0c2e80e2;
          unaff_r11 = *(int *)(iVar4 + 0x24);
          unaff_r8 = *(int **)(unaff_r7[0xb] + 4);
          unaff_r7[6] = iVar4;
          unaff_r7[7] = puVar15;
          unaff_r4 = 0;
          unaff_r7[4] = 0;
          unaff_r7[5] = unaff_r11 + iVar11 * 0x10;
          unaff_r7[2] = iVar11 * 0x10;
          unaff_r7[3] = uVar19;
          unaff_r6 = (byte *)(unaff_r7 + 0x12);
          *(undefined1 *)(unaff_r7 + 0x12) = 5;
          *(undefined1 *)(unaff_r7 + 0x14) = 5;
          *(undefined1 *)(unaff_r7 + 0x16) = 3;
          *(undefined1 *)(unaff_r7 + 0x18) = 3;
          goto LAB_0c2e82c4;
        }
        uVar14 = uVar14 + 1;
        if (uVar14 == 0x4a) break;
        cVar27 = *pcVar2;
        cVar25 = **(char **)pbVar17;
        pbVar8 = pbVar17;
      }
    } while( true );
  }
LAB_0c2e80e2:
  puVar10 = (undefined1 *)unaff_r7[9];
  goto LAB_0c2e7e76;
code_r0x0c2e82dc:
  iVar4 = *unaff_r8 - param_1;
  unaff_r9 = iVar4 + -1;
  if (uVar14 - 1 < 5) {
    in_pc = (code *)(*(uint *)((uVar14 - 1) * 4 + 0xc2e82f4) & 0xfffffffe);
    switch(uVar14) {
    case 1:
FUN_0c2e8296:
      iVar4 = FUN_0c2de060(*(undefined4 *)unaff_r7[0xb],iVar4,unaff_r7 + 0x11);
      iVar11 = unaff_r7[0x11];
      *(int *)(unaff_r6 + 4) = iVar4;
      unaff_r7[1] = iVar11;
      if (iVar11 == 0) {
        func_0x0c595e30(iVar4,param_1,unaff_r9);
        *(char *)(iVar4 + unaff_r9) = (char)unaff_r7[1];
      }
      goto LAB_0c2e82ba;
    case 3:
      uVar3 = FUN_0c2e54c0(unaff_r7 + 0x10,param_1 + unaff_r9);
      *(undefined4 *)(unaff_r6 + 4) = uVar3;
      goto LAB_0c2e82ba;
    case 4:
      if (unaff_r9 == 4) {
        iVar4 = FUN_0ca4eea8(param_1,0x2cbbcebc,4);
        unaff_r6[4] = iVar4 == 0;
      }
      else {
        unaff_r6[4] = 0;
      }
      goto LAB_0c2e82ba;
    case 5:
      pcVar9 = *(code **)(unaff_r7[0xb] + 0xc);
      if (pcVar9 == (code *)0x0) {
        unaff_r6[4] = 0;
        unaff_r6[5] = 0;
        unaff_r6[6] = 0;
        unaff_r6[7] = 0;
      }
      else {
        uVar3 = (*pcVar9)(param_1,unaff_r9,*(undefined4 *)(unaff_r7[0xb] + 0x10));
        *(undefined4 *)(unaff_r6 + 4) = uVar3;
        in_pc = pcVar9;
      }
      goto LAB_0c2e82ba;
    }
    goto code_r0x0c2e8326;
  }
  goto LAB_0c2e82ba;
FUN_0c2e7ac4:
  pbVar17 = (byte *)FUN_0c2e609c(*(undefined4 *)(unaff_r7[0xb] + 4),unaff_r7 + 0xd);
  iVar4 = 0;
  if (pbVar17 == (byte *)0x0) goto LAB_0c2e7c7e;
  uVar14 = 0;
  unaff_r8 = (int *)unaff_r7[0xd];
  puVar7 = (undefined4 *)0x2cd9add0;
  bVar26 = 0x41;
  while (*pbVar17 != bVar26) {
    uVar14 = uVar14 + 1;
    if (uVar14 == 0x4a) goto FUN_0c2e7ac4;
    puVar7 = puVar7 + 1;
    bVar26 = *(byte *)*puVar7;
  }
  puVar13 = (undefined4 *)(uVar14 * 4 + 0x2cd9add0);
  bVar5 = bVar26;
  while( true ) {
    puVar7 = puVar13 + 1;
    if (bVar5 != bVar26) break;
    iVar11 = FUN_0ca4eea8(*puVar13,pbVar17,unaff_r8);
    if (iVar11 == 0) {
      uVar14 = uVar14 & 0xff;
      bVar26 = 0x30 < uVar14;
      cVar27 = SBORROW4(uVar14,0x31);
      uVar23 = (int)(uVar14 - 0x31) < 0;
      cVar25 = uVar14 == 0x31;
      if (uVar14 < 0x32) {
        in_pc = (code *)(*(uint *)(uVar14 * 4 + 0xc2e7b34) & 0xfffffffe);
        switch(uVar14) {
        case 0:
          *(undefined1 *)(unaff_r7 + 0x12) = 2;
          iVar11 = FUN_0c2e5944(unaff_r7[0xb],unaff_r7 + 0x12);
          if (iVar11 != 1) goto LAB_0c2e7c7e;
          *(undefined4 *)(puVar10 + 0x14) = unaff_r7[0x13];
          break;
        case 0xe:
          *(undefined1 *)(unaff_r7 + 0x12) = 2;
          iVar11 = FUN_0c2e5944(unaff_r7[0xb],unaff_r7 + 0x12);
          if (iVar11 != 1) goto LAB_0c2e7c7e;
          *(undefined4 *)(puVar10 + 0x18) = unaff_r7[0x13];
          break;
        case 0x14:
          return 0;
        case 0x1a:
          pbVar8 = (byte *)0x2;
          cVar25 = '\0';
          puVar6 = (undefined8 *)unaff_r7[0xb];
          unaff_r7[8] = 0;
          unaff_r7[9] = puVar10;
          unaff_r7[10] = puVar15;
          puVar7 = *(undefined4 **)((int)puVar6 + 4);
          pbVar17 = (byte *)(unaff_r7 + 0x12);
          *(undefined1 *)(unaff_r7 + 0x12) = 2;
          *(undefined1 *)(unaff_r7 + 0x14) = 2;
          *(undefined1 *)(unaff_r7 + 0x16) = 2;
          *(undefined1 *)(unaff_r7 + 0x18) = 2;
          iVar4 = 0;
          puVar15 = unaff_r7 + 0x1a;
          puVar18 = puVar6;
          while( true ) {
            bVar5 = *pbVar17;
            if ((bool)bVar26) {
              coprocessor_store(6,in_cr4,iVar4 + -0x140);
            }
            if (cVar25 == '\0') {
              iVar4 = FUN_0c2e4bcc();
              if ((bool)cVar27) {
                puVar15 = puVar15 + -0x181;
              }
                    /* WARNING: Could not recover jumptable at 0x0c2e7d66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              if (iVar4 == 0) {
                if (iVar4 != 0) {
                  *(byte **)(uVar14 + 4) = pbVar17;
                  return 0;
                }
                func_0x0c3ef6ae();
                    /* WARNING: Could not recover jumptable at 0x0c2e7d7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar4 = (**(code **)((int)puVar6 + (int)pbVar8 * 4))();
                return iVar4;
              }
              iVar4 = (*(code *)(iVar4 - (int)puVar15))();
              return iVar4;
            }
            iVar4 = FUN_0c2e4ea4();
            puVar13 = puVar15;
            if ((bool)cVar27) {
              puVar13 = puVar15 + -0x181;
              puVar10 = (undefined1 *)*puVar15;
            }
            bVar24 = iVar4 < 0;
            cVar25 = iVar4 == 0;
            bVar26 = 1;
            cVar27 = '\0';
            if ((bool)cVar25) break;
                    /* WARNING: Could not recover jumptable at 0x0c2e7d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            if ((bool)cVar25) {
              iVar4 = (*(code *)(puVar10 + 0x3fffffff))();
              return iVar4;
            }
            puVar21 = &UNK_0c2e7d33;
            uVar28 = FUN_0c2de060(*(undefined4 *)puVar18,*puVar7);
            uVar14 = (uint)uVar28;
            pbVar8 = (byte *)unaff_r7[0x11];
                    /* WARNING: Could not recover jumptable at 0x0c2e7d36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            if ((bool)cVar25) {
              iVar4 = (*(code *)((uint)puVar10 & (int)pbVar17 >> 0x11))();
              return iVar4;
            }
            if (bVar24 != (bool)cVar27) {
              *(undefined **)((int)puVar18 + -4) = puVar21;
              *(BADSPACEBASE **)(puVar18 + -1) = register0x00000054;
              *(undefined4 **)((int)puVar18 + -0xc) = puVar13;
              *(undefined4 **)(puVar18 + -2) = unaff_r7;
              *(uint *)((int)puVar18 + -0x14) = uVar14;
              *(uint *)(puVar18 + -3) = (uint)bVar5;
              *(undefined1 **)((int)puVar18 + -0x1c) = puVar10;
              *(byte **)(puVar18 + -4) = pbVar8;
              puVar18 = puVar18 + -5;
              *puVar18 = uVar28;
            }
            puVar16 = puVar7;
            if (bVar24) {
              puVar16 = (undefined4 *)((int)puVar7 - (uint)((ulonglong)uVar28 >> 0x2c));
              *puVar7 = puVar10;
            }
            uVar3 = 0xc2e7d47;
            uVar28 = func_0x0c595e30();
            iVar4 = (int)uVar28;
            if (!bVar24) {
              pbVar8 = pbVar8 + -0x9fb;
              uVar14 = (uint)*pbVar8;
            }
            if ((bool)cVar25) {
              puVar13[-1] = &LAB_0c2e7d52;
              puVar13[-2] = uVar3;
              puVar13[-3] = register0x00000054;
              puVar13[-4] = uVar19;
              puVar13[-5] = puVar13;
              puVar13[-6] = pbVar8;
              puVar13[-7] = iVar4;
            }
            puVar15 = puVar13;
            puVar7 = puVar16;
            if ((bool)cVar25 || bVar24 != (bool)cVar27) {
              puVar10 = (undefined1 *)((int)((longlong)uVar28 >> 0x2b) - (int)puVar18);
            }
          }
          iVar4 = unaff_r7[8];
          puVar10 = (undefined1 *)unaff_r7[9];
          puVar15 = (undefined4 *)unaff_r7[10];
          goto LAB_0c2e7c7e;
        case 0x1e:
          *(undefined1 *)(unaff_r7 + 0x12) = 4;
          iVar11 = FUN_0c2e5944(unaff_r7[0xb],unaff_r7 + 0x12);
          if (iVar11 != 1) goto LAB_0c2e7c7e;
          *puVar10 = *(undefined1 *)(unaff_r7 + 0x13);
          break;
        case 0x28:
          *(undefined1 *)(unaff_r7 + 0x12) = 3;
          iVar11 = FUN_0c2e5944(unaff_r7[0xb],unaff_r7 + 0x12);
          if (iVar11 != 1) goto LAB_0c2e7c7e;
          if ((unaff_r7[0x13] & 0xfffffffd) != 0) {
            iVar4 = 7;
            goto LAB_0c2e7c7e;
          }
          break;
        case 0x2d:
          goto code_r0x0c2e7c64;
        case 0x31:
          goto FUN_0c2e7c2c;
        }
      }
      break;
    }
    uVar14 = uVar14 + 1;
    if (uVar14 == 0x4a) break;
    bVar5 = *pbVar17;
    bVar26 = *(byte *)*puVar7;
    puVar13 = puVar7;
  }
  goto FUN_0c2e7ac4;
FUN_0c2e7c2c:
  if ((bool)cVar25) {
    bVar26 = (byte)((uint)unaff_r7 >> 0x1e) & 1;
    uVar1 = (uint)unaff_r8 ^ (int)unaff_r7 << 2;
    uVar23 = (int)uVar1 < 0;
    cVar25 = uVar1 == 0;
  }
  uVar3 = 0xc2e7c38;
  uVar28 = func_0x0cfa5c34(*(undefined4 *)(unaff_r7[0xb] + 4));
  puVar13 = (undefined4 *)uVar28;
  if ((bool)bVar26) {
    *puVar13 = uVar3;
    puVar13[-1] = pbVar17;
    puVar13[-2] = puVar7;
    puVar13[-3] = unaff_r7;
    puVar13[-4] = (int)((ulonglong)uVar28 >> 0x20);
  }
  if (cVar25 == '\0') {
    unaff_r8 = (int *)unaff_r7[0xe];
    bVar24 = false;
    if (!(bool)bVar26) {
      *(undefined4 *)(uint)*pbVar17 = uVar3;
    }
    while( true ) {
      if (!(bool)bVar26) {
        software_interrupt(0x4f852);
      }
      if ((bool)uVar23) {
        bVar26 = (undefined4 *)0xffe4ffff < puVar7;
        unaff_r7 = puVar7 + 0x6c000;
        bVar24 = unaff_r7 == (undefined4 *)0x0;
      }
      if (bVar24) break;
      bVar26 = 0xfffffffe < uVar14;
      uVar14 = uVar14 + 1;
      uVar23 = (int)uVar14 < 0;
      bVar24 = uVar14 == 0;
    }
code_r0x0c2e7c64:
    puVar7 = unaff_r7 + 0x12;
                    /* WARNING: Could not recover jumptable at 0x0c2e7c6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)bVar26) {
      iVar4 = (*(code *)(unaff_r8 + (int)unaff_r7 * -0x8000))();
      return iVar4;
    }
    coprocessor_moveto(7,3,7,in_pc,in_cr7,in_cr13);
    if (unaff_r7[0xb] == 1) {
      iVar4 = unaff_r7[0x13];
      if (0 < iVar4) {
        do {
          iVar11 = iRam00000005;
          iVar4 = iVar4 + -1;
          if (*(int *)(iRam00000005 + 0xc) < 2) {
            FUN_0c2e4ea4(iRam00000005,puVar7);
          }
          while( true ) {
            *(undefined4 *)(iVar11 + 0xc) = 0;
            uVar28 = FUN_0c2e4bcc(iVar11);
            puVar7 = (undefined4 *)((ulonglong)uVar28 >> 0x20);
            if ((int)uVar28 != 0) break;
            if (*(int *)(iVar11 + 0xc) != 2) {
              return 0xa0;
            }
          }
        } while (iVar4 != 0);
      }
LAB_0c2e7ef2:
      do {
        pcVar2 = (char *)FUN_0c2e609c(*(undefined4 *)(unaff_r7[0xb] + 4),unaff_r7 + 0x12);
        if (pcVar2 == (char *)0x0) {
          return 0xa0;
        }
        iVar4 = 0;
        puVar7 = (undefined4 *)0x2cd9add0;
        uVar3 = unaff_r7[0x12];
        cVar25 = 'A';
        while (*pcVar2 != cVar25) {
          iVar4 = iVar4 + 1;
          if (iVar4 == 0x4a) goto LAB_0c2e7ef2;
          puVar7 = puVar7 + 1;
          cVar25 = *(char *)*puVar7;
        }
        puVar7 = (undefined4 *)(iVar4 * 4 + 0x2cd9add0);
        cVar27 = cVar25;
        while( true ) {
          if (cVar27 != cVar25) break;
          iVar11 = FUN_0ca4eea8(*puVar7,pcVar2,uVar3);
          if (iVar11 == 0) {
            if ((iVar4 == 0x11) || (iVar4 == 0x14)) goto FUN_0c2e7ac4;
            break;
          }
          iVar4 = iVar4 + 1;
          if (iVar4 == 0x4a) break;
          cVar25 = *pcVar2;
          cVar27 = *(char *)puVar7[1];
          puVar7 = puVar7 + 1;
        }
      } while( true );
    }
  }
  else {
LAB_0c2e7e76:
    iVar4 = 0xa0;
  }
LAB_0c2e7c7e:
  FUN_0c2de558(puVar15,*(undefined4 *)(puVar10 + 0x1c));
  *(undefined4 *)(puVar10 + 0x1c) = 0;
  *(undefined4 *)(puVar10 + 0x20) = 0;
  FUN_0c2de558(puVar15,*(undefined4 *)(puVar10 + 0x24));
  *(undefined4 *)(puVar10 + 0x24) = 0;
  *(undefined4 *)(puVar10 + 0x28) = 0;
  *puVar10 = 0;
  return iVar4;
}


