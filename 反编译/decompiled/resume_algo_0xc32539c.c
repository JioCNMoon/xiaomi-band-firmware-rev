/* resume_algo @ 0xc32539c */

/* WARNING: Instruction at (ram,0x0c3e4fc0) overlaps instruction at (ram,0x0c3e4fbe)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * resume_algo(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar8;
  uint unaff_r6;
  undefined4 *puVar9;
  uint uVar10;
  int unaff_r7;
  int *piVar11;
  undefined4 *unaff_r9;
  int in_r12;
  int iVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  func_0x0c4c89d4();
  uVar1 = _DAT_0c3253b8;
  uVar2 = _DAT_0c3253a0;
  if (*(int *)(unaff_r7 + 0x10) < 0) {
    *(undefined4 *)(unaff_r4 + 0x124) = 0xc0c0;
    func_0x0c130d74(3,uVar1,uVar2);
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x124) = 0xa1a1;
  }
  iVar6 = *piRam0c3252ec;
  (**(code **)(iVar6 + 0x20))(*(undefined4 *)(iVar6 + 0x2c),iVar6 + 0x1238,0x128);
  func_0x0c135d60(10000);
  func_0x0c130d74(6,uRam0c3252c0,uRam0c3252bc,3);
  *puRam0c3252c4 = *puRam0c3252c4 & 0xfffffff7;
  func_0x0c1749b4(1,0);
code_r0x0c324c56:
  do {
    while (uVar15 = func_0x0c144624(), (int)uVar15 < 0) {
      func_0x0c124610();
      func_0x0c130d74(3,uRam0c3252f0,uRam0c3252bc);
    }
    puVar7 = (undefined4 *)*unaff_r9;
    if (puVar7 == (undefined4 *)0x0) {
      iVar6 = func_0x0c323a9c();
      if (iVar6 == 0xcd) {
        uVar2 = func_0x0c328088();
        *unaff_r9 = uVar2;
      }
      uVar15 = func_0x0c323a9c();
      if ((int)uVar15 == 0xab) {
        uVar15 = func_0x0c332f58();
        puVar7 = (undefined4 *)uVar15;
        *unaff_r9 = puVar7;
      }
      else {
        puVar7 = (undefined4 *)*unaff_r9;
      }
      *puRam0c3252d0 = puVar7;
      if (puVar7 == (undefined4 *)0x0) {
        func_0x0c130d74(3,uRam0c3252f4,uRam0c3252bc);
        goto code_r0x0c324c56;
      }
    }
    else {
      *puRam0c324f50 = puVar7;
    }
    uVar4 = (uint)((ulonglong)uVar15 >> 0x20);
    uVar2 = (undefined4)uVar15;
    uVar5 = *(byte *)(unaff_r7 + 0xc) - 1;
    bVar14 = 0x62 < uVar5;
    bVar13 = uVar5 == 99;
    uVar3 = 0xc324c88;
    uVar10 = unaff_r6;
    switch(uVar5) {
    case 0:
      goto code_r0x0c3e5032;
    case 1:
      goto code_r0x0c3e5024;
    case 2:
      goto code_r0x0c3e5044;
    case 3:
      goto code_r0x0c3e506a;
    case 4:
    case 7:
    case 8:
    case 10:
    case 0xb:
    case 0xc:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
      if ((puVar7[0x45] != 0) && (puVar7[0x46] == 0)) {
        uVar2 = func_0x0c360f64(puVar7[0x45],4,10000,0);
        puVar7[0x46] = uVar2;
      }
      piVar11 = piRam0c3e4cb4;
      func_0x0c4c89d4();
      func_0x0c12a910();
      func_0x0c130d74(3,uRam0c3e4cc0,uRam0c3e4cbc,*(undefined4 *)(*piVar11 + 0x80));
      puVar7 = (undefined4 *)func_0x0c36f790(uRam0c3e4cc8,uRam0c3e4cc4);
      return puVar7;
    case 5:
      goto code_r0x0c3e505a;
    case 6:
      goto code_r0x0c3e5012;
    case 9:
      goto code_r0x0c3e4fec;
    case 0xd:
      goto code_r0x0c3e4fd6;
    case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10:
      func_0x0c361078(uVar5);
      uVar5 = puVar7[0x42];
      puVar7[0x43] = 0;
      uVar2 = 3;
    case 0xf:
      func_0x0c130d74(uVar2,uRam0c3e51b8,uRam0c3e51b4,uVar5);
      uVar5 = puVar7[0x3f];
      if ((uVar5 != 0) && (puVar7[0x40] != 0)) {
        func_0x0c361078(uVar5,puVar7[0x40]);
        uVar5 = puVar7[0x3f];
        puVar7[0x40] = 0;
      }
      uVar15 = CONCAT44(uRam0c3e51b8,3);
      uVar3 = uRam0c3e51b4;
code_r0x0c3e4fd6:
      func_0x0c130d74((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar5);
      uVar4 = puVar7[0x1a];
      puVar7[0x17] = uRam0c3e51bc;
      unaff_r5 = puVar7[0x19];
      uVar5 = puVar7[0x1b];
      if (uVar4 == 0xffffffff) goto joined_r0x0c3e5010;
      uVar3 = uVar4 + 1;
      unaff_r6 = uVar3 - unaff_r5;
code_r0x0c3e4fec:
      if (unaff_r5 == 0) goto code_r0x0c3e5062;
      while ((uVar3 = unaff_r6, unaff_r5 + uVar5 <= uVar4 || (uVar3 = uVar5, uVar4 - uVar5 != -1)))
      {
        uVar5 = uVar3 + 1;
        puVar7[0x1b] = uVar5;
      }
      goto code_r0x0c3e501a;
    case 0x11:
      goto code_r0x0c3e4e66;
    case 0x12:
      goto code_r0x0c3e4e52;
    case 0x13:
      goto code_r0x0c3e4e3e;
    case 0x14:
      goto code_r0x0c3e4e2a;
    case 0x15:
      goto code_r0x0c3e4dfe;
    case 0x16:
      goto code_r0x0c3e4e12;
    case 0x17:
      goto code_r0x0c3e4de6;
    case 0x18:
      goto code_r0x0c3e4dd8;
    case 99:
      goto code_r0x0c3e4dc4;
    }
  } while( true );
code_r0x0c3e505a:
  uVar5 = uVar5 + 1;
  if (bVar13) goto code_r0x0c3e501a;
  puVar7[0x1b] = uVar5;
code_r0x0c3e5062:
  if (uVar5 <= uVar4) {
    puVar7[0x1b] = unaff_r6;
    goto code_r0x0c3e501a;
  }
  bVar13 = uVar3 == uVar5;
  goto code_r0x0c3e505a;
  while (puVar7[0x1b] = uVar5, uVar4 < uVar5) {
code_r0x0c3e4dd8:
    bVar13 = uVar5 == 0xc324c88;
    uVar5 = uVar5 + 1;
    if (bVar13) goto code_r0x0c3e4d9a;
  }
code_r0x0c3e4de6:
  puVar7[0x1b] = unaff_r6;
code_r0x0c3e4d9a:
  func_0x0c6888b4(puVar7[0x18]);
  unaff_r5 = iRam0c3e4f4c;
  uVar3 = puVar7[0x15];
  iVar6 = puVar7[0x14];
  uVar15 = *(undefined8 *)(puVar7 + 0x14);
  uVar5 = puVar7[0x16];
  puVar7[0x12] = iRam0c3e4f4c;
  if (uVar3 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      puVar7[0x16] = uVar5;
    }
  }
  else {
    unaff_r6 = (uVar3 + 1) - iVar6;
    if (iVar6 == 0) {
      while (uVar3 < uVar5) {
        bVar13 = uVar5 == uVar3 + 1;
        uVar5 = uVar5 + 1;
        if (bVar13) goto code_r0x0c3e4df4;
        puVar7[0x16] = uVar5;
      }
code_r0x0c3e4e3e:
      puVar7[0x16] = unaff_r6;
    }
    else {
      iVar12 = uVar3 - uVar5;
      uVar10 = unaff_r6;
      if (iVar6 + uVar5 <= uVar3) goto code_r0x0c3e4dc6;
      while( true ) {
        bVar13 = iVar12 == -1;
        uVar10 = unaff_r6;
code_r0x0c3e4dc4:
        unaff_r6 = uVar5;
        if (bVar13) break;
code_r0x0c3e4dc6:
        do {
          uVar3 = (uint)((ulonglong)uVar15 >> 0x20);
          uVar5 = unaff_r6 + 1;
          puVar7[0x16] = uVar5;
          iVar12 = uVar3 - uVar5;
          unaff_r6 = uVar10;
        } while ((int)uVar15 + uVar5 <= uVar3);
      }
    }
  }
code_r0x0c3e4df4:
  func_0x0c6888b4(puVar7[0x13]);
  uVar15 = *(undefined8 *)(puVar7 + 0xf);
code_r0x0c3e4dfe:
  uVar3 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar6 = (int)uVar15;
  uVar5 = puVar7[0x11];
  puVar7[0xd] = unaff_r5;
  if (uVar3 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      puVar7[0x11] = uVar5;
    }
  }
  else {
    unaff_r6 = (uVar3 + 1) - iVar6;
    if (iVar6 == 0) {
      while (uVar3 < uVar5) {
        bVar13 = uVar5 == uVar3 + 1;
        uVar5 = uVar5 + 1;
        if (bVar13) goto code_r0x0c3e4e4c;
        puVar7[0x11] = uVar5;
      }
      puVar7[0x11] = unaff_r6;
    }
    else {
      bVar14 = uVar3 <= iVar6 + uVar5;
      bVar13 = iVar6 + uVar5 == uVar3;
code_r0x0c3e4e12:
      in_r12 = (int)((ulonglong)uVar15 >> 0x20) - uVar5;
      uVar3 = unaff_r6;
      if (!bVar14 || bVar13) goto code_r0x0c3e4e1e;
      while (unaff_r6 = uVar5, in_r12 != -1) {
code_r0x0c3e4e1e:
        do {
          uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
          uVar5 = unaff_r6 + 1;
          uVar4 = (int)uVar15 + uVar5;
          bVar14 = uVar10 <= uVar4;
          bVar13 = uVar4 == uVar10;
          puVar7[0x11] = uVar5;
          in_r12 = uVar10 - uVar5;
          unaff_r6 = uVar3;
code_r0x0c3e4e2a:
          uVar3 = unaff_r6;
        } while (!bVar14 || bVar13);
      }
    }
  }
code_r0x0c3e4e4c:
  func_0x0c6888b4(puVar7[0xe]);
code_r0x0c3e4e52:
  uVar3 = puVar7[0xb];
  iVar6 = puVar7[10];
  uVar15 = *(undefined8 *)(puVar7 + 10);
  uVar5 = puVar7[0xc];
  puVar7[8] = unaff_r5;
  if (uVar3 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      puVar7[0xc] = uVar5;
    }
  }
  else {
    unaff_r6 = (uVar3 + 1) - iVar6;
    if (iVar6 == 0) {
      while (uVar3 < uVar5) {
        bVar13 = uVar5 == uVar3 + 1;
        uVar5 = uVar5 + 1;
        if (bVar13) goto code_r0x0c3e4ea2;
        puVar7[0xc] = uVar5;
      }
      puVar7[0xc] = unaff_r6;
    }
    else {
code_r0x0c3e4e66:
      uVar3 = (uint)((ulonglong)uVar15 >> 0x20);
      while ((uVar10 = unaff_r6, uVar5 + (int)uVar15 <= uVar3 ||
             (uVar10 = uVar5, uVar3 - uVar5 != -1))) {
        uVar5 = uVar10 + 1;
        puVar7[0xc] = uVar5;
      }
    }
  }
code_r0x0c3e4ea2:
  func_0x0c6888b4(puVar7[9]);
  puVar8 = (undefined4 *)puVar7[5];
  *puVar7 = uRam0c3e4f50;
  if (puVar8 != (undefined4 *)0x0) {
    func_0x0c3e44ac(*puVar8);
    puVar9 = (undefined4 *)puVar8[1];
    if (puVar9 != (undefined4 *)0x0) {
      piVar11 = (int *)*puVar9;
      if (piVar11 != (int *)0x0) {
        if (*piVar11 != 0) {
          func_0x0c3e431c();
        }
        if (piVar11[1] != 0) {
          func_0x0c3e431c();
        }
        func_0x0c6888b8(piVar11,0x18);
      }
      piVar11 = (int *)puVar9[1];
      if (piVar11 != (int *)0x0) {
        if (*piVar11 != 0) {
          func_0x0c3e431c();
        }
        if (piVar11[1] != 0) {
          func_0x0c3e431c();
        }
        func_0x0c6888b8(piVar11,0x18);
      }
      func_0x0c6888b8(puVar9,0x18);
    }
    func_0x0c6888b8(puVar8,0x18);
  }
  func_0x0c6888b8(puVar7,0x120);
  return puVar7;
code_r0x0c3e5012:
  do {
    uVar5 = uVar5 + 1;
    puVar7[0x1b] = uVar5;
joined_r0x0c3e5010:
  } while (uVar5 != 0);
code_r0x0c3e501a:
  func_0x0c6888b4(puVar7[0x18]);
  uVar4 = puVar7[0x15];
  unaff_r5 = iRam0c3e51c0;
code_r0x0c3e5024:
  uVar15 = CONCAT44(uVar4,puVar7[0x14]);
  uVar5 = puVar7[0x16];
  puVar7[0x12] = unaff_r5;
  if (uVar4 == 0xffffffff) {
code_r0x0c3e506a:
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      puVar7[0x16] = uVar5;
    }
  }
  else {
    uVar3 = uVar4 + 1;
    unaff_r6 = uVar3 - puVar7[0x14];
code_r0x0c3e5032:
    uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 == 0) {
      while (uVar10 < uVar5) {
        bVar13 = uVar5 == uVar3;
        uVar5 = uVar5 + 1;
        if (bVar13) goto code_r0x0c3e5074;
        puVar7[0x16] = uVar5;
      }
      puVar7[0x16] = unaff_r6;
    }
    else {
      iVar6 = uVar10 - uVar5;
      uVar3 = unaff_r6;
      if ((int)uVar15 + uVar5 <= uVar10) goto code_r0x0c3e5046;
      while( true ) {
        bVar13 = iVar6 == -1;
code_r0x0c3e5044:
        uVar3 = uVar5;
        if (bVar13) break;
code_r0x0c3e5046:
        do {
          uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
          uVar5 = uVar3 + 1;
          puVar7[0x16] = uVar5;
          iVar6 = uVar10 - uVar5;
          uVar3 = unaff_r6;
        } while ((int)uVar15 + uVar5 <= uVar10);
      }
    }
  }
code_r0x0c3e5074:
  func_0x0c6888b4(puVar7[0x13]);
  uVar3 = puVar7[0x10];
  iVar6 = puVar7[0xf];
  uVar5 = puVar7[0x11];
  puVar7[0xd] = unaff_r5;
  if (uVar3 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      puVar7[0x11] = uVar5;
    }
  }
  else {
    uVar10 = (uVar3 + 1) - iVar6;
    if (iVar6 == 0) {
      while (uVar3 < uVar5) {
        bVar13 = uVar5 == uVar3 + 1;
        uVar5 = uVar5 + 1;
        if (bVar13) goto code_r0x0c3e50cc;
        puVar7[0x11] = uVar5;
      }
      puVar7[0x11] = uVar10;
    }
    else {
      while ((uVar4 = uVar10, iVar6 + uVar5 <= uVar3 || (uVar4 = uVar5, uVar3 - uVar5 != -1))) {
        uVar5 = uVar4 + 1;
        puVar7[0x11] = uVar5;
      }
    }
  }
code_r0x0c3e50cc:
  func_0x0c6888b4(puVar7[0xe]);
  uVar3 = puVar7[0xb];
  iVar6 = puVar7[10];
  uVar5 = puVar7[0xc];
  puVar7[8] = unaff_r5;
  if (uVar3 == 0xffffffff) {
    while (uVar5 != 0) {
      uVar5 = uVar5 + 1;
      puVar7[0xc] = uVar5;
    }
  }
  else {
    uVar10 = (uVar3 + 1) - iVar6;
    if (iVar6 == 0) {
      while (uVar3 < uVar5) {
        bVar13 = uVar5 == uVar3 + 1;
        uVar5 = uVar5 + 1;
        if (bVar13) goto code_r0x0c3e5122;
        puVar7[0xc] = uVar5;
      }
      puVar7[0xc] = uVar10;
    }
    else {
      while ((uVar4 = uVar10, uVar5 + iVar6 <= uVar3 || (uVar4 = uVar5, uVar3 - uVar5 != -1))) {
        uVar5 = uVar4 + 1;
        puVar7[0xc] = uVar5;
      }
    }
  }
code_r0x0c3e5122:
  func_0x0c6888b4(puVar7[9]);
  puVar8 = (undefined4 *)puVar7[5];
  *puVar7 = uRam0c3e51c4;
  if (puVar8 != (undefined4 *)0x0) {
    func_0x0c3e44ac(*puVar8);
    puVar9 = (undefined4 *)puVar8[1];
    if (puVar9 != (undefined4 *)0x0) {
      piVar11 = (int *)*puVar9;
      if (piVar11 != (int *)0x0) {
        if (*piVar11 != 0) {
          func_0x0c3e431c();
        }
        if (piVar11[1] != 0) {
          func_0x0c3e431c();
        }
        func_0x0c6888b8(piVar11,0x18);
      }
      piVar11 = (int *)puVar9[1];
      if (piVar11 != (int *)0x0) {
        if (*piVar11 != 0) {
          func_0x0c3e431c();
        }
        if (piVar11[1] != 0) {
          func_0x0c3e431c();
        }
        func_0x0c6888b8(piVar11,0x18);
      }
      func_0x0c6888b8(puVar9,0x18);
    }
    func_0x0c6888b8(puVar8,0x18);
  }
  return puVar7;
}

