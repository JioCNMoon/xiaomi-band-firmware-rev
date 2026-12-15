// FUN_0c2e7ddc @ 0xc2e7ddc  (thumb)

/* WARNING: Instruction at (ram,0x0c2e7c50) overlaps instruction at (ram,0x0c2e7c4e)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c2e7ddc(void)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  byte bVar9;
  undefined1 *unaff_r4;
  undefined4 unaff_r5;
  uint uVar10;
  undefined4 *unaff_r7;
  uint uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 uVar17;
  undefined *puVar18;
  uint uVar19;
  undefined1 uVar20;
  char cVar21;
  bool bVar22;
  undefined1 uVar23;
  char cVar24;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr13;
  undefined8 uVar25;
  
code_r0x0c2e7ddc:
  *(undefined1 *)(unaff_r7 + 0x12) = 2;
  iVar3 = FUN_0c2e5944(unaff_r7[0xb],unaff_r7 + 0x12);
  if (iVar3 == 1) {
    *(undefined4 *)(unaff_r4 + 0x18) = unaff_r7[0x13];
FUN_0c2e7ac4:
    do {
      pbVar2 = (byte *)FUN_0c2e609c(*(undefined4 *)(unaff_r7[0xb] + 4),unaff_r7 + 0xd);
      if (pbVar2 == (byte *)0x0) break;
      uVar10 = 0;
      uVar11 = unaff_r7[0xd];
      puVar7 = (undefined4 *)0x2cd9add0;
      bVar9 = 0x41;
      while (*pbVar2 != bVar9) {
        uVar10 = uVar10 + 1;
        if (uVar10 == 0x4a) goto FUN_0c2e7ac4;
        puVar7 = puVar7 + 1;
        bVar9 = *(byte *)*puVar7;
      }
      puVar7 = (undefined4 *)(uVar10 * 4 + 0x2cd9add0);
      bVar6 = bVar9;
      while( true ) {
        puVar14 = puVar7 + 1;
        if (bVar6 != bVar9) break;
        iVar3 = FUN_0ca4eea8(*puVar7,pbVar2,uVar11);
        if (iVar3 == 0) {
          uVar10 = uVar10 & 0xff;
          uVar23 = 0x30 < uVar10;
          cVar24 = SBORROW4(uVar10,0x31);
          uVar1 = uVar10 - 0x31;
          cVar21 = uVar10 == 0x31;
          if (uVar10 < 0x32) {
            uVar19 = *(uint *)(uVar10 * 4 + 0xc2e7b34) & 0xfffffffe;
            switch(uVar10) {
            case 0:
              *(undefined1 *)(unaff_r7 + 0x12) = 2;
              iVar3 = FUN_0c2e5944(unaff_r7[0xb],unaff_r7 + 0x12);
              if (iVar3 != 1) goto LAB_0c2e7c7e;
              *(undefined4 *)(unaff_r4 + 0x14) = unaff_r7[0x13];
              break;
            case 0xe:
              goto code_r0x0c2e7ddc;
            case 0x14:
              return 0;
            case 0x1a:
              pbVar2 = (byte *)0x2;
              cVar21 = '\0';
              puVar8 = (undefined8 *)unaff_r7[0xb];
              unaff_r7[8] = unaff_r11;
              unaff_r7[9] = unaff_r4;
              unaff_r7[10] = unaff_r5;
              puVar14 = *(undefined4 **)((int)puVar8 + 4);
              pbVar13 = (byte *)(unaff_r7 + 0x12);
              *(undefined1 *)(unaff_r7 + 0x12) = 2;
              *(undefined1 *)(unaff_r7 + 0x14) = 2;
              *(undefined1 *)(unaff_r7 + 0x16) = 2;
              *(undefined1 *)(unaff_r7 + 0x18) = 2;
              iVar3 = 0;
              puVar7 = unaff_r7 + 0x1a;
              puVar16 = puVar8;
              while( true ) {
                bVar9 = *pbVar13;
                if ((bool)uVar23) {
                  coprocessor_store(6,in_cr4,iVar3 + -0x140);
                }
                if (cVar21 == '\0') {
                  iVar3 = FUN_0c2e4bcc();
                  if ((bool)cVar24) {
                    puVar7 = puVar7 + -0x181;
                  }
                    /* WARNING: Could not recover jumptable at 0x0c2e7d66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  if (iVar3 == 0) {
                    if (iVar3 != 0) {
                      *(byte **)(uVar10 + 4) = pbVar13;
                      return 0;
                    }
                    func_0x0c3ef6ae();
                    /* WARNING: Could not recover jumptable at 0x0c2e7d7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    uVar17 = (**(code **)((int)puVar8 + (int)pbVar2 * 4))();
                    return uVar17;
                  }
                  uVar17 = (*(code *)(iVar3 - (int)puVar7))();
                  return uVar17;
                }
                iVar3 = FUN_0c2e4ea4();
                puVar12 = puVar7;
                if ((bool)cVar24) {
                  puVar12 = puVar7 + -0x181;
                  unaff_r4 = (undefined1 *)*puVar7;
                }
                bVar22 = iVar3 < 0;
                cVar21 = iVar3 == 0;
                uVar23 = 1;
                cVar24 = '\0';
                if ((bool)cVar21) break;
                    /* WARNING: Could not recover jumptable at 0x0c2e7d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                if ((bool)cVar21) {
                  uVar17 = (*(code *)(unaff_r4 + 0x3fffffff))();
                  return uVar17;
                }
                puVar18 = &UNK_0c2e7d33;
                uVar25 = FUN_0c2de060(*(undefined4 *)puVar16,*puVar14);
                uVar10 = (uint)uVar25;
                pbVar2 = (byte *)unaff_r7[0x11];
                    /* WARNING: Could not recover jumptable at 0x0c2e7d36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                if ((bool)cVar21) {
                  uVar17 = (*(code *)((uint)unaff_r4 & (int)pbVar13 >> 0x11))();
                  return uVar17;
                }
                if (bVar22 != (bool)cVar24) {
                  *(undefined **)((int)puVar16 + -4) = puVar18;
                  *(BADSPACEBASE **)(puVar16 + -1) = register0x00000054;
                  *(undefined4 **)((int)puVar16 + -0xc) = puVar12;
                  *(undefined4 **)(puVar16 + -2) = unaff_r7;
                  *(uint *)((int)puVar16 + -0x14) = uVar10;
                  *(uint *)(puVar16 + -3) = (uint)bVar9;
                  *(undefined1 **)((int)puVar16 + -0x1c) = unaff_r4;
                  *(byte **)(puVar16 + -4) = pbVar2;
                  puVar16 = puVar16 + -5;
                  *puVar16 = uVar25;
                }
                puVar15 = puVar14;
                if (bVar22) {
                  puVar15 = (undefined4 *)((int)puVar14 - (uint)((ulonglong)uVar25 >> 0x2c));
                  *puVar14 = unaff_r4;
                }
                uVar17 = 0xc2e7d47;
                uVar25 = func_0x0c595e30();
                iVar3 = (int)uVar25;
                if (!bVar22) {
                  pbVar2 = pbVar2 + -0x9fb;
                  uVar10 = (uint)*pbVar2;
                }
                if ((bool)cVar21) {
                  puVar12[-1] = &LAB_0c2e7d52;
                  puVar12[-2] = uVar17;
                  puVar12[-3] = register0x00000054;
                  puVar12[-4] = in_r12;
                  puVar12[-5] = puVar12;
                  puVar12[-6] = pbVar2;
                  puVar12[-7] = iVar3;
                }
                puVar7 = puVar12;
                puVar14 = puVar15;
                if ((bool)cVar21 || bVar22 != (bool)cVar24) {
                  unaff_r4 = (undefined1 *)((int)((longlong)uVar25 >> 0x2b) - (int)puVar16);
                }
              }
              unaff_r11 = unaff_r7[8];
              unaff_r4 = (undefined1 *)unaff_r7[9];
              unaff_r5 = unaff_r7[10];
              goto LAB_0c2e7c7e;
            case 0x1e:
              *(undefined1 *)(unaff_r7 + 0x12) = 4;
              iVar3 = FUN_0c2e5944(unaff_r7[0xb],unaff_r7 + 0x12);
              if (iVar3 != 1) goto LAB_0c2e7c7e;
              *unaff_r4 = *(undefined1 *)(unaff_r7 + 0x13);
              break;
            case 0x28:
              *(undefined1 *)(unaff_r7 + 0x12) = 3;
              iVar3 = FUN_0c2e5944(unaff_r7[0xb],unaff_r7 + 0x12);
              if (iVar3 != 1) goto LAB_0c2e7c7e;
              if ((unaff_r7[0x13] & 0xfffffffd) != 0) {
                unaff_r11 = 7;
                goto LAB_0c2e7c7e;
              }
              break;
            case 0x2d:
              goto code_r0x0c2e7c64;
            case 0x31:
              if ((bool)cVar21) {
                uVar23 = (byte)((uint)unaff_r7 >> 0x1e) & 1;
                uVar1 = uVar11 ^ (int)unaff_r7 << 2;
                cVar21 = uVar1 == 0;
              }
              uVar20 = (int)uVar1 < 0;
              uVar17 = 0xc2e7c38;
              uVar25 = func_0x0cfa5c34(*(undefined4 *)(unaff_r7[0xb] + 4));
              puVar12 = (undefined4 *)uVar25;
              if ((bool)uVar23) {
                *puVar12 = uVar17;
                puVar12[-1] = pbVar2;
                puVar12[-2] = puVar14;
                puVar12[-3] = unaff_r7;
                puVar12[-4] = (int)((ulonglong)uVar25 >> 0x20);
              }
              if (cVar21 == '\0') {
                uVar11 = unaff_r7[0xe];
                bVar22 = false;
                if (!(bool)uVar23) {
                  *(undefined4 *)(uint)*pbVar2 = uVar17;
                }
                while( true ) {
                  if (!(bool)uVar23) {
                    software_interrupt(0x4f852);
                  }
                  if ((bool)uVar20) {
                    uVar23 = (undefined4 *)0xffe4ffff < puVar14;
                    unaff_r7 = puVar7 + 0x6c001;
                    bVar22 = unaff_r7 == (undefined4 *)0x0;
                  }
                  if (bVar22) break;
                  uVar23 = 0xfffffffe < uVar10;
                  uVar10 = uVar10 + 1;
                  uVar20 = (int)uVar10 < 0;
                  bVar22 = uVar10 == 0;
                }
code_r0x0c2e7c64:
                puVar7 = unaff_r7 + 0x12;
                    /* WARNING: Could not recover jumptable at 0x0c2e7c6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                if (!(bool)uVar23) {
                  uVar17 = (*(code *)(uVar11 + (int)unaff_r7 * -0x20000))();
                  return uVar17;
                }
                coprocessor_moveto(7,3,7,uVar19,in_cr7,in_cr13);
                if (unaff_r7[0xb] == 1) {
                  iVar3 = unaff_r7[0x13];
                  if (0 < iVar3) {
                    do {
                      iVar4 = iRam00000005;
                      iVar3 = iVar3 + -1;
                      if (*(int *)(iRam00000005 + 0xc) < 2) {
                        FUN_0c2e4ea4(iRam00000005,puVar7);
                      }
                      while( true ) {
                        *(undefined4 *)(iVar4 + 0xc) = 0;
                        uVar25 = FUN_0c2e4bcc(iVar4);
                        puVar7 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
                        if ((int)uVar25 != 0) break;
                        if (*(int *)(iVar4 + 0xc) != 2) {
                          return 0xa0;
                        }
                      }
                    } while (iVar3 != 0);
                  }
code_r0x0c2e7ef2:
                  do {
                    pcVar5 = (char *)FUN_0c2e609c(*(undefined4 *)(unaff_r7[0xb] + 4),unaff_r7 + 0x12
                                                 );
                    if (pcVar5 == (char *)0x0) {
                      return 0xa0;
                    }
                    iVar3 = 0;
                    puVar7 = (undefined4 *)0x2cd9add0;
                    uVar17 = unaff_r7[0x12];
                    cVar21 = 'A';
                    while (*pcVar5 != cVar21) {
                      iVar3 = iVar3 + 1;
                      if (iVar3 == 0x4a) goto code_r0x0c2e7ef2;
                      puVar7 = puVar7 + 1;
                      cVar21 = *(char *)*puVar7;
                    }
                    puVar7 = (undefined4 *)(iVar3 * 4 + 0x2cd9add0);
                    cVar24 = cVar21;
                    while( true ) {
                      if (cVar24 != cVar21) break;
                      iVar4 = FUN_0ca4eea8(*puVar7,pcVar5,uVar17);
                      if (iVar4 == 0) {
                        if ((iVar3 == 0x11) || (iVar3 == 0x14)) {
                          unaff_r11 = 0;
                          goto FUN_0c2e7ac4;
                        }
                        break;
                      }
                      iVar3 = iVar3 + 1;
                      if (iVar3 == 0x4a) break;
                      cVar21 = *pcVar5;
                      cVar24 = *(char *)puVar7[1];
                      puVar7 = puVar7 + 1;
                    }
                  } while( true );
                }
              }
              else {
                unaff_r11 = 0xa0;
              }
              goto LAB_0c2e7c7e;
            }
          }
          break;
        }
        uVar10 = uVar10 + 1;
        if (uVar10 == 0x4a) break;
        bVar6 = *pbVar2;
        bVar9 = *(byte *)*puVar14;
        puVar7 = puVar14;
      }
    } while( true );
  }
LAB_0c2e7c7e:
  FUN_0c2de558(unaff_r5,*(undefined4 *)(unaff_r4 + 0x1c));
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  FUN_0c2de558(unaff_r5,*(undefined4 *)(unaff_r4 + 0x24));
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *unaff_r4 = 0;
  return unaff_r11;
}


