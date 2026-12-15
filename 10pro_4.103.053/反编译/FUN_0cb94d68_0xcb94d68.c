// FUN_0cb94d68 @ 0xcb94d68  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb94bce) */

uint * FUN_0cb94d68(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined2 *puVar4;
  uint *puVar5;
  int iVar6;
  short sVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  short *psVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 unaff_r4;
  uint *puVar18;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int *piVar19;
  short sVar20;
  uint *puVar21;
  uint *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  undefined8 uVar27;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  
  if (param_1 == 0) {
    FUN_0cb94abc(param_3);
    cVar26 = SBORROW4((int)param_3,4);
    puVar5 = param_3 + -1;
    cVar25 = (int)puVar5 < 0;
    goto FUN_0ca56d98;
  }
  FUN_0cb5fdd0(*piRam2014fa64 + 0x20,param_3);
  if (*(byte *)((int)param_3 + 9) - 0x11 < 2) {
    puVar5 = (uint *)FUN_0cb936fc(param_3 + 3,*(undefined1 *)((int)param_3 + 0xb));
    if (puVar5 == (uint *)0x0) {
      if (*(char *)((int)param_3 + 9) == '\x11') {
        psVar15 = (short *)FUN_0cb93764(param_3 + 3,*(undefined1 *)((int)param_3 + 0xb));
        *(byte *)(psVar15 + 4) = *(byte *)(psVar15 + 4) | 0x20;
        *(short *)(param_3 + 1) = *psVar15;
        *(undefined1 *)(psVar15 + 3) = 1;
        for (iVar16 = *(int *)*piRam2014fa64;
            (iVar16 != 0 && (*(short *)(iVar16 + 0x28) != *psVar15)); iVar16 = *(int *)(iVar16 + -4)
            ) {
        }
        if ((char)psVar15[5] != '\x01') {
          if ((char)psVar15[5] != -0x7f) {
            puVar4 = (undefined2 *)FUN_0cbb5f3c(0x28);
            func_0x0cbbb510(puVar4,0,0x28);
            uVar23 = *(undefined4 *)(iVar16 + 0x20);
            *(undefined4 *)(puVar4 + 0xe) = *(undefined4 *)(iVar16 + 0x24);
            *(undefined4 *)(puVar4 + 0xc) = uVar23;
            sVar7 = psVar15[5];
            *(undefined1 *)(puVar4 + 8) = 1;
            *puVar4 = 0x27;
            *(undefined4 *)(puVar4 + 0x10) = 0x101f2;
            puVar4[0x12] = 0xfa;
            *(undefined4 *)(puVar4 + 10) = 0xcb92be1;
            *(bool *)((int)puVar4 + 0x11) = (char)sVar7 == '\x02';
            puVar5 = (uint *)FUN_0cb609a0(uRam2014f524,&UNK_0cb75941,&UNK_0cb60d7d,puVar4);
            return puVar5;
          }
          iVar13 = FUN_0cbb5f3c(0x48);
          func_0x0cbbb510(iVar13,0,0x48);
          uVar23 = *(undefined4 *)(iVar16 + 0x24);
          *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar16 + 0x20);
          *(undefined4 *)(iVar13 + 0x14) = uVar23;
          *(undefined2 *)(iVar13 + 2) = 0x1f;
          *(undefined4 *)(iVar13 + 0xc) = 0xcb92be1;
          *(undefined4 *)(iVar13 + 0x34) = 0x102a0;
          puVar5 = (uint *)FUN_0cb609a0(uRam2014f524,&UNK_0cb75ba9,&UNK_0cb60d7d,iVar13);
          return puVar5;
        }
        *(undefined1 *)(psVar15 + 6) = 1;
        puVar5 = (uint *)FUN_0cb731e8(iVar16 + 0x20,0x4002);
        *(uint **)(psVar15 + 8) = puVar5;
        return puVar5;
      }
    }
    else {
      cVar25 = *(char *)((int)puVar5 + 6);
      if (*(char *)((int)param_3 + 9) == '\x11') {
        *(char *)((int)puVar5 + 6) = cVar25 + '\x01';
      }
      else if ((cVar25 == '\0') || (*(char *)((int)puVar5 + 6) = cVar25 + -1, cVar25 == '\x01')) {
        *(short *)(param_3 + 1) = (short)*puVar5;
        if (*(char *)((int)puVar5 + 9) == '\x02') {
          return puVar5;
        }
        *(undefined1 *)((int)puVar5 + 9) = 2;
        if (*(char *)((int)puVar5 + 10) == '\x01') {
          if (((int)((uint)(byte)puVar5[2] << 0x1d) < 0) || (*(short *)((int)puVar5 + 0xe) == -1)) {
            if ((char)puVar5[3] == '\0') goto LAB_0cb92b24;
            *(undefined1 *)(puVar5 + 3) = 0;
            FUN_0cb73314(puVar5[4]);
          }
          else {
            FUN_0cb73078();
          }
LAB_0cb93b26:
          if (*(char *)((int)puVar5 + 9) != '\0') {
LAB_0cb92b24:
            while (iVar16 = FUN_0cb94fa8(puVar5), iVar16 != 0) {
              FUN_0cb95374();
            }
            iVar16 = FUN_0cb94990(0,puVar5);
            while (iVar16 != 0) {
              FUN_0cb94924();
              iVar16 = FUN_0cb94990(0,puVar5);
            }
            do {
              iVar16 = FUN_0cb94a44(iVar16,(short)*puVar5);
              if (iVar16 == 0) {
                return (uint *)0x0;
              }
              while (((*(byte *)(iVar16 + 9) >> 4 != 6 ||
                      (-1 < (int)((uint)*(byte *)(iVar16 + 0x12) << 0x1f))) &&
                     (iVar13 = FUN_0cb94964(iVar16), iVar13 == 0))) {
                FUN_0cb94b4c(iVar16,puVar5,0,0xc3);
                iVar16 = FUN_0cb94a44(0,(short)*puVar5);
                if (iVar16 == 0) {
                  return (uint *)0x0;
                }
              }
            } while( true );
          }
        }
        else {
          if ((short)puVar5[3] != 0) {
            psVar15 = (short *)FUN_0cbb5f3c(4);
            psVar15[0] = 0;
            psVar15[1] = 0;
            *psVar15 = (short)puVar5[3];
            FUN_0cb79d30();
            goto LAB_0cb93b26;
          }
          *(undefined1 *)((int)puVar5 + 9) = 0;
        }
        FUN_0cb5ff10(*piRam2014fa64 + 8,puVar5);
        FUN_0cb92b18(puVar5);
        for (iVar16 = *(int *)*piRam2014fa64;
            (iVar16 != 0 && (*(short *)(iVar16 + 0x28) != (short)*puVar5));
            iVar16 = *(int *)(iVar16 + -4)) {
        }
        for (psVar15 = (short *)((int *)*piRam2014fa64)[2]; psVar15 != (short *)0x0;
            psVar15 = *(short **)(psVar15 + -2)) {
          if (*psVar15 == (short)*puVar5) goto LAB_0cb92fca;
        }
        iVar13 = FUN_0cbaec6c(iVar16 + 0x20,8,0);
        if (iVar13 << 0x1c < 0) {
          *(byte *)(puVar5 + 2) = (byte)puVar5[2] | 0x40;
        }
        FUN_0cb5feec(iVar16);
LAB_0cb92fca:
        unaff_r4 = 0;
        FUN_0cb94474(iVar16,puVar5,0xca);
        if ((int)((uint)(byte)puVar5[2] << 0x19) < 0) {
          FUN_0cb5ff10(*piRam2014fa64,iVar16);
          while (iVar13 = FUN_0cb94a44(0,*(undefined2 *)(iVar16 + 0x28)), iVar13 != 0) {
            FUN_0cb94b4c(iVar13,0,0,0xc3);
          }
          FUN_0cb5feec(iVar16);
          FUN_0cb5feec(iVar16 + 8);
          FUN_0cb5feec(iVar16 + 0x10);
          FUN_0cb5feec(iVar16 + 0x18);
          FUN_0cbb5f4c(iVar16 + -4);
        }
        puVar5 = puVar5 + -1;
        cVar26 = SCARRY4((int)&stack0xffffffe8,4);
        cVar25 = (int)&stack0xffffffec < 0;
        goto FUN_0ca56d98;
      }
    }
    uVar8 = 0;
  }
  else {
    puVar5 = (uint *)FUN_0cb93684(*(undefined2 *)(param_3 + 1),*(undefined1 *)((int)param_3 + 0xb));
    if (puVar5 == (uint *)0x0) {
      uVar8 = 0xc3;
      piVar19 = piRam2014fa64;
    }
    else {
      if (*(char *)((int)param_3 + 9) == 'q') {
        iVar16 = FUN_0cb92ac0(*(undefined2 *)(param_3 + 1));
        iVar16 = FUN_0cbaec6c(iVar16 + 0x20,0x100,0);
        if (iVar16 == 0x100) {
          uVar8 = 0xc5;
          piVar19 = piRam2014fa64;
          goto LAB_0cb94e26;
        }
      }
      else if (*(char *)((int)param_3 + 9) == 't') {
        uVar10 = (uint)*(ushort *)(param_3[3] + 2);
        iVar16 = (ushort)puVar5[1] - 2;
        uVar11 = uVar10;
        if (iVar16 <= (int)uVar10) {
          uVar11 = 0x75;
        }
        uVar8 = (undefined1)uVar11;
        if ((int)uVar10 < iVar16) {
          uVar8 = *(undefined1 *)(param_3 + 5);
        }
        *(undefined2 *)(param_3 + 5) = 0;
        *(undefined1 *)((int)param_3 + 9) = uVar8;
      }
      piVar19 = piRam2014fa64;
      iVar16 = *piRam2014fa64;
      sVar7 = *(short *)(iVar16 + 0x4a);
      if (sVar7 == -1) {
        sVar20 = 1;
      }
      else {
        sVar20 = sVar7 + 1;
      }
      iVar6 = *(int *)(iVar16 + 0x20);
      for (iVar13 = iVar6; iVar13 != 0; iVar13 = *(int *)(iVar13 + -4)) {
LAB_0cb94df4:
        while (*(short *)(iVar13 + 6) == sVar20) {
          if (sVar20 != -1) goto code_r0x0cb94dfe;
          if (sVar7 == 1) goto LAB_0cb94e0a;
          iVar13 = iVar6;
          sVar20 = 1;
        }
      }
      *(short *)(iVar16 + 0x4a) = sVar20;
      *(short *)((int)param_3 + 6) = sVar20;
      cVar25 = *(char *)((int)puVar5 + 9);
joined_r0x0cb94ed0:
      if (cVar25 == '\x03') {
        FUN_0cb941c4(param_3,puVar5);
        uVar8 = 0xc6;
        piVar19 = piRam2014fa64;
      }
      else {
        uVar8 = 0xc6;
      }
    }
LAB_0cb94e26:
    iVar16 = *(int *)(*piVar19 + 0x28);
    if (iVar16 != 0) {
      do {
        if ((uint *)(uint)*(ushort *)(iVar16 + 6) == (uint *)(uint)*(ushort *)((int)param_3 + 6)) {
          return (uint *)(uint)*(ushort *)((int)param_3 + 6);
        }
        iVar16 = *(int *)(iVar16 + -4);
      } while (iVar16 != 0);
    }
  }
  FUN_0cb5ff10(*piRam2014fa64 + 0x20,param_3);
  if ((int)((uint)*(byte *)((int)param_3 + 10) << 0x1f) < 0) {
    FUN_0cbaec44();
  }
  iVar16 = *piRam2014fa64;
  puVar17 = *(undefined4 **)(iVar16 + 0x28);
  while (puVar17 != (undefined4 *)0x0) {
    while (*(short *)((int)puVar17 + 6) != *(short *)((int)param_3 + 6)) {
      puVar17 = (undefined4 *)puVar17[-1];
      if (puVar17 == (undefined4 *)0x0) goto LAB_0cb94bba;
    }
    FUN_0cb5ff10(iVar16 + 0x28,puVar17);
    if ((int)((uint)*(byte *)((int)puVar17 + 10) << 0x1f) < 0) {
      FUN_0cbb5f4c(*puVar17);
    }
    else {
      FUN_0cb603ac(puVar17);
    }
    FUN_0cb61110(puVar17);
    FUN_0cbb5f4c(puVar17 + -1);
    iVar16 = *piRam2014fa64;
    puVar17 = *(undefined4 **)(iVar16 + 0x28);
  }
LAB_0cb94bba:
  uVar2 = FUN_0cb94abc(param_3);
  puVar4 = (undefined2 *)FUN_0cbb5f3c(4);
  *(undefined1 *)((int)puVar4 + 3) = 0;
  *puVar4 = uVar2;
  *(undefined1 *)(puVar4 + 1) = uVar8;
  if ((code *)*param_3 == (code *)0x0) {
    FUN_0cbb5f4c();
    cVar26 = SBORROW4((int)param_3,4);
    puVar5 = param_3 + -1;
    cVar25 = (int)puVar5 < 0;
  }
  else {
    if (puVar5 == (uint *)0x0) {
      sVar7 = 0;
    }
    else {
      sVar7 = *(short *)((int)puVar5 + 2);
    }
    (*(code *)*param_3)(*(undefined2 *)(param_3 + 1),sVar7,
                        (*(ushort *)(param_3 + 2) & 0xff) << 8 |
                        (uint)(*(ushort *)(param_3 + 2) >> 8) | 0x20000);
    cVar26 = SBORROW4((int)param_3,4);
    puVar5 = param_3 + -1;
    cVar25 = (int)puVar5 < 0;
  }
FUN_0ca56d98:
  puVar18 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar16 = FUN_0ca57a5c();
  if (iVar16 == 0) {
    uVar23 = 0xca56dc5;
    uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar16 = (int)((ulonglong)uVar27 >> 0x20);
    puVar21 = (uint *)uVar27;
    if (cVar25 != cVar26) goto code_r0x0ca56e66;
    puVar22 = &uStack_28;
    puVar14 = (uint *)(puVar21[1] & 0xfffffffc);
    uStack_28 = uVar11;
    puStack_24 = puVar5;
    if ((puVar21[1] & 1) == 0) {
      if ((uint *)0xf < puVar14) {
        puVar5 = (uint *)puVar21[3];
        puVar18 = (uint *)puVar5[2];
        if (puVar18 != puVar21) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar14 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar18[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar16 = (int)((ulonglong)uVar27 >> 0x20);
        *(int *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + (int)puVar14;
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        puVar5 = *(uint **)((int)uVar27 + 4);
        if (*(uint **)(iVar16 + 0xc) < puVar5) {
          *(uint **)(iVar16 + 0xc) = puVar14;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar14) {
      puVar5 = (uint *)(*(int *)(iVar16 + 8) + 1);
      *(uint **)(iVar16 + 8) = puVar5;
      *(int *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + (int)puVar14;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar5[3];
      cVar25 = SBORROW4((int)unaff_r6,(int)puVar18);
      if (unaff_r6 == puVar18) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar25 = SBORROW4((int)puVar5,(int)puVar14);
        if (puVar14 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar26 = '\0';
      uVar23 = 0xca56e63;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar22;
      if (cVar26 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar16 = (int)((ulonglong)uVar27 >> 0x20);
      puVar21 = (uint *)uVar27;
      *(undefined4 *)((int)puVar3 + -4) = uVar23;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar18;
      *(uint **)((int)puVar3 + -0x14) = puVar5;
      puVar22 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar16);
      FUN_0ca572b0(iVar16,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar13 = *(int *)(iVar16 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar6 = *(int *)(iVar16 + 0x18);
      uVar23 = *(undefined4 *)(iVar16 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar6 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar23);
      puVar14 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar25 = SBORROW4((int)puVar14,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar14 == *(uint **)((int)puVar3 + -0x50)) {
        uVar11 = *(uint *)((int)puVar3 + -0x4c);
        uVar10 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar21 = *(uint *)((int)puVar3 + -0x50);
        puVar21[1] = uVar11;
        puVar21[2] = uVar10;
        puVar21[3] = uVar9;
        uVar11 = *(uint *)((int)puVar3 + -0x3c);
        uVar10 = *(uint *)((int)puVar3 + -0x38);
        puVar21[4] = *(uint *)((int)puVar3 + -0x40);
        puVar21[5] = uVar11;
        puVar21[6] = uVar10;
        return puVar21;
      }
      uVar24 = 0xca56ef3;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar18 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      if (cVar25 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar24;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar23,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar18[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar16 = FUN_0ca42594(puVar18);
    if (iVar16 < 0) {
      uVar10 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar18,puVar5);
      uVar10 = puVar5[-1];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,unaff_r4,unaff_r5);
        iVar16 = FUN_0ca42720(puVar18);
        if (iVar16 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar5[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar3 = puVar5 + -2;
      puVar18[7] = puVar18[7] - uVar10;
      puVar21 = (uint *)((int)puVar3 + uVar10);
      uVar11 = puVar21[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar21 = uVar10;
        puVar21[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar21 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar21 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar9 = puVar21[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar12 = puVar21[2];
        *(uint *)(uVar9 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar21[3];
        }
        uVar10 = uVar10 + uVar11;
        puVar5[-1] = puVar5[-1] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar21 = unaff_r6;
      }
      if ((int)(puVar5[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - puVar5[-2]);
        uVar11 = puVar3[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar5[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        uVar12 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar3[3];
        }
        uVar10 = uVar10 + (uVar11 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar10;
        *puVar21 = uVar10;
      }
      uVar10 = puVar3[1];
      uVar9 = uVar10 & 0xfffffffc;
      uVar11 = uVar10;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar10 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar16 = iVar13 + 0x2c;
      }
      else {
        iVar16 = 0x14c;
        iVar13 = 0x120;
      }
      uVar11 = iVar13 + (int)puVar18;
      uVar27 = CONCAT44(iVar16 + (int)puVar18,puVar3);
      uVar12 = iVar16 + (int)puVar18;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar1;
        uVar11 = *(uint *)(uVar10 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar9 <= uVar11)) {
          *(uint **)(uVar12 + 8) = puVar3;
          puVar3[2] = uVar10;
          puVar3[3] = uVar12;
          *(uint **)(uVar10 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar10 + 8);
        uVar12 = uVar10;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(uint **)(uVar10 + 8) = puVar3;
    puVar3[2] = uVar11;
    puVar3[3] = uVar10;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar18), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar16 = (int)uVar27;
      *(int *)(uVar11 + 0x34) = iVar16;
      *(uint *)(iVar16 + 8) = uVar9;
      *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
    }
  }
  return puVar3;
code_r0x0cb94dfe:
  sVar20 = sVar20 + 1;
  iVar13 = iVar6;
  if (sVar7 == sVar20) {
LAB_0cb94e0a:
    *(undefined2 *)((int)param_3 + 6) = 0;
    cVar25 = *(char *)((int)puVar5 + 9);
    goto joined_r0x0cb94ed0;
  }
  goto LAB_0cb94df4;
}


