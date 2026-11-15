/* copyright @ 0xc7b6006 */

uint copyright(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *puVar9;
  undefined4 *unaff_r9;
  uint uVar10;
  uint uVar11;
  int *unaff_r11;
  bool bVar12;
  bool bVar13;
  
  param_1 = param_1 + -0x11;
code_r0x0c7b6008:
  *(int *)(unaff_r7 + 0x4c) = param_1;
LAB_0c7b5e9e:
  func_0x0c4c7dd4(param_1,unaff_r5,unaff_r8 + 1);
  do {
    bVar1 = *(byte *)(unaff_r7 + 0x38);
    unaff_r8 = unaff_r9[0x15];
    puVar9 = unaff_r9;
    if ((bVar1 & 1) == 0) {
      uVar10 = (uint)(bVar1 >> 1);
      unaff_r5 = (int *)(uVar10 + 1);
    }
    else {
      uVar10 = *(uint *)(unaff_r7 + 0x3c);
      unaff_r5 = (int *)(uVar10 + 1);
      bVar13 = (int *)0xffffffee < unaff_r5;
      bVar12 = unaff_r5 == (int *)0xffffffef;
      if ((int *)0xffffffef < unaff_r5) goto code_r0x0c7b6044;
    }
    if (unaff_r5 < (int *)0xb) {
      iVar7 = 0;
      *(undefined4 **)(unaff_r7 + 0x2c) = unaff_r4;
      *(undefined4 **)(unaff_r7 + 0x30) = unaff_r4;
      *(undefined4 **)(unaff_r7 + 0x34) = unaff_r4;
      *(byte *)(unaff_r7 + 0x2c) = (byte)unaff_r4 & 1 | (byte)(((uint)unaff_r5 & 0x7f) << 1);
    }
    else {
      uVar11 = uVar10 + 0x11 & 0xfffffff0;
      iVar7 = func_0x0c6896b8(uVar11);
      *(uint *)(unaff_r7 + 0x2c) = uVar11 | 1;
      bVar1 = *(byte *)(unaff_r7 + 0x38);
      *(int **)(unaff_r7 + 0x30) = unaff_r5;
      *(int *)(unaff_r7 + 0x34) = iVar7;
    }
    unaff_r11 = (int *)(unaff_r7 + 0x2c);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f)) {
      iVar7 = unaff_r7 + 0x2d;
    }
    if ((bVar1 & 1) == 0) {
      iVar4 = unaff_r7 + 0x39;
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x40);
    }
    if (uVar10 != 0) {
      iVar7 = func_0x0c4c7dd4(iVar7,iVar4,uVar10);
    }
    *(undefined1 *)(iVar7 + uVar10) = 0x3a;
    *(byte *)(iVar7 + (int)unaff_r5) = (byte)unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
      uVar10 = *(uint *)(unaff_r7 + 0x48);
      iVar7 = *(int *)(unaff_r7 + 0x4c);
    }
    else {
      uVar10 = (uint)(*(byte *)(unaff_r7 + 0x44) >> 1);
      iVar7 = unaff_r7 + 0x45;
    }
    puVar2 = (undefined4 *)func_0x0c15d214(unaff_r11,iVar7,uVar10);
    uVar5 = puVar2[1];
    uVar6 = puVar2[2];
    *(undefined4 *)(unaff_r7 + 0x50) = *puVar2;
    *(undefined4 *)(unaff_r7 + 0x54) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar6;
    *puVar2 = unaff_r4;
    puVar2[1] = unaff_r4;
    puVar2[2] = unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
      iVar7 = *(int *)(unaff_r7 + 0x58);
    }
    else {
      iVar7 = unaff_r7 + 0x51;
    }
    func_0x0c227158(unaff_r8,iVar7);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
    }
    piVar8 = (int *)unaff_r6[1];
    if ((int *)unaff_r6[1] == (int *)0x0) {
      do {
        piVar8 = (int *)unaff_r6[2];
        bVar12 = unaff_r6 == (int *)*piVar8;
        unaff_r6 = piVar8;
        if (bVar12) break;
        unaff_r6 = (int *)piVar8[2];
      } while (piVar8 != (int *)*unaff_r6);
    }
    else {
      do {
        unaff_r6 = piVar8;
        piVar8 = (int *)*unaff_r6;
      } while (piVar8 != (int *)0x0);
    }
    if (unaff_r6 == (int *)(unaff_r7 + 0x18)) {
      iVar4 = *(int *)(unaff_r7 + 0xc);
      iVar7 = *(int *)(unaff_r7 + 0x90);
      unaff_r8 = *(uint *)(unaff_r7 + 4);
      puVar9 = *(undefined4 **)(unaff_r7 + 8);
      if ((int)((uint)*(byte *)(unaff_r9 + 0x16) << 0x1f) < 0) {
        iVar3 = unaff_r9[0x18];
      }
      else {
        iVar3 = (int)unaff_r9 + 0x59;
      }
      uVar5 = func_0x0c12533c(iVar3);
      if ((int)((uint)*(byte *)(unaff_r9 + 0x16) << 0x1f) < 0) {
        iVar3 = unaff_r9[0x18];
      }
      else {
        iVar3 = (int)unaff_r9 + 0x59;
      }
      func_0x0c226d88(unaff_r9[0x15],*(undefined4 *)(iVar7 + 8),uVar5,iVar3);
      unaff_r6 = *(int **)(unaff_r7 + 0x20);
      if (unaff_r6 == (int *)(unaff_r7 + 0x24)) goto code_r0x0c7b5df0;
      *(undefined4 **)(unaff_r7 + 8) = puVar9;
      *(int *)(unaff_r7 + 0xc) = iVar4;
      uVar5 = uRam0c7b5ee8;
      *(uint *)(unaff_r7 + 4) = unaff_r8;
      *(int *)(unaff_r7 + 0x90) = iVar7;
      break;
    }
    unaff_r5 = unaff_r6 + 4;
    if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
      unaff_r8 = unaff_r6[5];
      iVar7 = unaff_r6[6];
      if (unaff_r8 < 0xb) {
        *(char *)(unaff_r7 + 0x38) = (char)(unaff_r8 << 1);
        iVar4 = unaff_r7 + 0x39;
      }
      else {
        bVar13 = 0xffffffee < unaff_r8;
        bVar12 = unaff_r8 == 0xffffffef;
        if (0xffffffef < unaff_r8) goto code_r0x0c7b6044;
        unaff_r11 = (int *)(unaff_r8 + 0x10 & 0xfffffff0);
        iVar4 = func_0x0c6896b8(unaff_r11);
        *(uint *)(unaff_r7 + 0x38) = (uint)unaff_r11 | 1;
        *(uint *)(unaff_r7 + 0x3c) = unaff_r8;
        *(int *)(unaff_r7 + 0x40) = iVar4;
      }
      func_0x0c4c7dd4(iVar4,iVar7,unaff_r8 + 1);
    }
    else {
      iVar7 = unaff_r6[5];
      iVar4 = unaff_r6[6];
      *(int *)(unaff_r7 + 0x38) = *unaff_r5;
      *(int *)(unaff_r7 + 0x3c) = iVar7;
      *(int *)(unaff_r7 + 0x40) = iVar4;
    }
    if ((int)((uint)*(byte *)(unaff_r6 + 7) << 0x1f) < 0) goto code_r0x0c7b5e86;
    iVar7 = unaff_r6[8];
    iVar4 = unaff_r6[9];
    *(int *)(unaff_r7 + 0x44) = unaff_r6[7];
    *(int *)(unaff_r7 + 0x48) = iVar7;
    *(int *)(unaff_r7 + 0x4c) = iVar4;
  } while( true );
code_r0x0c7b5d5e:
  unaff_r11 = unaff_r6 + 4;
  unaff_r4 = unaff_r9;
  if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
    unaff_r5 = (int *)unaff_r6[5];
    unaff_r8 = unaff_r6[6];
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x50) = (char)((int)unaff_r5 << 1);
      iVar7 = unaff_r7 + 0x51;
    }
    else {
      bVar13 = (int *)0xffffffee < unaff_r5;
      bVar12 = unaff_r5 == (int *)0xffffffef;
      if ((int *)0xffffffef < unaff_r5) goto code_r0x0c7b6044;
      puVar9 = (undefined4 *)((uint)(unaff_r5 + 4) & 0xfffffff0);
      iVar7 = func_0x0c6896b8(puVar9);
      *(uint *)(unaff_r7 + 0x50) = (uint)puVar9 | 1;
      *(int **)(unaff_r7 + 0x54) = unaff_r5;
      *(int *)(unaff_r7 + 0x58) = iVar7;
    }
    func_0x0c4c7dd4(iVar7,unaff_r8,(int)unaff_r5 + 1);
  }
  else {
    iVar7 = unaff_r6[5];
    iVar4 = unaff_r6[6];
    *(int *)(unaff_r7 + 0x50) = *unaff_r11;
    *(int *)(unaff_r7 + 0x54) = iVar7;
    *(int *)(unaff_r7 + 0x58) = iVar4;
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 7) << 0x1f) < 0) {
    unaff_r5 = (int *)unaff_r6[8];
    unaff_r11 = (int *)unaff_r6[9];
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x5c) = (char)((int)unaff_r5 << 1);
      iVar7 = unaff_r7 + 0x5d;
    }
    else {
      bVar13 = (int *)0xffffffee < unaff_r5;
      bVar12 = unaff_r5 == (int *)0xffffffef;
      if ((int *)0xffffffef < unaff_r5) goto code_r0x0c7b6044;
      unaff_r8 = (uint)(unaff_r5 + 4) & 0xfffffff0;
      iVar7 = func_0x0c6896b8(unaff_r8);
      *(uint *)(unaff_r7 + 0x5c) = unaff_r8 | 1;
      *(int **)(unaff_r7 + 0x60) = unaff_r5;
      *(int *)(unaff_r7 + 100) = iVar7;
    }
    func_0x0c4c7dd4(iVar7,unaff_r11);
  }
  else {
    iVar7 = unaff_r6[7];
    iVar4 = unaff_r6[8];
    *(int *)(unaff_r7 + 100) = unaff_r6[9];
    *(int *)(unaff_r7 + 0x60) = iVar4;
    *(int *)(unaff_r7 + 0x5c) = iVar7;
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
    iVar7 = *(int *)(unaff_r7 + 0x58);
  }
  else {
    iVar7 = unaff_r7 + 0x51;
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r7 + 100);
  }
  else {
    iVar4 = unaff_r7 + 0x5d;
  }
  func_0x0c226dc8(unaff_r9[0x15],iVar7,uVar5,iVar4);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
  }
  piVar8 = (int *)unaff_r6[1];
  if ((int *)unaff_r6[1] == (int *)0x0) {
    do {
      piVar8 = (int *)unaff_r6[2];
      bVar12 = unaff_r6 == (int *)*piVar8;
      unaff_r6 = piVar8;
      if (bVar12) break;
      unaff_r6 = (int *)piVar8[2];
    } while (piVar8 != (int *)*unaff_r6);
  }
  else {
    do {
      unaff_r6 = piVar8;
      piVar8 = (int *)*unaff_r6;
    } while (piVar8 != (int *)0x0);
  }
  if (unaff_r6 == (int *)(unaff_r7 + 0x24)) {
    puVar9 = *(undefined4 **)(unaff_r7 + 8);
    iVar4 = *(int *)(unaff_r7 + 0xc);
    unaff_r8 = *(uint *)(unaff_r7 + 4);
    iVar7 = *(int *)(unaff_r7 + 0x90);
code_r0x0c7b5df0:
    func_0x0c226e38(unaff_r9[0x15],*(undefined4 *)(iVar7 + 0x14));
    if ((int)((uint)*(byte *)(unaff_r9 + 0x16) << 0x1f) < 0) {
      iVar7 = unaff_r9[0x18];
    }
    else {
      iVar7 = (int)unaff_r9 + 0x59;
    }
    func_0x0c226e50(unaff_r9[0x15],4,iVar7);
    func_0x0c22717c(unaff_r9[0x15],unaff_r9);
    func_0x0c226e50(unaff_r9[0x15],2,uRam0c7b5ed4);
    func_0x0c227018(*puVar9,unaff_r9[0x15],uRam0c7b5ed8);
    puVar9 = unaff_r9 + 0x13;
    unaff_r9[0x13] = puVar9;
    unaff_r9[0x14] = puVar9;
    unaff_r9[0x13] = *(undefined4 *)(iVar4 + 8);
    unaff_r9[0x14] = (undefined4 *)(iVar4 + 8);
    *(undefined4 **)(*(int *)(iVar4 + 8) + 4) = puVar9;
    *(undefined4 **)(iVar4 + 8) = puVar9;
    puVar9 = *(undefined4 **)(unaff_r7 + 0x24);
    if (puVar9 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar9;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          func_0x0c7b4e08();
        }
        if (piVar8[1] != 0) {
          func_0x0c7b4e08();
        }
        if ((int)((uint)*(byte *)(piVar8 + 7) << 0x1f) < 0) {
          func_0x0c6888b8(piVar8[9],piVar8[7] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
          func_0x0c6888b8(piVar8[6],piVar8[4] & 0xfffffffe);
        }
        func_0x0c6888b8(piVar8,0x28);
      }
      piVar8 = (int *)puVar9[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          func_0x0c7b4e08();
        }
        if (piVar8[1] != 0) {
          func_0x0c7b4e08();
        }
        if ((int)((uint)*(byte *)(piVar8 + 7) << 0x1f) < 0) {
          func_0x0c6888b8(piVar8[9],piVar8[7] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
          func_0x0c6888b8(piVar8[6],piVar8[4] & 0xfffffffe);
        }
        func_0x0c6888b8(piVar8,0x28);
      }
      if ((int)((uint)*(byte *)(puVar9 + 7) << 0x1f) < 0) {
        func_0x0c6888b8(puVar9[9],puVar9[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(puVar9 + 4) << 0x1f) < 0) {
        func_0x0c6888b8(puVar9[6],puVar9[4] & 0xfffffffe);
      }
      func_0x0c6888b8(puVar9,0x28);
    }
    puVar9 = *(undefined4 **)(unaff_r7 + 0x18);
    if (puVar9 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar9;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          func_0x0c7b4e08();
        }
        if (piVar8[1] != 0) {
          func_0x0c7b4e08();
        }
        if ((int)((uint)*(byte *)(piVar8 + 7) << 0x1f) < 0) {
          func_0x0c6888b8(piVar8[9],piVar8[7] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
          func_0x0c6888b8(piVar8[6],piVar8[4] & 0xfffffffe);
        }
        func_0x0c6888b8(piVar8,0x28);
      }
      piVar8 = (int *)puVar9[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          func_0x0c7b4e08();
        }
        if (piVar8[1] != 0) {
          func_0x0c7b4e08();
        }
        if ((int)((uint)*(byte *)(piVar8 + 7) << 0x1f) < 0) {
          func_0x0c6888b8(piVar8[9],piVar8[7] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
          func_0x0c6888b8(piVar8[6],piVar8[4] & 0xfffffffe);
        }
        func_0x0c6888b8(piVar8,0x28);
      }
      if ((int)((uint)*(byte *)(puVar9 + 7) << 0x1f) < 0) {
        func_0x0c6888b8(puVar9[9],puVar9[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(puVar9 + 4) << 0x1f) < 0) {
        func_0x0c6888b8(puVar9[6],puVar9[4] & 0xfffffffe);
      }
      func_0x0c6888b8(puVar9,0x28);
    }
    return unaff_r8;
  }
  goto code_r0x0c7b5d5e;
code_r0x0c7b5e86:
  unaff_r8 = unaff_r6[8];
  unaff_r5 = (int *)unaff_r6[9];
  if (10 < unaff_r8) goto code_r0x0c7b5fec;
  *(char *)(unaff_r7 + 0x44) = (char)(unaff_r8 << 1);
  param_1 = unaff_r7 + 0x45;
  goto LAB_0c7b5e9e;
code_r0x0c7b5fec:
  bVar13 = 0xffffffee < unaff_r8;
  bVar12 = unaff_r8 == 0xffffffef;
  if (unaff_r8 < 0xfffffff0) {
    piVar8 = (int *)(unaff_r8 + 0x10 & 0xfffffff0);
    unaff_r11 = piVar8;
  }
  else {
code_r0x0c7b6044:
    piVar8 = (int *)func_0x0c12bd0c();
    unaff_r9 = puVar9;
    if (!bVar13 || bVar12) {
      uVar10 = func_0x0c13904c();
      return uVar10;
    }
  }
  param_1 = func_0x0c6896b8(piVar8);
  *(uint *)(unaff_r7 + 0x44) = (uint)unaff_r11 | 1;
  *(uint *)(unaff_r7 + 0x48) = unaff_r8;
  goto code_r0x0c7b6008;
}

