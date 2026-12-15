// FUN_0cb8cf10 @ 0xcb8cf10  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8cf10(uint param_1,undefined4 param_2,uint param_3,undefined2 *param_4)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined2 *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  short *psVar12;
  ushort *puVar13;
  undefined1 uVar14;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  ushort *puVar21;
  short *psVar22;
  ushort *unaff_r4;
  int unaff_r5;
  ushort *puVar23;
  uint *unaff_r6;
  int iVar24;
  ushort uVar25;
  short *psVar26;
  uint *puVar27;
  uint uVar28;
  undefined4 *puVar29;
  uint *puVar30;
  uint uVar31;
  undefined4 uVar32;
  char cVar33;
  bool bVar34;
  char cVar35;
  undefined8 uVar36;
  undefined2 *puStack_58;
  ushort *puStack_54;
  uint *puStack_50;
  uint uStack_4c;
  ushort *puStack_48;
  int iStack_44;
  uint *puStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined2 *puStack_34;
  ushort *puStack_30;
  uint *puStack_2c;
  uint uStack_28;
  
  puVar13 = puRam2014f974;
  if (puRam2014f974 != (ushort *)0x0) {
LAB_0cb8cf3a:
    if (((*(uint *)(puVar13 + 2) != (param_3 << 0x10) >> 0x18) || (*(int *)puVar13 != 3)) ||
       (iVar6 = *(int *)(puVar13 + 6), *(ushort *)(iVar6 + 0xe) != param_1)) goto LAB_0cb8cf32;
    iVar17 = *(int *)(puVar13 + 4);
    iStack_44 = iVar17;
    if ((param_3 << 8) >> 0x18 != 2) {
      if ((param_4[1] & 6) == 0) {
        puVar9 = (uint *)(iVar17 + 0x14);
        if (*(int *)(iVar17 + 0x18) != 0) {
          *(undefined2 **)(*(int *)(iVar17 + 0x18) + -4) = param_4;
          *(undefined4 *)(param_4 + -2) = 0;
          *(undefined2 **)(iVar17 + 0x18) = param_4;
          return puVar9;
        }
        *puVar9 = (uint)param_4;
        *(undefined2 **)(iVar17 + 0x18) = param_4;
        return puVar9;
      }
      if (((ushort)param_4[1] & 7) - 2 < 2) {
        puVar9 = (uint *)FUN_0cb5fdd0(iVar17 + 0x14);
      }
      else {
        puVar9 = (uint *)FUN_0cb5fe14(iVar17 + 0x14,*(undefined4 *)(iVar17 + 0x28),param_4);
        if ((int)((uint)(ushort)param_4[1] << 0x1c) < 0) {
          puVar9 = (uint *)FUN_0ca4ed90(param_4 + 2,0x2ce9d6ec,0xc);
          if ((puVar9 != (uint *)0x0) ||
             (puVar9 = (uint *)FUN_0ca4ed90(param_4 + 9,0x2ce9d6fa,2), puVar9 != (uint *)0x0))
          goto LAB_0cb8c9de;
          sVar2 = param_4[8];
        }
        else {
          sVar2 = param_4[2];
        }
        if (sVar2 == 0x2902) {
          iVar6 = *(int *)(iVar17 + 0x2c);
          iVar19 = *(int *)(iVar17 + 0x24);
          if (iVar6 == 0) {
            puVar8 = *(undefined2 **)(iVar17 + 0x1c);
            if ((int)((uint)(ushort)puVar8[1] << 0x1c) < 0) {
              iVar6 = FUN_0cb5fdb4(0x20);
              uVar18 = *(undefined4 *)(puVar8 + 5);
              uVar32 = *(undefined4 *)(puVar8 + 7);
              uVar20 = *(undefined4 *)(puVar8 + 9);
              uVar14 = 0x10;
              *(undefined4 *)(iVar6 + 0xd) = *(undefined4 *)(puVar8 + 3);
              *(undefined4 *)(iVar6 + 0x11) = uVar18;
              *(undefined4 *)(iVar6 + 0x15) = uVar32;
              *(undefined4 *)(iVar6 + 0x19) = uVar20;
            }
            else {
              iVar6 = FUN_0cb5fdb4(0x14);
              if ((int)((uint)(ushort)puVar8[1] << 0x1c) < 0) {
                iVar24 = FUN_0ca4ed90(puVar8 + 3,0x2ce9d6ec,0xc);
                if ((iVar24 == 0) && (iVar24 = FUN_0ca4ed90(puVar8 + 10,0x2ce9d6fa,2), iVar24 == 0))
                {
                  uVar28 = (uint)(ushort)puVar8[9];
                }
                else {
                  uVar28 = 0;
                }
              }
              else {
                uVar28 = (uint)(ushort)puVar8[3];
              }
              uVar14 = 4;
              *(uint *)(iVar6 + 0x10) = uVar28;
            }
            *(int *)(iVar17 + 0x2c) = iVar6;
            *(undefined2 *)(iVar6 + 8) = *puVar8;
            uVar3 = puVar8[2];
            *(undefined1 *)(iVar6 + 0xc) = uVar14;
            *(undefined2 *)(iVar6 + 10) = uVar3;
          }
          if ((int)((uint)*(ushort *)(iVar19 + 2) << 0x1c) < 0) {
            puVar8 = (undefined2 *)FUN_0cb5fdb4(0x16);
            uVar14 = 0x10;
            uVar18 = *(undefined4 *)(iVar19 + 0xb);
            uVar32 = *(undefined4 *)(iVar19 + 0xf);
            uVar20 = *(undefined4 *)(iVar19 + 0x13);
            *(undefined4 *)((int)puVar8 + 5) = *(undefined4 *)(iVar19 + 7);
            *(undefined4 *)((int)puVar8 + 9) = uVar18;
            *(undefined4 *)((int)puVar8 + 0xd) = uVar32;
            *(undefined4 *)((int)puVar8 + 0x11) = uVar20;
          }
          else {
            puVar8 = (undefined2 *)FUN_0cb5fdb4(0xc);
            if ((int)((uint)*(ushort *)(iVar19 + 2) << 0x1c) < 0) {
              iVar24 = FUN_0ca4ed90(iVar19 + 7,0x2ce9d6ec,0xc);
              if ((iVar24 == 0) && (iVar24 = FUN_0ca4ed90(iVar19 + 0x15,0x2ce9d6fa,2), iVar24 == 0))
              {
                uVar28 = (uint)*(ushort *)(iVar19 + 0x13);
              }
              else {
                uVar28 = 0;
              }
            }
            else {
              uVar28 = (uint)*(ushort *)(iVar19 + 7);
            }
            uVar14 = 4;
            *(uint *)(puVar8 + 4) = uVar28;
          }
          *puVar8 = *param_4;
          uVar3 = *(undefined2 *)(iVar19 + 4);
          *(undefined1 *)(puVar8 + 2) = uVar14;
          puVar8[1] = uVar3;
          puVar9 = (uint *)FUN_0cb5fdd0(iVar6,puVar8);
        }
      }
LAB_0cb8c9de:
      *(short *)(iVar17 + 0x10) = *(short *)(iVar17 + 0x10) + 1;
      if (*(int *)(iVar17 + 0x20) != 0) {
        return puVar9;
      }
      *(undefined2 **)(iVar17 + 0x20) = param_4;
      return puVar9;
    }
    cVar33 = *(char *)(param_4 + 1);
    if (cVar33 == -0x3d) goto LAB_0cb8d072;
    uVar28 = param_3 & 0xff;
    uStack_39 = 0;
    uStack_3c = (undefined2)param_1;
    uStack_3a = (undefined1)(param_3 >> 8);
    puStack_40 = (uint *)0xcb8cf11;
    if (uVar28 == 0x53) {
      while (iVar17 = FUN_0cb5fec8(iVar6 + 0x18), iVar17 != 0) {
        FUN_0cb5feec();
        FUN_0cbb5f4c(iVar17 + -4);
      }
LAB_0cb8d27c:
      iVar6 = iStack_44;
      puVar8 = (undefined2 *)FUN_0cb5fec8(iStack_44 + 0x14);
      *(undefined2 **)(iVar6 + 0x1c) = puVar8;
      goto joined_r0x0cb8d28c;
    }
    if (uVar28 == 0x55) {
      if (*(int *)(iVar6 + 0x18) != 0) {
        iVar19 = *(int *)(iVar6 + 0x18);
        puStack_48 = puVar13;
        do {
          iVar24 = *(int *)(iVar19 + -4);
          uStack_38 = uRam2ce9d578;
          puStack_34 = puRam2ce9d57c;
          puStack_30 = puRam2ce9d580;
          puStack_2c = puRam2ce9d584;
          puVar29 = (undefined4 *)(iVar19 + 0xd);
          if (*(char *)(iVar19 + 0xc) == '\x04') {
            puStack_2c = *(uint **)(iVar19 + 0x10);
            puVar29 = &uStack_38;
          }
          iVar10 = FUN_0ca4ed90(puVar29,iVar17,0x10);
          if (iVar10 == 0) {
            FUN_0cb5ff10(iVar6 + 0x18,iVar19);
            FUN_0cb5feec(iVar19);
            FUN_0cbb5f4c(iVar19 + -4);
          }
          puVar13 = puStack_48;
          iVar19 = iVar24;
        } while (iVar24 != 0);
      }
      goto LAB_0cb8d27c;
    }
    if (uVar28 == 2) {
      FUN_0cb98af8(&puStack_40,**(undefined2 **)(iVar17 + 0x1c),(*(undefined2 **)(iVar17 + 0x1c))[2]
                  );
      goto FUN_0ca56d98;
    }
    psVar26 = *(short **)(iVar17 + 0x28);
    if (*(int *)(iVar17 + 0x24) != 0) {
      psVar22 = psVar26;
      if (psVar26 != (short *)0x0) goto LAB_0cb8cfae;
      goto LAB_0cb8d402;
    }
    psVar22 = *(short **)(iVar17 + 0x20);
    if (psVar22 != (short *)0x0) goto LAB_0cb8d390;
    puVar7 = *(ushort **)(iVar17 + 0x1c);
    goto LAB_0cb8d0a2;
  }
LAB_0cb8d01a:
  if ((param_3 << 8) >> 0x18 != 2) {
    param_4 = param_4 + -2;
  }
  goto FUN_0ca56d98;
LAB_0cb8cf32:
  puVar7 = puVar13 + -2;
  puVar13 = *(ushort **)puVar7;
  if (*(ushort **)puVar7 == (ushort *)0x0) goto LAB_0cb8d01a;
  goto LAB_0cb8cf3a;
  while (psVar22 = *(short **)(psVar22 + -2), psVar22 != (short *)0x0) {
LAB_0cb8d390:
    if ((psVar22[1] & 7U) == 2) goto LAB_0cb8cfae;
  }
LAB_0cb8d402:
  puVar7 = *(ushort **)(iVar17 + 0x1c);
  goto LAB_0cb8d0a2;
  while( true ) {
    if ((uVar25 != uVar15) || ((*(byte *)(psVar12 + 3) & 0x30) == 0)) {
      FUN_0cb98b70(&puStack_40,uVar25);
      *(short **)(iStack_44 + 0x24) = psVar12;
      *(short **)(iStack_44 + 0x28) = psVar26;
      goto FUN_0ca56d98;
    }
    *(short **)(iVar17 + 0x24) = psVar12;
    *(short **)(iVar17 + 0x28) = psVar26;
    puVar7 = (ushort *)FUN_0cb5fdb4(6);
    *puVar7 = uVar25;
    puVar7[2] = 0x2902;
    puVar7[1] = puVar7[1] & 0xfff0 | 4;
    FUN_0cb8c9bc(iVar17,puVar7);
    if (psVar26 == (short *)0x0) break;
LAB_0cb8cfae:
    psVar12 = psVar22;
    psVar26 = *(short **)(psVar12 + -2);
    uVar25 = psVar12[2] + 1;
    psVar22 = psVar26;
    if (psVar26 == (short *)0x0) {
      puVar7 = *(ushort **)(iVar17 + 0x1c);
      uVar15 = puVar7[2];
      if (uVar15 < uVar25) goto LAB_0cb8d0a2;
    }
    else {
      uVar15 = *psVar26 - 1;
      if (uVar15 < uVar25) goto LAB_0cb8cfae;
    }
  }
  puVar7 = *(ushort **)(iStack_44 + 0x1c);
LAB_0cb8d0a2:
  iVar6 = iStack_44;
  *(short **)(iStack_44 + 0x28) = psVar26;
  *(undefined4 *)(iStack_44 + 0x24) = 0;
  uStack_4c = *(uint *)(puVar13 + 6);
  if (*(int *)(iStack_44 + 0x2c) != 0) {
    puStack_48 = puVar7;
    FUN_0cb5fdd0(uStack_4c + 0x18);
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    puVar7 = puStack_48;
  }
  iVar6 = iStack_44;
  if (pcRam2014f8ec == (code *)0x0) {
    if (*(int *)(iStack_44 + 0x20) == 0) {
      puStack_48 = (ushort *)(iStack_44 + 0x14);
    }
    else {
      puVar7 = (ushort *)(iStack_44 + 0x14);
      iVar17 = *(int *)(iStack_44 + 0x20);
      puStack_48 = puVar7;
      do {
        iVar19 = *(int *)(iVar17 + -4);
        FUN_0cb5ff10(puVar7,iVar17);
        FUN_0cbb5f4c(*(int *)(iVar6 + 0x20) + -4);
        *(int *)(iVar6 + 0x20) = iVar19;
        iVar17 = iVar19;
      } while (iVar19 != 0);
    }
  }
  else {
    puStack_54 = puVar7;
    puVar9 = (uint *)FUN_0cbb5f3c((uint)*(ushort *)(iStack_44 + 0x10) << 5);
    puStack_50 = puVar9;
    func_0x0cbbb510(puVar9,0,(uint)*(ushort *)(iVar6 + 0x10) << 5);
    puStack_48 = (ushort *)uRam2ce9d6f8;
    uVar25 = *puStack_54;
    *(undefined1 *)(puVar9 + 5) = 0;
    uVar11 = uRam2ce9d6f4;
    uVar28 = uRam2ce9d6ec;
    puVar9[2] = uRam2ce9d6f0;
    puVar9[3] = uVar11;
    *puVar9 = (uint)uVar25;
    puVar9[7] = 1;
    puVar9[1] = uVar28;
    puVar9[4] = (uint)puStack_48;
    uVar28 = (uint)puStack_54[1];
    bVar34 = -1 < (int)(uVar28 << 0x1c);
    iVar6 = 4;
    if (bVar34) {
      uVar28 = 2;
      iVar6 = 0x10;
    }
    if (!bVar34) {
      uVar28 = 0x10;
    }
    func_0x0cbbb388((int)puVar9 + iVar6,puStack_54 + 3,uVar28);
    if (*(ushort **)(iStack_44 + 0x20) == (ushort *)0x0) {
      puStack_48 = (ushort *)(iStack_44 + 0x14);
    }
    else {
      puVar9 = puStack_50 + 0xc;
      puVar21 = (ushort *)(iStack_44 + 0x14);
      puVar7 = *(ushort **)(iStack_44 + 0x20);
      puStack_58 = param_4;
      puStack_54 = puVar13;
      puStack_48 = puVar21;
      do {
        puVar23 = *(ushort **)(puVar7 + -2);
        FUN_0cb5ff10(puVar21,puVar7);
        if ((puVar7[1] & 7) == 2) {
          puVar9[-4] = (uint)puVar7[2];
          *(undefined1 *)(puVar9 + 1) = 3;
          bVar1 = (byte)puVar7[3];
          puVar13 = (ushort *)((int)puVar7 + 7);
          uVar28 = ((uint)bVar1 << 0x1e) >> 0x1f;
          if ((bVar1 & 0x4c) != 0) {
            uVar28 = uVar28 | 2;
          }
          puVar9[2] = (uint)bVar1;
          puVar9[3] = uVar28;
          puVar9[-3] = uRam2ce9d6ec;
          puVar9[-2] = uRam2ce9d6f0;
          puVar9[-1] = uRam2ce9d6f4;
          *puVar9 = uRam2ce9d6f8;
          puVar5 = puVar9 + -3;
          if ((int)((uint)puVar7[1] << 0x1c) < 0) {
            uVar18 = 0x10;
          }
          else {
            uVar18 = 2;
            puVar5 = puVar9;
          }
        }
        else if ((puVar7[1] & 7) == 3) {
          uVar25 = puVar7[2];
          puVar9[3] = 1;
          puVar9[-4] = (uint)uVar25;
          uVar28 = uRam2ce9d6ec;
          *(undefined1 *)(puVar9 + 1) = 2;
          puVar9[-3] = uVar28;
          puVar5 = puVar9 + -3;
          puVar9[-2] = uRam2ce9d6f0;
          puVar9[-1] = uRam2ce9d6f4;
          *puVar9 = uRam2ce9d6f8;
          if ((int)((uint)puVar7[1] << 0x1c) < 0) {
            uVar18 = 0x10;
          }
          else {
            uVar18 = 2;
            puVar5 = puVar9;
          }
          puVar13 = puVar7 + 4;
        }
        else {
          uVar25 = *puVar7;
          *(undefined1 *)(puVar9 + 1) = 4;
          puVar9[-4] = (uint)uVar25;
          if ((int)((uint)puVar7[1] << 0x1c) < 0) {
            iVar6 = FUN_0ca4ed90(puVar7 + 2,0x2ce9d6ec,0xc);
            if ((iVar6 == 0) && (iVar6 = FUN_0ca4ed90(puVar7 + 9,0x2ce9d6fa,2), iVar6 == 0)) {
              uVar25 = puVar7[8];
              goto LAB_0cb8d32c;
            }
LAB_0cb8d342:
            uVar28 = 0;
          }
          else {
            uVar25 = puVar7[2];
LAB_0cb8d32c:
            uVar28 = (uint)uVar25;
            if (uVar28 < 0x2904) {
              if (uVar28 < 0x2902) {
                if (uVar28 == 0x2900) goto LAB_0cb8d3fa;
                goto LAB_0cb8d342;
              }
              uVar28 = 3;
            }
            else {
              if (1 < uVar28 - 0x2904) goto LAB_0cb8d342;
LAB_0cb8d3fa:
              uVar28 = 1;
            }
          }
          uVar11 = uRam2ce9d6ec;
          puVar13 = puVar7 + 2;
          puVar9[3] = uVar28;
          puVar9[-3] = uVar11;
          puVar9[-2] = uRam2ce9d6f0;
          puVar9[-1] = uRam2ce9d6f4;
          *puVar9 = uRam2ce9d6f8;
          if ((puVar7[1] & 8) == 0) {
            uVar18 = 2;
            puVar5 = puVar9;
          }
          else {
            uVar18 = 0x10;
            puVar5 = puVar9 + -3;
          }
        }
        func_0x0cbbb388(puVar5,puVar13,uVar18);
        FUN_0cbb5f4c(puVar7 + -2);
        puVar9 = puVar9 + 8;
        puVar13 = puStack_54;
        puVar7 = puVar23;
        param_4 = puStack_58;
      } while (puVar23 != (ushort *)0x0);
    }
    puVar9 = puStack_50;
    (*pcRam2014f8ec)(uStack_4c,puStack_50,*(undefined2 *)(iStack_44 + 0x10));
    FUN_0cbb5f4c(puVar9);
  }
  iVar6 = iStack_44;
  FUN_0cbb5f4c(*(int *)(iStack_44 + 0x1c) + -4);
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  *(undefined4 *)(iVar6 + 0x20) = 0;
  puVar8 = (undefined2 *)FUN_0cb5fec8(puStack_48);
  *(undefined2 **)(iVar6 + 0x1c) = puVar8;
joined_r0x0cb8d28c:
  if (puVar8 == (undefined2 *)0x0) {
    cVar33 = *(char *)(param_4 + 1);
    iVar6 = *(int *)(puVar13 + 6);
LAB_0cb8d072:
    FUN_0cb8c6a8(iVar6,puVar13,cVar33);
  }
  else {
    *(undefined2 *)(iStack_44 + 0x10) = 1;
    FUN_0cb98a4c(&puStack_40,*puVar8,puVar8[2]);
  }
FUN_0ca56d98:
  puVar9 = puRam20133f48;
  cVar35 = SCARRY4((int)&puStack_58,0x34);
  cVar33 = (int)&stack0xffffffdc < 0;
  uVar28 = 0x20133f48;
  if (param_4 == (undefined2 *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar18 = 0xca56dc5;
    uVar36 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar36 >> 0x20);
    puVar27 = (uint *)uVar36;
    if (cVar33 != cVar35) goto code_r0x0ca56e66;
    puVar30 = &uStack_28;
    puVar8 = (undefined2 *)(puVar27[1] & 0xfffffffc);
    uStack_28 = uVar28;
    if ((puVar27[1] & 1) == 0) {
      if ((undefined2 *)0xf < puVar8) {
        param_4 = (undefined2 *)puVar27[3];
        puVar9 = *(uint **)(param_4 + 4);
        if (puVar9 != puVar27) goto LAB_0ca56e2e;
        param_4 = *(undefined2 **)(param_4 + 2);
        if (puVar8 < (undefined2 *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (undefined2 *)puVar9[2];
        if (param_4 != (undefined2 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar36 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar8;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar9 = *(uint **)((int)uVar36 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar9) {
          *(undefined2 **)(iVar6 + 0xc) = puVar8;
        }
        return puVar9;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined2 *)0x7 < puVar8) {
      puVar9 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar9;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar8;
      return puVar9;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar36 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_4 + 6);
      cVar33 = SBORROW4((int)unaff_r6,(int)puVar9);
      if (unaff_r6 == puVar9) {
        if (*(uint *)(param_4 + 2) < 4) goto LAB_0ca56e04;
        param_4 = (undefined2 *)(*(uint *)(param_4 + 2) & 0xfffffffc);
        cVar33 = SBORROW4((int)param_4,(int)puVar8);
        if (puVar8 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar35 = '\0';
      uVar18 = 0xca56e63;
      uVar36 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar30;
      if (cVar35 != cVar33) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar36 >> 0x20);
      puVar27 = (uint *)uVar36;
      *(undefined4 *)((int)puVar5 + -4) = uVar18;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar9;
      *(undefined2 **)((int)puVar5 + -0x14) = param_4;
      param_4 = (undefined2 *)0x0;
      puVar30 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar17 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar19 = *(int *)(iVar6 + 0x18);
      uVar18 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar17 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar19 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar18);
      puVar8 = (undefined2 *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar33 = SBORROW4((int)puVar8,(int)*(undefined2 **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (puVar8 == *(undefined2 **)((int)puVar5 + -0x50)) {
        uVar28 = *(uint *)((int)puVar5 + -0x4c);
        uVar11 = *(uint *)((int)puVar5 + -0x48);
        uVar16 = *(uint *)((int)puVar5 + -0x44);
        *puVar27 = *(uint *)((int)puVar5 + -0x50);
        puVar27[1] = uVar28;
        puVar27[2] = uVar11;
        puVar27[3] = uVar16;
        uVar28 = *(uint *)((int)puVar5 + -0x3c);
        uVar11 = *(uint *)((int)puVar5 + -0x38);
        puVar27[4] = *(uint *)((int)puVar5 + -0x40);
        puVar27[5] = uVar28;
        puVar27[6] = uVar11;
        return puVar27;
      }
      uVar32 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar9 = (uint *)0x0;
      if (cVar33 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar32;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar9;
      }
    } while( true );
  }
  if ((puVar9[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar6 = FUN_0ca42594(puVar9);
    if (iVar6 < 0) {
      uVar11 = 0;
      puVar8 = (undefined2 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar9,param_4);
      uVar11 = *(uint *)(param_4 + -2);
      puVar5 = (uint *)(uVar11 & 1);
      if (puVar5 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar28 = 0x2ce28000;
        uStack_4c = uStack_28;
        puStack_50 = puStack_2c;
        puStack_54 = puStack_30;
        puStack_58 = puStack_34;
        puStack_48 = unaff_r4;
        iStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38);
        iVar6 = FUN_0ca42720(puVar9);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar9;
      }
      *(uint *)(param_4 + -2) = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      puVar8 = param_4 + -4;
      puVar9[7] = puVar9[7] - uVar11;
      puVar27 = (uint *)((int)puVar8 + uVar11);
      uVar28 = puVar27[1];
      unaff_r6 = puVar5;
      if ((int)(uVar28 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar28 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar27 = uVar11;
        puVar27[1] = uVar28 | 2;
      }
      else {
        uVar28 = uVar28 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar27 + uVar28);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar27 + uVar28) != uVar28) goto LAB_0ca56cd8;
        uVar16 = puVar27[3];
        if (uVar16 == 0) goto LAB_0ca56d04;
        uVar31 = puVar27[2];
        *(uint *)(uVar16 + 8) = uVar31;
        if (uVar31 != 0) {
          *(uint *)(uVar31 + 0xc) = puVar27[3];
        }
        uVar11 = uVar11 + uVar28;
        *(uint *)(param_4 + -2) = *(uint *)(param_4 + -2) & 3 | uVar11;
        *unaff_r6 = uVar11;
        puVar27 = unaff_r6;
      }
      if (*(int *)(param_4 + -2) << 0x1e < 0) {
        puVar8 = (undefined2 *)((int)puVar8 - *(uint *)(param_4 + -4));
        uVar28 = *(uint *)(puVar8 + 2);
        unaff_r6 = (uint *)(uVar28 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_4 + -4) != (uVar28 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar16 = *(uint *)(puVar8 + 6);
        if (uVar16 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(puVar8 + 4);
        *(int *)(uVar16 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(puVar8 + 6);
        }
        uVar11 = uVar11 + (uVar28 & 0xfffffffc);
        *(uint *)(puVar8 + 2) = *(uint *)(puVar8 + 2) & 3 | uVar11;
        *puVar27 = uVar11;
      }
      uVar11 = *(uint *)(puVar8 + 2);
      uVar16 = uVar11 & 0xfffffffc;
      uVar28 = uVar11;
      if (uVar16 < 0x10) goto LAB_0ca56cec;
      uVar28 = uVar11 << 0x1f;
      if ((int)uVar28 < 0) goto LAB_0ca56cf8;
      if (uVar16 < 0x400000) {
        iVar17 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
        iVar6 = iVar17 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar17 = 0x120;
      }
      uVar28 = iVar17 + (int)puVar9;
      uVar36 = CONCAT44(iVar6 + (int)puVar9,puVar8);
      uVar31 = iVar6 + (int)puVar9;
      uVar4 = *(uint *)(uVar28 + 0x34);
      if (*(uint *)(uVar28 + 0x34) == 0) {
        uVar16 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar11 = uVar4;
        uVar28 = *(uint *)(uVar11 + 4);
        if ((uVar28 == 0) || (uVar28 = uVar28 & 0xfffffffc, uVar16 <= uVar28)) {
          *(undefined2 **)(uVar31 + 8) = puVar8;
          *(uint *)(puVar8 + 4) = uVar11;
          *(uint *)(puVar8 + 6) = uVar31;
          *(undefined2 **)(uVar11 + 0xc) = puVar8;
          goto LAB_0ca56be2;
        }
        uVar28 = *(uint *)(uVar11 + 8);
        uVar31 = uVar11;
        uVar4 = uVar28;
      } while (uVar28 != 0);
    }
    *(undefined2 **)(uVar11 + 8) = puVar8;
    *(uint *)(puVar8 + 4) = uVar28;
    *(uint *)(puVar8 + 6) = uVar11;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar9), (int)puVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar5 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar5);
      unaff_r6 = puVar5;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar16 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar36 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar36;
      *(int *)(uVar28 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar16;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar36 >> 0x20);
    }
  }
  return puVar5;
}


