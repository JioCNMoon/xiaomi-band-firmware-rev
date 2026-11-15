/* Aacute @ 0xc7b602a */

uint Aacute(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  uint uVar12;
  int *unaff_r11;
  bool bVar13;
  bool bVar14;
  
LAB_0c7b5f36:
  func_0x0c4c7dd4(param_1,unaff_r11);
  puVar11 = unaff_r4;
  do {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
      iVar7 = *(int *)(unaff_r7 + 0x58);
    }
    else {
      iVar7 = unaff_r7 + 0x51;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
      iVar9 = *(int *)(unaff_r7 + 100);
    }
    else {
      iVar9 = unaff_r7 + 0x5d;
    }
    func_0x0c226dc8(puVar11[0x15],iVar7,unaff_r10,iVar9);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
    }
    piVar10 = (int *)unaff_r6[1];
    if ((int *)unaff_r6[1] == (int *)0x0) {
      do {
        piVar10 = (int *)unaff_r6[2];
        bVar13 = unaff_r6 == (int *)*piVar10;
        unaff_r6 = piVar10;
        if (bVar13) break;
        unaff_r6 = (int *)piVar10[2];
      } while (piVar10 != (int *)*unaff_r6);
    }
    else {
      do {
        unaff_r6 = piVar10;
        piVar10 = (int *)*unaff_r6;
      } while (piVar10 != (int *)0x0);
    }
    unaff_r4 = puVar11;
    if (unaff_r6 == (int *)(unaff_r7 + 0x24)) {
      unaff_r9 = *(undefined4 **)(unaff_r7 + 8);
      iVar9 = *(int *)(unaff_r7 + 0xc);
      unaff_r8 = *(uint *)(unaff_r7 + 4);
      iVar7 = *(int *)(unaff_r7 + 0x90);
code_r0x0c7b5df0:
      func_0x0c226e38(puVar11[0x15],*(undefined4 *)(iVar7 + 0x14));
      if ((int)((uint)*(byte *)(puVar11 + 0x16) << 0x1f) < 0) {
        iVar7 = puVar11[0x18];
      }
      else {
        iVar7 = (int)puVar11 + 0x59;
      }
      func_0x0c226e50(puVar11[0x15],4,iVar7);
      func_0x0c22717c(puVar11[0x15],puVar11);
      func_0x0c226e50(puVar11[0x15],2,uRam0c7b5ed4);
      func_0x0c227018(*unaff_r9,puVar11[0x15],uRam0c7b5ed8);
      puVar2 = puVar11 + 0x13;
      puVar11[0x13] = puVar2;
      puVar11[0x14] = puVar2;
      puVar11[0x13] = *(undefined4 *)(iVar9 + 8);
      puVar11[0x14] = (undefined4 *)(iVar9 + 8);
      *(undefined4 **)(*(int *)(iVar9 + 8) + 4) = puVar2;
      *(undefined4 **)(iVar9 + 8) = puVar2;
      puVar11 = *(undefined4 **)(unaff_r7 + 0x24);
      if (puVar11 != (undefined4 *)0x0) {
        piVar10 = (int *)*puVar11;
        if (piVar10 != (int *)0x0) {
          if (*piVar10 != 0) {
            func_0x0c7b4e08();
          }
          if (piVar10[1] != 0) {
            func_0x0c7b4e08();
          }
          if ((int)((uint)*(byte *)(piVar10 + 7) << 0x1f) < 0) {
            func_0x0c6888b8(piVar10[9],piVar10[7] & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
            func_0x0c6888b8(piVar10[6],piVar10[4] & 0xfffffffe);
          }
          func_0x0c6888b8(piVar10,0x28);
        }
        piVar10 = (int *)puVar11[1];
        if (piVar10 != (int *)0x0) {
          if (*piVar10 != 0) {
            func_0x0c7b4e08();
          }
          if (piVar10[1] != 0) {
            func_0x0c7b4e08();
          }
          if ((int)((uint)*(byte *)(piVar10 + 7) << 0x1f) < 0) {
            func_0x0c6888b8(piVar10[9],piVar10[7] & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
            func_0x0c6888b8(piVar10[6],piVar10[4] & 0xfffffffe);
          }
          func_0x0c6888b8(piVar10,0x28);
        }
        if ((int)((uint)*(byte *)(puVar11 + 7) << 0x1f) < 0) {
          func_0x0c6888b8(puVar11[9],puVar11[7] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
          func_0x0c6888b8(puVar11[6],puVar11[4] & 0xfffffffe);
        }
        func_0x0c6888b8(puVar11,0x28);
      }
      puVar11 = *(undefined4 **)(unaff_r7 + 0x18);
      if (puVar11 != (undefined4 *)0x0) {
        piVar10 = (int *)*puVar11;
        if (piVar10 != (int *)0x0) {
          if (*piVar10 != 0) {
            func_0x0c7b4e08();
          }
          if (piVar10[1] != 0) {
            func_0x0c7b4e08();
          }
          if ((int)((uint)*(byte *)(piVar10 + 7) << 0x1f) < 0) {
            func_0x0c6888b8(piVar10[9],piVar10[7] & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
            func_0x0c6888b8(piVar10[6],piVar10[4] & 0xfffffffe);
          }
          func_0x0c6888b8(piVar10,0x28);
        }
        piVar10 = (int *)puVar11[1];
        if (piVar10 != (int *)0x0) {
          if (*piVar10 != 0) {
            func_0x0c7b4e08();
          }
          if (piVar10[1] != 0) {
            func_0x0c7b4e08();
          }
          if ((int)((uint)*(byte *)(piVar10 + 7) << 0x1f) < 0) {
            func_0x0c6888b8(piVar10[9],piVar10[7] & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
            func_0x0c6888b8(piVar10[6],piVar10[4] & 0xfffffffe);
          }
          func_0x0c6888b8(piVar10,0x28);
        }
        if ((int)((uint)*(byte *)(puVar11 + 7) << 0x1f) < 0) {
          func_0x0c6888b8(puVar11[9],puVar11[7] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
          func_0x0c6888b8(puVar11[6],puVar11[4] & 0xfffffffe);
        }
        func_0x0c6888b8(puVar11,0x28);
      }
      return unaff_r8;
    }
code_r0x0c7b5d5e:
    unaff_r11 = unaff_r6 + 4;
    if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
      piVar10 = (int *)unaff_r6[5];
      unaff_r8 = unaff_r6[6];
      if (piVar10 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x50) = (char)((int)piVar10 << 1);
        iVar7 = unaff_r7 + 0x51;
      }
      else {
        bVar14 = (int *)0xffffffee < piVar10;
        bVar13 = piVar10 == (int *)0xffffffef;
        puVar11 = unaff_r9;
        if ((int *)0xffffffef < piVar10) goto code_r0x0c7b6044;
        unaff_r9 = (undefined4 *)((uint)(piVar10 + 4) & 0xfffffff0);
        iVar7 = func_0x0c6896b8(unaff_r9);
        *(uint *)(unaff_r7 + 0x50) = (uint)unaff_r9 | 1;
        *(int **)(unaff_r7 + 0x54) = piVar10;
        *(int *)(unaff_r7 + 0x58) = iVar7;
      }
      func_0x0c4c7dd4(iVar7,unaff_r8,(int)piVar10 + 1);
    }
    else {
      iVar7 = unaff_r6[5];
      iVar9 = unaff_r6[6];
      *(int *)(unaff_r7 + 0x50) = *unaff_r11;
      *(int *)(unaff_r7 + 0x54) = iVar7;
      *(int *)(unaff_r7 + 0x58) = iVar9;
    }
    if ((int)((uint)*(byte *)(unaff_r6 + 7) << 0x1f) < 0) {
      piVar10 = (int *)unaff_r6[8];
      unaff_r11 = (int *)unaff_r6[9];
      if (piVar10 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x5c) = (char)((int)piVar10 << 1);
        param_1 = unaff_r7 + 0x5d;
      }
      else {
        bVar14 = (int *)0xffffffee < piVar10;
        bVar13 = piVar10 == (int *)0xffffffef;
        puVar11 = unaff_r9;
        if ((int *)0xffffffef < piVar10) {
code_r0x0c7b6044:
          piVar4 = (int *)func_0x0c12bd0c();
          if (!bVar14 || bVar13) {
            uVar5 = func_0x0c13904c();
            return uVar5;
          }
code_r0x0c7b5ffc:
          iVar7 = func_0x0c6896b8(piVar4);
          *(uint *)(unaff_r7 + 0x44) = (uint)unaff_r11 | 1;
          *(uint *)(unaff_r7 + 0x48) = unaff_r8;
          *(int *)(unaff_r7 + 0x4c) = iVar7;
LAB_0c7b5e9e:
          func_0x0c4c7dd4(iVar7,piVar10,unaff_r8 + 1);
          do {
            bVar1 = *(byte *)(unaff_r7 + 0x38);
            unaff_r8 = puVar11[0x15];
            if ((bVar1 & 1) == 0) {
              uVar5 = (uint)(bVar1 >> 1);
              piVar10 = (int *)(uVar5 + 1);
            }
            else {
              uVar5 = *(uint *)(unaff_r7 + 0x3c);
              piVar10 = (int *)(uVar5 + 1);
              bVar14 = (int *)0xffffffee < piVar10;
              bVar13 = piVar10 == (int *)0xffffffef;
              if ((int *)0xffffffef < piVar10) goto code_r0x0c7b6044;
            }
            if (piVar10 < (int *)0xb) {
              iVar7 = 0;
              *(undefined4 **)(unaff_r7 + 0x2c) = unaff_r4;
              *(undefined4 **)(unaff_r7 + 0x30) = unaff_r4;
              *(undefined4 **)(unaff_r7 + 0x34) = unaff_r4;
              *(byte *)(unaff_r7 + 0x2c) = (byte)unaff_r4 & 1 | (byte)(((uint)piVar10 & 0x7f) << 1);
            }
            else {
              uVar12 = uVar5 + 0x11 & 0xfffffff0;
              iVar7 = func_0x0c6896b8(uVar12);
              *(uint *)(unaff_r7 + 0x2c) = uVar12 | 1;
              bVar1 = *(byte *)(unaff_r7 + 0x38);
              *(int **)(unaff_r7 + 0x30) = piVar10;
              *(int *)(unaff_r7 + 0x34) = iVar7;
            }
            unaff_r11 = (int *)(unaff_r7 + 0x2c);
            if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f)) {
              iVar7 = unaff_r7 + 0x2d;
            }
            if ((bVar1 & 1) == 0) {
              iVar9 = unaff_r7 + 0x39;
            }
            else {
              iVar9 = *(int *)(unaff_r7 + 0x40);
            }
            if (uVar5 != 0) {
              iVar7 = func_0x0c4c7dd4(iVar7,iVar9,uVar5);
            }
            *(undefined1 *)(iVar7 + uVar5) = 0x3a;
            *(byte *)(iVar7 + (int)piVar10) = (byte)unaff_r4;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
              uVar5 = *(uint *)(unaff_r7 + 0x48);
              iVar7 = *(int *)(unaff_r7 + 0x4c);
            }
            else {
              uVar5 = (uint)(*(byte *)(unaff_r7 + 0x44) >> 1);
              iVar7 = unaff_r7 + 0x45;
            }
            puVar2 = (undefined4 *)func_0x0c15d214(unaff_r11,iVar7,uVar5);
            uVar6 = puVar2[1];
            uVar8 = puVar2[2];
            *(undefined4 *)(unaff_r7 + 0x50) = *puVar2;
            *(undefined4 *)(unaff_r7 + 0x54) = uVar6;
            *(undefined4 *)(unaff_r7 + 0x58) = uVar8;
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
              func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x58),
                              *(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
              func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x34),
                              *(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
              func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x4c),
                              *(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
              func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x40),
                              *(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
            }
            piVar10 = (int *)unaff_r6[1];
            if ((int *)unaff_r6[1] == (int *)0x0) {
              do {
                piVar10 = (int *)unaff_r6[2];
                bVar13 = unaff_r6 == (int *)*piVar10;
                unaff_r6 = piVar10;
                if (bVar13) break;
                unaff_r6 = (int *)piVar10[2];
              } while (piVar10 != (int *)*unaff_r6);
            }
            else {
              do {
                unaff_r6 = piVar10;
                piVar10 = (int *)*unaff_r6;
              } while (piVar10 != (int *)0x0);
            }
            if (unaff_r6 == (int *)(unaff_r7 + 0x18)) {
              iVar9 = *(int *)(unaff_r7 + 0xc);
              iVar7 = *(int *)(unaff_r7 + 0x90);
              unaff_r8 = *(uint *)(unaff_r7 + 4);
              unaff_r9 = *(undefined4 **)(unaff_r7 + 8);
              if ((int)((uint)*(byte *)(puVar11 + 0x16) << 0x1f) < 0) {
                iVar3 = puVar11[0x18];
              }
              else {
                iVar3 = (int)puVar11 + 0x59;
              }
              uVar6 = func_0x0c12533c(iVar3);
              if ((int)((uint)*(byte *)(puVar11 + 0x16) << 0x1f) < 0) {
                iVar3 = puVar11[0x18];
              }
              else {
                iVar3 = (int)puVar11 + 0x59;
              }
              func_0x0c226d88(puVar11[0x15],*(undefined4 *)(iVar7 + 8),uVar6,iVar3);
              unaff_r6 = *(int **)(unaff_r7 + 0x20);
              if (unaff_r6 == (int *)(unaff_r7 + 0x24)) goto code_r0x0c7b5df0;
              *(undefined4 **)(unaff_r7 + 8) = unaff_r9;
              *(int *)(unaff_r7 + 0xc) = iVar9;
              unaff_r10 = uRam0c7b5ee8;
              *(uint *)(unaff_r7 + 4) = unaff_r8;
              *(int *)(unaff_r7 + 0x90) = iVar7;
              unaff_r4 = puVar11;
              goto code_r0x0c7b5d5e;
            }
            piVar10 = unaff_r6 + 4;
            if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
              unaff_r8 = unaff_r6[5];
              iVar7 = unaff_r6[6];
              if (unaff_r8 < 0xb) {
                *(char *)(unaff_r7 + 0x38) = (char)(unaff_r8 << 1);
                iVar9 = unaff_r7 + 0x39;
              }
              else {
                bVar14 = 0xffffffee < unaff_r8;
                bVar13 = unaff_r8 == 0xffffffef;
                if (0xffffffef < unaff_r8) goto code_r0x0c7b6044;
                unaff_r11 = (int *)(unaff_r8 + 0x10 & 0xfffffff0);
                iVar9 = func_0x0c6896b8(unaff_r11);
                *(uint *)(unaff_r7 + 0x38) = (uint)unaff_r11 | 1;
                *(uint *)(unaff_r7 + 0x3c) = unaff_r8;
                *(int *)(unaff_r7 + 0x40) = iVar9;
              }
              func_0x0c4c7dd4(iVar9,iVar7,unaff_r8 + 1);
            }
            else {
              iVar7 = unaff_r6[5];
              iVar9 = unaff_r6[6];
              *(int *)(unaff_r7 + 0x38) = *piVar10;
              *(int *)(unaff_r7 + 0x3c) = iVar7;
              *(int *)(unaff_r7 + 0x40) = iVar9;
            }
            if ((int)((uint)*(byte *)(unaff_r6 + 7) << 0x1f) < 0) goto code_r0x0c7b5e86;
            iVar7 = unaff_r6[8];
            iVar9 = unaff_r6[9];
            *(int *)(unaff_r7 + 0x44) = unaff_r6[7];
            *(int *)(unaff_r7 + 0x48) = iVar7;
            *(int *)(unaff_r7 + 0x4c) = iVar9;
          } while( true );
        }
        unaff_r8 = (uint)(piVar10 + 4) & 0xfffffff0;
        param_1 = func_0x0c6896b8(unaff_r8);
        *(uint *)(unaff_r7 + 0x5c) = unaff_r8 | 1;
        *(int **)(unaff_r7 + 0x60) = piVar10;
        *(int *)(unaff_r7 + 100) = param_1;
      }
      goto LAB_0c7b5f36;
    }
    iVar7 = unaff_r6[7];
    iVar9 = unaff_r6[8];
    *(int *)(unaff_r7 + 100) = unaff_r6[9];
    *(int *)(unaff_r7 + 0x60) = iVar9;
    *(int *)(unaff_r7 + 0x5c) = iVar7;
    puVar11 = unaff_r4;
  } while( true );
code_r0x0c7b5e86:
  unaff_r8 = unaff_r6[8];
  piVar10 = (int *)unaff_r6[9];
  if (10 < unaff_r8) goto code_r0x0c7b5fec;
  *(char *)(unaff_r7 + 0x44) = (char)(unaff_r8 << 1);
  iVar7 = unaff_r7 + 0x45;
  goto LAB_0c7b5e9e;
code_r0x0c7b5fec:
  bVar14 = 0xffffffee < unaff_r8;
  bVar13 = unaff_r8 == 0xffffffef;
  if (0xffffffef < unaff_r8) goto code_r0x0c7b6044;
  piVar4 = (int *)(unaff_r8 + 0x10 & 0xfffffff0);
  unaff_r11 = piVar4;
  goto code_r0x0c7b5ffc;
}

