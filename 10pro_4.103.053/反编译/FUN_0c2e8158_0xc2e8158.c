// FUN_0c2e8158 @ 0xc2e8158  (thumb)

/* WARNING: Instruction at (ram,0x0c2e7c50) overlaps instruction at (ram,0x0c2e7c4e)
    */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c2e8158(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined8 *puVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  byte *unaff_r4;
  char *pcVar12;
  int unaff_r5;
  undefined4 uVar13;
  undefined4 *puVar14;
  byte *unaff_r6;
  undefined4 uVar15;
  char *unaff_r7;
  char *pcVar16;
  int *unaff_r8;
  byte *pbVar17;
  int unaff_r9;
  uint uVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  undefined8 *puVar21;
  int unaff_r11;
  undefined4 in_r12;
  undefined *puVar22;
  undefined4 uVar23;
  code *in_pc;
  undefined1 uVar24;
  bool bVar25;
  char cVar26;
  undefined1 uVar27;
  char cVar28;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr13;
  undefined8 uVar29;
  
code_r0x0c2e8158:
  do {
    iVar2 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),param_2,unaff_r7 + 0x44);
    iVar10 = *(int *)(unaff_r7 + 0x44);
    *(int *)(unaff_r6 + 4) = iVar2;
    *(int *)(unaff_r7 + 0xc) = iVar10;
    if (iVar10 == 0) {
      func_0x0c595e30(iVar2,unaff_r5,unaff_r9);
      *(char *)(iVar2 + unaff_r9) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    }
LAB_0c2e817c:
    unaff_r6 = unaff_r6 + 8;
    if (unaff_r6 == unaff_r4) {
      iVar10 = *(int *)(unaff_r7 + 0x14);
      uVar23 = *(undefined4 *)(unaff_r7 + 0x54);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x5c);
      uVar15 = *(undefined4 *)(unaff_r7 + 100);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x6c);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r11 + *(int *)(unaff_r7 + 0x10) * 4) = *(undefined4 *)(unaff_r7 + 0x4c);
      iVar2 = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(iVar10 + 4) = uVar23;
      *(undefined4 *)(iVar10 + 8) = uVar5;
      *(undefined4 *)(iVar10 + 0xc) = uVar15;
      *(undefined4 *)(iVar10 + 0x10) = uVar3;
LAB_0c2e7f80:
      do {
        pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                      *(undefined4 *)(unaff_r7 + 0x28));
        if (pcVar1 == (char *)0x0) goto LAB_0c2e80e2;
        uVar18 = 0;
        puVar4 = (undefined4 *)0x2cd9add0;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
        cVar28 = *pcVar1;
        cVar26 = 'A';
        while (cVar26 != cVar28) {
          uVar18 = uVar18 + 1;
          if (uVar18 == 0x4a) goto LAB_0c2e7f80;
          puVar4 = puVar4 + 1;
          cVar26 = *(char *)*puVar4;
        }
        puVar4 = (undefined4 *)(uVar18 * 4 + 0x2cd9add0);
        cVar26 = cVar28;
        while( true ) {
          puVar14 = puVar4 + 1;
          if (cVar26 != cVar28) break;
          iVar10 = FUN_0ca4eea8(*puVar4,pcVar1,uVar3);
          if (iVar10 == 0) {
            if (uVar18 == 0x38) {
              iVar9 = *(int *)(iVar2 + 0x20);
              iVar10 = *(int *)(unaff_r7 + 0x20) + 1;
              *(int *)(unaff_r7 + 0x20) = iVar10;
              if (iVar9 <= iVar10) goto LAB_0c2e80e2;
              unaff_r11 = *(int *)(iVar2 + 0x1c);
              unaff_r7[0x48] = '\x03';
              unaff_r7[0x50] = '\x02';
              unaff_r7[0x58] = '\x02';
              unaff_r7[0x60] = '\x02';
              unaff_r7[0x68] = '\x02';
              *(int *)(unaff_r7 + 0x18) = iVar2;
              *(undefined4 *)(unaff_r7 + 0x1c) = uVar13;
              *(int *)(unaff_r7 + 0x10) = iVar10 * 5;
              *(int *)(unaff_r7 + 0x14) = unaff_r11 + iVar10 * 0x14;
              unaff_r8 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
              unaff_r6 = (byte *)(unaff_r7 + 0x48);
              unaff_r4 = (byte *)(unaff_r7 + 0x70);
              goto LAB_0c2e8182;
            }
            pcVar12 = *(char **)(unaff_r7 + 0x24);
            if (0x38 < (int)uVar18) goto LAB_0c2e7e76;
            pbVar20 = (byte *)(uVar18 & 0xff);
            if (pbVar20 < (byte *)0x16) {
              if (pbVar20 < (byte *)0x14) goto LAB_0c2e7e76;
            }
            else if (pbVar20 != (byte *)0x17) goto LAB_0c2e7e76;
            uVar27 = 0xfffffffe < *(uint *)(unaff_r7 + 0x20);
            uVar18 = *(uint *)(unaff_r7 + 0x20) + 1;
            cVar26 = uVar18 == 0;
            *(uint *)(iVar2 + 0x20) = uVar18;
            goto FUN_0c2e7c2c;
          }
          uVar18 = uVar18 + 1;
          if (uVar18 == 0x4a) break;
          cVar26 = *pcVar1;
          cVar28 = *(char *)*puVar14;
          puVar4 = puVar14;
        }
      } while( true );
    }
LAB_0c2e8182:
    uVar18 = (uint)*unaff_r6;
    if (uVar18 != 0) {
      unaff_r5 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = unaff_r5;
      if (unaff_r5 == 0) goto LAB_0c2e8396;
      param_2 = *unaff_r8 - unaff_r5;
      unaff_r9 = param_2 + -1;
      if (uVar18 - 1 < 5) {
        in_pc = (code *)(*(uint *)((uVar18 - 1) * 4 + 0xc2e81b4) & 0xfffffffe);
        switch(uVar18) {
        case 1:
          goto code_r0x0c2e8158;
        case 2:
          uVar3 = FUN_0c2e5684(unaff_r7 + 0x40,unaff_r5 + unaff_r9,0);
          *(undefined4 *)(unaff_r6 + 4) = uVar3;
          break;
        case 3:
          uVar3 = FUN_0c2e54c0(unaff_r7 + 0x40,unaff_r5 + unaff_r9);
          *(undefined4 *)(unaff_r6 + 4) = uVar3;
          break;
        case 4:
          if (unaff_r9 == 4) {
            iVar2 = FUN_0ca4eea8(unaff_r5,0x2cbbcebc,4);
            unaff_r6[4] = iVar2 == 0;
          }
          else {
            unaff_r6[4] = 0;
          }
          break;
        case 5:
          pcVar11 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
          if (pcVar11 == (code *)0x0) {
            unaff_r6[4] = 0;
            unaff_r6[5] = 0;
            unaff_r6[6] = 0;
            unaff_r6[7] = 0;
          }
          else {
            uVar3 = (*pcVar11)(unaff_r5,unaff_r9,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
            *(undefined4 *)(unaff_r6 + 4) = uVar3;
            in_pc = pcVar11;
          }
        }
      }
      goto LAB_0c2e817c;
    }
    unaff_r5 = FUN_0c2e4ea4(unaff_r8);
    *(int *)(unaff_r7 + 0x40) = unaff_r5;
    if (unaff_r5 == 0) {
LAB_0c2e8396:
      uVar13 = *(undefined4 *)(unaff_r7 + 0x1c);
      pcVar12 = *(char **)(unaff_r7 + 0x24);
      goto LAB_0c2e7e76;
    }
    param_2 = *unaff_r8 - unaff_r5;
    unaff_r9 = param_2 + -1;
  } while( true );
LAB_0c2e80e2:
  pcVar12 = *(char **)(unaff_r7 + 0x24);
  goto LAB_0c2e7e76;
FUN_0c2e7ac4:
  pbVar20 = (byte *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x34);
  iVar2 = 0;
  if (pbVar20 == (byte *)0x0) goto LAB_0c2e7c7e;
  uVar18 = 0;
  unaff_r8 = *(int **)(unaff_r7 + 0x34);
  puVar4 = (undefined4 *)0x2cd9add0;
  bVar8 = 0x41;
  while (*pbVar20 != bVar8) {
    uVar18 = uVar18 + 1;
    if (uVar18 == 0x4a) goto FUN_0c2e7ac4;
    puVar4 = puVar4 + 1;
    bVar8 = *(byte *)*puVar4;
  }
  pcVar16 = (char *)(uVar18 * 4 + 0x2cd9add0);
  bVar6 = bVar8;
  while( true ) {
    pcVar1 = pcVar16 + 4;
    if (bVar6 != bVar8) break;
    iVar10 = FUN_0ca4eea8(*(undefined4 *)pcVar16,pbVar20,unaff_r8);
    if (iVar10 == 0) {
      puVar14 = (undefined4 *)(uVar18 & 0xff);
      uVar27 = (undefined4 *)0x30 < puVar14;
      cVar28 = SBORROW4((int)puVar14,0x31);
      uVar18 = (int)puVar14 - 0x31;
      cVar26 = puVar14 == (undefined4 *)0x31;
      if (puVar14 < (undefined4 *)0x32) {
        in_pc = (code *)(*(uint *)((int)puVar14 * 4 + 0xc2e7b34) & 0xfffffffe);
        switch(puVar14) {
        case (undefined4 *)0x0:
          unaff_r7[0x48] = '\x02';
          iVar10 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
          if (iVar10 != 1) goto LAB_0c2e7c7e;
          *(undefined4 *)(pcVar12 + 0x14) = *(undefined4 *)(unaff_r7 + 0x4c);
          break;
        case (undefined4 *)0xe:
          unaff_r7[0x48] = '\x02';
          iVar10 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
          if (iVar10 != 1) goto LAB_0c2e7c7e;
          *(undefined4 *)(pcVar12 + 0x18) = *(undefined4 *)(unaff_r7 + 0x4c);
          break;
        case (undefined4 *)0x14:
          return 0;
        case (undefined4 *)0x1a:
          pbVar20 = (byte *)0x2;
          cVar26 = '\0';
          puVar7 = *(undefined8 **)(unaff_r7 + 0x2c);
          unaff_r7[0x20] = '\0';
          unaff_r7[0x21] = '\0';
          unaff_r7[0x22] = '\0';
          unaff_r7[0x23] = '\0';
          *(char **)(unaff_r7 + 0x24) = pcVar12;
          *(undefined4 *)(unaff_r7 + 0x28) = uVar13;
          puVar4 = *(undefined4 **)((int)puVar7 + 4);
          pbVar17 = (byte *)(unaff_r7 + 0x48);
          unaff_r7[0x48] = '\x02';
          unaff_r7[0x50] = '\x02';
          unaff_r7[0x58] = '\x02';
          unaff_r7[0x60] = '\x02';
          iVar2 = 0;
          pcVar1 = unaff_r7 + 0x68;
          puVar21 = puVar7;
          while( true ) {
            bVar8 = *pbVar17;
            if ((bool)uVar27) {
              coprocessor_store(6,in_cr4,iVar2 + -0x140);
            }
            if (cVar26 == '\0') {
              iVar2 = FUN_0c2e4bcc();
              if ((bool)cVar28) {
                pcVar1 = pcVar1 + -0x604;
              }
                    /* WARNING: Could not recover jumptable at 0x0c2e7d66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              if (iVar2 == 0) {
                if (iVar2 != 0) {
                  puVar14[1] = pbVar17;
                  return 0;
                }
                func_0x0c3ef6ae();
                    /* WARNING: Could not recover jumptable at 0x0c2e7d7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                iVar2 = (**(code **)((int)puVar7 + (int)pbVar20 * 4))();
                return iVar2;
              }
              iVar2 = (*(code *)(iVar2 - (int)pcVar1))();
              return iVar2;
            }
            iVar2 = FUN_0c2e4ea4();
            pcVar16 = pcVar1;
            if ((bool)cVar28) {
              pcVar16 = pcVar1 + -0x604;
              pcVar12 = *(char **)pcVar1;
            }
            bVar25 = iVar2 < 0;
            cVar26 = iVar2 == 0;
            uVar27 = 1;
            cVar28 = '\0';
            if ((bool)cVar26) break;
                    /* WARNING: Could not recover jumptable at 0x0c2e7d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            if ((bool)cVar26) {
              iVar2 = (*(code *)(pcVar12 + 0x3fffffff))();
              return iVar2;
            }
            puVar22 = &UNK_0c2e7d33;
            uVar29 = FUN_0c2de060(*(undefined4 *)puVar21,*puVar4);
            puVar14 = (undefined4 *)uVar29;
            pbVar20 = *(byte **)(unaff_r7 + 0x44);
                    /* WARNING: Could not recover jumptable at 0x0c2e7d36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            if ((bool)cVar26) {
              iVar2 = (*(code *)((uint)pcVar12 & (int)pbVar17 >> 0x11))();
              return iVar2;
            }
            if (bVar25 != (bool)cVar28) {
              *(undefined **)((int)puVar21 + -4) = puVar22;
              *(BADSPACEBASE **)(puVar21 + -1) = register0x00000054;
              *(char **)((int)puVar21 + -0xc) = pcVar16;
              *(char **)(puVar21 + -2) = unaff_r7;
              *(undefined4 **)((int)puVar21 + -0x14) = puVar14;
              *(uint *)(puVar21 + -3) = (uint)bVar8;
              *(char **)((int)puVar21 + -0x1c) = pcVar12;
              *(byte **)(puVar21 + -4) = pbVar20;
              puVar21 = puVar21 + -5;
              *puVar21 = uVar29;
            }
            puVar19 = puVar4;
            if (bVar25) {
              puVar19 = (undefined4 *)((int)puVar4 - (uint)((ulonglong)uVar29 >> 0x2c));
              *puVar4 = pcVar12;
            }
            uVar3 = 0xc2e7d47;
            uVar29 = func_0x0c595e30();
            iVar2 = (int)uVar29;
            if (!bVar25) {
              pbVar20 = pbVar20 + -0x9fb;
              puVar14 = (undefined4 *)(uint)*pbVar20;
            }
            if ((bool)cVar26) {
              *(undefined1 **)(pcVar16 + -4) = &LAB_0c2e7d52;
              *(undefined4 *)(pcVar16 + -8) = uVar3;
              *(BADSPACEBASE **)(pcVar16 + -0xc) = register0x00000054;
              *(undefined4 *)(pcVar16 + -0x10) = in_r12;
              *(char **)(pcVar16 + -0x14) = pcVar16;
              *(byte **)(pcVar16 + -0x18) = pbVar20;
              *(int *)(pcVar16 + -0x1c) = iVar2;
            }
            pcVar1 = pcVar16;
            puVar4 = puVar19;
            if ((bool)cVar26 || bVar25 != (bool)cVar28) {
              pcVar12 = (char *)((int)((longlong)uVar29 >> 0x2b) - (int)puVar21);
            }
          }
          iVar2 = *(int *)(unaff_r7 + 0x20);
          pcVar12 = *(char **)(unaff_r7 + 0x24);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x28);
          goto LAB_0c2e7c7e;
        case (undefined4 *)0x1e:
          unaff_r7[0x48] = '\x04';
          iVar10 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
          if (iVar10 != 1) goto LAB_0c2e7c7e;
          *pcVar12 = unaff_r7[0x4c];
          break;
        case (undefined4 *)0x28:
          unaff_r7[0x48] = '\x03';
          iVar10 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
          if (iVar10 != 1) goto LAB_0c2e7c7e;
          if ((*(uint *)(unaff_r7 + 0x4c) & 0xfffffffd) != 0) {
            iVar2 = 7;
            goto LAB_0c2e7c7e;
          }
          break;
        case (undefined4 *)0x2d:
          goto code_r0x0c2e7c64;
        case (undefined4 *)0x31:
          goto FUN_0c2e7c2c;
        }
      }
      break;
    }
    uVar18 = uVar18 + 1;
    if (uVar18 == 0x4a) break;
    bVar6 = *pbVar20;
    bVar8 = **(byte **)pcVar1;
    pcVar16 = pcVar1;
  }
  goto FUN_0c2e7ac4;
FUN_0c2e7c2c:
  if ((bool)cVar26) {
    uVar27 = (byte)((uint)unaff_r7 >> 0x1e) & 1;
    uVar18 = (uint)unaff_r8 ^ (int)unaff_r7 << 2;
    cVar26 = uVar18 == 0;
  }
  uVar24 = (int)uVar18 < 0;
  uVar3 = 0xc2e7c38;
  uVar29 = func_0x0cfa5c34(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4));
  puVar4 = (undefined4 *)uVar29;
  if ((bool)uVar27) {
    *puVar4 = uVar3;
    puVar4[-1] = pbVar20;
    puVar4[-2] = pcVar1;
    puVar4[-3] = unaff_r7;
    puVar4[-4] = (int)((ulonglong)uVar29 >> 0x20);
  }
  if (cVar26 == '\0') {
    unaff_r8 = *(int **)(unaff_r7 + 0x38);
    bVar25 = false;
    if (!(bool)uVar27) {
      *(undefined4 *)(uint)*pbVar20 = uVar3;
    }
    while( true ) {
      if (!(bool)uVar27) {
        software_interrupt(0x4f852);
      }
      if ((bool)uVar24) {
        uVar27 = (char *)0xffe4ffff < pcVar1;
        unaff_r7 = pcVar1 + 0x1b0000;
        bVar25 = unaff_r7 == (char *)0x0;
      }
      if (bVar25) break;
      uVar27 = (undefined4 *)0xfffffffe < puVar14;
      puVar14 = (undefined4 *)((int)puVar14 + 1);
      uVar24 = (int)puVar14 < 0;
      bVar25 = puVar14 == (undefined4 *)0x0;
    }
code_r0x0c2e7c64:
    pcVar1 = unaff_r7 + 0x48;
                    /* WARNING: Could not recover jumptable at 0x0c2e7c6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)uVar27) {
      iVar2 = (*(code *)(unaff_r8 + (int)unaff_r7 * -0x8000))();
      return iVar2;
    }
    coprocessor_moveto(7,3,7,in_pc,in_cr7,in_cr13);
    if (*(int *)(unaff_r7 + 0x2c) == 1) {
      iVar2 = *(int *)(unaff_r7 + 0x4c);
      if (0 < iVar2) {
        do {
          iVar10 = iRam00000005;
          iVar2 = iVar2 + -1;
          if (*(int *)(iRam00000005 + 0xc) < 2) {
            FUN_0c2e4ea4(iRam00000005,pcVar1);
          }
          while( true ) {
            *(undefined4 *)(iVar10 + 0xc) = 0;
            uVar29 = FUN_0c2e4bcc(iVar10);
            pcVar1 = (char *)((ulonglong)uVar29 >> 0x20);
            if ((int)uVar29 != 0) break;
            if (*(int *)(iVar10 + 0xc) != 2) {
              return 0xa0;
            }
          }
        } while (iVar2 != 0);
      }
LAB_0c2e7ef2:
      do {
        pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x48
                                     );
        if (pcVar1 == (char *)0x0) {
          return 0xa0;
        }
        iVar2 = 0;
        puVar4 = (undefined4 *)0x2cd9add0;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
        cVar26 = 'A';
        while (*pcVar1 != cVar26) {
          iVar2 = iVar2 + 1;
          if (iVar2 == 0x4a) goto LAB_0c2e7ef2;
          puVar4 = puVar4 + 1;
          cVar26 = *(char *)*puVar4;
        }
        puVar4 = (undefined4 *)(iVar2 * 4 + 0x2cd9add0);
        cVar28 = cVar26;
        while( true ) {
          if (cVar28 != cVar26) break;
          iVar10 = FUN_0ca4eea8(*puVar4,pcVar1,uVar3);
          if (iVar10 == 0) {
            if ((iVar2 == 0x11) || (iVar2 == 0x14)) goto FUN_0c2e7ac4;
            break;
          }
          iVar2 = iVar2 + 1;
          if (iVar2 == 0x4a) break;
          cVar26 = *pcVar1;
          cVar28 = *(char *)puVar4[1];
          puVar4 = puVar4 + 1;
        }
      } while( true );
    }
  }
  else {
LAB_0c2e7e76:
    iVar2 = 0xa0;
  }
LAB_0c2e7c7e:
  FUN_0c2de558(uVar13,*(undefined4 *)(pcVar12 + 0x1c));
  pcVar12[0x1c] = '\0';
  pcVar12[0x1d] = '\0';
  pcVar12[0x1e] = '\0';
  pcVar12[0x1f] = '\0';
  pcVar12[0x20] = '\0';
  pcVar12[0x21] = '\0';
  pcVar12[0x22] = '\0';
  pcVar12[0x23] = '\0';
  FUN_0c2de558(uVar13,*(undefined4 *)(pcVar12 + 0x24));
  pcVar12[0x24] = '\0';
  pcVar12[0x25] = '\0';
  pcVar12[0x26] = '\0';
  pcVar12[0x27] = '\0';
  pcVar12[0x28] = '\0';
  pcVar12[0x29] = '\0';
  pcVar12[0x2a] = '\0';
  pcVar12[0x2b] = '\0';
  *pcVar12 = '\0';
  return iVar2;
}


