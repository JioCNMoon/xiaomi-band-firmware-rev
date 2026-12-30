// FUN_0c324ba8 @ 0xc324ba8  (thumb)

/* WARNING: Instruction at (ram,0x0c3e4e2a) overlaps instruction at (ram,0x0c3e4e28)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c324ba8(void)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *unaff_r6;
  uint uVar12;
  int *piVar13;
  int in_r12;
  bool bVar14;
  bool bVar15;
  undefined4 in_cr4;
  undefined8 uVar16;
  undefined1 auStack_58 [12];
  byte abStack_4c [20];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_38 = 0x14;
  uStack_34 = 1;
  puVar3 = (undefined4 *)FUN_0c107084(0x2cb60388,7,0x1b6,&uStack_38);
  FUN_0c130d20(6,0x2cb60754,0x2cb7af00,puVar3);
  if ((int)puVar3 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb60778,0x2cb7af00,*puVar3);
    return (undefined4 *)0xffffffff;
  }
  FUN_0c12a25c(0x201055c0,0);
  iVar4 = FUN_0c148c28(0x2cb607a8,200,0x800,&UNK_0c3e5921,0);
  if (iVar4 < 0) {
    puVar9 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb607b4,0x2cb7af00,*puVar9);
  }
LAB_0c324c02:
  do {
    while( true ) {
      uVar16 = FUN_0c1445d0(puVar3,abStack_4c,1,0);
      if (-1 < (int)uVar16) break;
      puVar9 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb607dc,0x2cb7af00,puVar3,(int)uVar16,*puVar9);
    }
    if (puRam201055b4 == (undefined4 *)0x0) {
      iVar4 = AlgoStand();
      if (iVar4 == 0xcd) {
        puRam201055b4 = (undefined4 *)FUN_0c328034();
      }
      uVar16 = AlgoStand();
      if ((int)uVar16 == 0xab) {
        uVar16 = FUN_0c332f04();
        puRam201055b4 = (undefined4 *)uVar16;
      }
      if (puRam201055b4 == (undefined4 *)0x0) {
        puRam201055b0 = puRam201055b4;
        FUN_0c130d20(3,0x2cb6081c,0x2cb7af00);
        goto LAB_0c324c02;
      }
    }
    puVar1 = puRam201055b4;
    puVar5 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    puVar9 = (undefined4 *)(abStack_4c[0] - 1);
    bVar15 = (undefined4 *)0x62 < puVar9;
    bVar14 = puVar9 == (undefined4 *)0x63;
    puVar8 = (undefined4 *)0xc324c34;
    puVar6 = puVar9;
    puRam201055b0 = puRam201055b4;
    uVar2 = uVar16;
    switch(puVar9) {
    case (undefined4 *)0x0:
      goto FUN_0c3e5032;
    case (undefined4 *)0x1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (undefined4 *)0x2:
      goto FUN_0c3e5044;
    case (undefined4 *)0x3:
      goto FUN_0c3e506a;
    case (undefined4 *)0x4:
    case (undefined4 *)0x7:
    case (undefined4 *)0x8:
    case (undefined4 *)0xa:
    case (undefined4 *)0xb:
    case (undefined4 *)0xc:
    case (undefined4 *)0x19:
    case (undefined4 *)0x1a:
    case (undefined4 *)0x1b:
    case (undefined4 *)0x1c:
    case (undefined4 *)0x1d:
    case (undefined4 *)0x1e:
    case (undefined4 *)0x1f:
    case (undefined4 *)0x20:
    case (undefined4 *)0x21:
    case (undefined4 *)0x22:
    case (undefined4 *)0x23:
    case (undefined4 *)0x24:
    case (undefined4 *)0x25:
    case (undefined4 *)0x26:
    case (undefined4 *)0x27:
    case (undefined4 *)0x28:
    case (undefined4 *)0x29:
    case (undefined4 *)0x2a:
    case (undefined4 *)0x2b:
    case (undefined4 *)0x2c:
    case (undefined4 *)0x2d:
    case (undefined4 *)0x2e:
    case (undefined4 *)0x2f:
    case (undefined4 *)0x30:
    case (undefined4 *)0x31:
    case (undefined4 *)0x32:
    case (undefined4 *)0x33:
    case (undefined4 *)0x34:
    case (undefined4 *)0x35:
    case (undefined4 *)0x36:
    case (undefined4 *)0x37:
    case (undefined4 *)0x38:
    case (undefined4 *)0x39:
    case (undefined4 *)0x3a:
    case (undefined4 *)0x3b:
    case (undefined4 *)0x3c:
    case (undefined4 *)0x3d:
    case (undefined4 *)0x3e:
    case (undefined4 *)0x3f:
    case (undefined4 *)0x40:
    case (undefined4 *)0x41:
    case (undefined4 *)0x42:
    case (undefined4 *)0x43:
    case (undefined4 *)0x44:
    case (undefined4 *)0x45:
    case (undefined4 *)0x46:
    case (undefined4 *)0x47:
    case (undefined4 *)0x48:
    case (undefined4 *)0x49:
    case (undefined4 *)0x4a:
    case (undefined4 *)0x4b:
    case (undefined4 *)0x4c:
    case (undefined4 *)0x4d:
    case (undefined4 *)0x4e:
    case (undefined4 *)0x4f:
    case (undefined4 *)0x50:
    case (undefined4 *)0x51:
    case (undefined4 *)0x52:
    case (undefined4 *)0x53:
    case (undefined4 *)0x54:
    case (undefined4 *)0x55:
    case (undefined4 *)0x56:
    case (undefined4 *)0x57:
    case (undefined4 *)0x58:
    case (undefined4 *)0x59:
    case (undefined4 *)0x5a:
    case (undefined4 *)0x5b:
    case (undefined4 *)0x5c:
    case (undefined4 *)0x5d:
    case (undefined4 *)0x5e:
    case (undefined4 *)0x5f:
    case (undefined4 *)0x60:
    case (undefined4 *)0x61:
    case (undefined4 *)0x62:
      puVar3 = (undefined4 *)FUN_0c36f73c(0x2cb71820,&UNK_0c4a4249,auStack_58,0);
      return puVar3;
    case (undefined4 *)0x5:
      goto FUN_0c3e505a;
    case (undefined4 *)0x6:
      goto FUN_0c3e5012;
    case (undefined4 *)0x9:
      goto FUN_0c3e4fec;
    case (undefined4 *)0xd:
      goto FUN_0c3e4fd6;
    case (undefined4 *)0xe:
      goto FUN_0c3e4fc0;
    case (undefined4 *)0xf:
      goto FUN_0c3e4faa;
    case (undefined4 *)0x10:
      unaff_r6 = (undefined4 *)(((int)puVar5 + 1) - (int)puVar3);
      if (puVar3 == (undefined4 *)0x0) goto code_r0x0c3e500e;
      puVar6 = unaff_r6;
      if (puVar5 < (undefined4 *)((int)puVar3 + (int)puVar9)) goto code_r0x0c3e4fa6;
      goto FUN_0c3e4faa;
    case (undefined4 *)0x11:
      goto FUN_0c3e4e66;
    case (undefined4 *)0x12:
      coprocessor_store(0xb,in_cr4,unaff_r6 + -0x29);
      goto code_r0x0c3e4e56;
    case (undefined4 *)0x13:
      goto FUN_0c3e4e3e;
    case (undefined4 *)0x14:
      puVar3 = (undefined4 *)((int)uVar16 << 0x14);
      goto code_r0x0c3e4e20;
    case (undefined4 *)0x15:
      goto FUN_0c3e4dfe;
    case (undefined4 *)0x16:
      goto FUN_0c3e4e12;
    case (undefined4 *)0x17:
      goto FUN_0c3e4de6;
    case (undefined4 *)0x18:
      goto FUN_0c3e4dd8;
    case (undefined4 *)0x63:
      goto FUN_0c3e4dc4;
    }
  } while( true );
FUN_0c3e4de6:
  if (puVar9 <= puVar5) goto code_r0x0c3e4dea;
  bVar14 = puVar9 == (undefined4 *)0xc324c34;
  puVar9 = (undefined4 *)((int)puVar9 + 1);
  if (bVar14) goto code_r0x0c3e4da0;
  puVar1[0x16] = puVar9;
  goto FUN_0c3e4de6;
FUN_0c3e4e3e:
  if (!bVar15 || bVar14) goto code_r0x0c3e4e40;
  bVar14 = puVar9 == puVar8;
  puVar9 = (undefined4 *)((int)puVar9 + 1);
  if (bVar14) goto code_r0x0c3e4df8;
  puVar1[0x11] = puVar9;
code_r0x0c3e4e3c:
  bVar15 = puVar5 <= puVar9;
  bVar14 = puVar9 == puVar5;
  goto FUN_0c3e4e3e;
code_r0x0c3e4e40:
  puVar1[0x11] = unaff_r6;
  goto code_r0x0c3e4df8;
code_r0x0c3e500e:
  if (puVar9 <= puVar5) goto FUN_0c3e5012;
  bVar14 = (undefined4 *)((int)puVar5 + 1) == puVar9;
  puVar9 = (undefined4 *)((int)puVar9 + 1);
  if (bVar14) goto code_r0x0c3e4fc6;
  puVar1[0x1b] = puVar9;
  goto code_r0x0c3e500e;
FUN_0c3e4fc0:
  for (; puVar1[0x1b] = puVar9, puVar9 != (undefined4 *)0x0;
      puVar9 = (undefined4 *)((int)puVar9 + 1)) {
  }
  goto code_r0x0c3e4fc6;
FUN_0c3e5012:
  puVar1[0x1b] = unaff_r6;
  goto code_r0x0c3e4fc6;
code_r0x0c3e4dea:
  puVar1[0x16] = unaff_r6;
code_r0x0c3e4da0:
  FUN_0c688860(puVar1[0x13]);
  puVar5 = (undefined4 *)puVar1[0x10];
  piVar13 = puVar1 + 0xf;
  iVar4 = *piVar13;
  uVar16 = *(undefined8 *)piVar13;
  puVar9 = (undefined4 *)puVar1[0x11];
  puVar1[0xd] = puVar3;
  if (puVar5 == (undefined4 *)0xffffffff) {
    while (puVar9 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar1[0x11] = puVar9;
    }
  }
  else {
    puVar8 = (undefined4 *)((int)puVar5 + 1);
    unaff_r6 = (undefined4 *)((int)puVar8 - iVar4);
    if (iVar4 == 0) goto code_r0x0c3e4e3c;
    in_r12 = (int)puVar5 - (int)puVar9;
    uVar2 = *(undefined8 *)piVar13;
    if ((undefined4 *)(iVar4 + (int)puVar9) <= puVar5) goto FUN_0c3e4dd8;
FUN_0c3e4dc4:
    while (uVar16 = uVar2, in_r12 != -1) {
      while( true ) {
        uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar1[0x11] = puVar9;
        in_r12 = uVar10 - (int)puVar9;
        uVar2 = uVar16;
        if (uVar10 < (uint)((int)uVar16 + (int)puVar9)) break;
FUN_0c3e4dd8:
        puVar9 = unaff_r6;
        unaff_r6 = puVar9;
      }
    }
  }
code_r0x0c3e4df8:
  FUN_0c688860(puVar1[0xe]);
FUN_0c3e4dfe:
  puVar6 = (undefined4 *)puVar1[0xb];
  iVar4 = puVar1[10];
  uVar16 = *(undefined8 *)(puVar1 + 10);
  puVar9 = (undefined4 *)puVar1[0xc];
  puVar1[8] = puVar3;
  if (puVar6 == (undefined4 *)0xffffffff) {
    while (puVar9 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar1[0xc] = puVar9;
    }
  }
  else {
    unaff_r6 = (undefined4 *)(((int)puVar6 + 1) - iVar4);
    if (iVar4 == 0) {
      while (puVar6 < puVar9) {
        bVar14 = puVar9 == (undefined4 *)((int)puVar6 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        if (bVar14) goto code_r0x0c3e4e4e;
        puVar1[0xc] = puVar9;
      }
      puVar1[0xc] = unaff_r6;
    }
    else {
FUN_0c3e4e12:
      uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
      iVar4 = uVar10 - (int)puVar9;
      puVar3 = unaff_r6;
      if ((uint)((int)puVar9 + (int)uVar16) <= uVar10) goto code_r0x0c3e4e20;
      while (puVar3 = puVar9, iVar4 != -1) {
code_r0x0c3e4e20:
        do {
          uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
          puVar9 = (undefined4 *)((int)puVar3 + 1);
          puVar1[0xc] = puVar9;
          iVar4 = uVar10 - (int)puVar9;
          puVar3 = unaff_r6;
        } while ((uint)((int)puVar9 + (int)uVar16) <= uVar10);
      }
    }
  }
code_r0x0c3e4e4e:
  FUN_0c688860(puVar1[9]);
  puVar9 = (undefined4 *)0x2cd12e64;
code_r0x0c3e4e56:
  puVar3 = (undefined4 *)puVar1[5];
  *puVar1 = puVar9;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c3e4458(*puVar3);
    unaff_r6 = (undefined4 *)puVar3[1];
    if (unaff_r6 != (undefined4 *)0x0) {
FUN_0c3e4e66:
      piVar13 = (int *)*unaff_r6;
      if (piVar13 != (int *)0x0) {
        if (*piVar13 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar13[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar13,0x18);
      }
      piVar13 = (int *)unaff_r6[1];
      if (piVar13 != (int *)0x0) {
        if (*piVar13 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar13[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar13,0x18);
      }
      FUN_0c688864(unaff_r6,0x18);
    }
    FUN_0c688864(puVar3,0x18);
  }
  FUN_0c688864(puVar1,0x120);
  return puVar1;
FUN_0c3e4faa:
  do {
    do {
      puVar9 = (undefined4 *)((int)puVar6 + 1);
      puVar1[0x1b] = puVar9;
      puVar6 = unaff_r6;
    } while ((undefined4 *)((int)puVar3 + (int)puVar9) <= puVar5);
code_r0x0c3e4fa6:
    puVar6 = puVar9;
  } while ((int)puVar5 - (int)puVar9 != -1);
code_r0x0c3e4fc6:
  FUN_0c688860(puVar1[0x18]);
  puVar3 = (undefined4 *)0x2cd13b48;
  bVar14 = puVar1[0x15] == -1;
  uVar16 = *(undefined8 *)(puVar1 + 0x14);
  puVar9 = (undefined4 *)puVar1[0x16];
FUN_0c3e4fd6:
  puVar6 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  puVar1[0x12] = puVar3;
  if (bVar14) {
    while (puVar9 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar1[0x16] = puVar9;
    }
  }
  else {
    unaff_r6 = (undefined4 *)(((int)puVar6 + 1) - iVar4);
    if (iVar4 == 0) {
      while (puVar6 < puVar9) {
        bVar14 = puVar9 == (undefined4 *)((int)puVar6 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        if (bVar14) goto code_r0x0c3e5020;
        puVar1[0x16] = puVar9;
      }
FUN_0c3e506a:
      puVar1[0x16] = unaff_r6;
    }
    else {
      in_r12 = (int)puVar6 - (int)puVar9;
      puVar5 = unaff_r6;
      if ((undefined4 *)(iVar4 + (int)puVar9) <= puVar6) goto code_r0x0c3e4ff2;
FUN_0c3e4fec:
      while (puVar5 = puVar9, in_r12 != -1) {
code_r0x0c3e4ff2:
        do {
          uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
          puVar9 = (undefined4 *)((int)puVar5 + 1);
          puVar1[0x16] = puVar9;
          in_r12 = uVar10 - (int)puVar9;
          puVar5 = unaff_r6;
        } while ((uint)((int)uVar16 + (int)puVar9) <= uVar10);
      }
    }
  }
code_r0x0c3e5020:
  FUN_0c688860(puVar1[0x13]);
  uVar16 = *(undefined8 *)(puVar1 + 0xf);
  puVar6 = (undefined4 *)puVar1[0x11];
  puVar1[0xd] = puVar3;
  if (puVar1[0x10] == -1) {
    while (puVar6 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar1[0x11] = puVar6;
    }
  }
  else {
FUN_0c3e5032:
    puVar5 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    iVar4 = (int)uVar16;
    puVar9 = (undefined4 *)(((int)puVar5 + 1) - iVar4);
    if (iVar4 == 0) {
      while (puVar5 < puVar6) {
        bVar14 = puVar6 == (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        if (bVar14) goto code_r0x0c3e5078;
        puVar1[0x11] = puVar6;
      }
      puVar1[0x11] = puVar9;
    }
    else {
      in_r12 = (int)puVar5 - (int)puVar6;
      unaff_r6 = puVar9;
      if ((undefined4 *)(iVar4 + (int)puVar6) <= puVar5) goto FUN_0c3e505a;
FUN_0c3e5044:
      while (puVar9 = unaff_r6, in_r12 != -1) {
        while( true ) {
          uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar1[0x11] = puVar6;
          in_r12 = uVar10 - (int)puVar6;
          unaff_r6 = puVar9;
          if (uVar10 < (uint)((int)uVar16 + (int)puVar6)) break;
FUN_0c3e505a:
          puVar6 = puVar9;
          puVar9 = unaff_r6;
        }
      }
    }
  }
code_r0x0c3e5078:
  FUN_0c688860(puVar1[0xe]);
  uVar7 = puVar1[0xb];
  iVar4 = puVar1[10];
  uVar10 = puVar1[0xc];
  puVar1[8] = puVar3;
  if (uVar7 == 0xffffffff) {
    while (uVar10 != 0) {
      uVar10 = uVar10 + 1;
      puVar1[0xc] = uVar10;
    }
  }
  else {
    uVar12 = (uVar7 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar7 < uVar10) {
        bVar14 = uVar10 == uVar7 + 1;
        uVar10 = uVar10 + 1;
        if (bVar14) goto code_r0x0c3e50ce;
        puVar1[0xc] = uVar10;
      }
      puVar1[0xc] = uVar12;
    }
    else {
      while ((uVar11 = uVar12, uVar10 + iVar4 <= uVar7 || (uVar11 = uVar10, uVar7 - uVar10 != -1)))
      {
        uVar10 = uVar11 + 1;
        puVar1[0xc] = uVar10;
      }
    }
  }
code_r0x0c3e50ce:
  FUN_0c688860(puVar1[9]);
  puVar3 = (undefined4 *)puVar1[5];
  *puVar1 = 0x2cd12e64;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c3e4458(*puVar3);
    puVar9 = (undefined4 *)puVar3[1];
    if (puVar9 != (undefined4 *)0x0) {
      piVar13 = (int *)*puVar9;
      if (piVar13 != (int *)0x0) {
        if (*piVar13 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar13[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar13,0x18);
      }
      piVar13 = (int *)puVar9[1];
      if (piVar13 != (int *)0x0) {
        if (*piVar13 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar13[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar13,0x18);
      }
      FUN_0c688864(puVar9,0x18);
    }
    FUN_0c688864(puVar3,0x18);
  }
  return puVar1;
}


