/* page_categories @ 0xc36f024 */

void page_categories(void)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int unaff_r6;
  uint *unaff_r7;
  
code_r0x0c36f024:
  uVar5 = unaff_r7[6];
  iVar4 = uVar5 + 0x24;
  if ((int)((uint)*(byte *)(uVar5 + 0x24) << 0x1f) < 0) {
    uVar10 = *(uint *)(uVar5 + 0x28);
  }
  else {
    uVar10 = (uint)(*(byte *)(uVar5 + 0x24) >> 1);
  }
joined_r0x0c36ec50:
  if (uVar10 == 3) {
    iVar4 = func_0x0c15dae0(iVar4,0,0xffffffff,uRam0c36ef14);
    if (iVar4 == 0) {
      uVar5 = unaff_r7[6];
      *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) & 0xfc | 2;
      goto code_r0x0c36ec8a;
    }
    uVar5 = unaff_r7[6];
    iVar4 = uVar5 + 0x24;
    if ((int)((uint)*(byte *)(uVar5 + 0x24) << 0x1f) < 0) {
      uVar10 = *(uint *)(uVar5 + 0x28);
    }
    else {
      uVar10 = (uint)(*(byte *)(uVar5 + 0x24) >> 1);
    }
  }
  if (uVar10 == 5) {
    iVar4 = func_0x0c15dae0(iVar4,0,0xffffffff,uRam0c36f040);
    if (iVar4 == 0) {
      uVar5 = unaff_r7[6];
      *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) | 3;
    }
    else {
      uVar5 = unaff_r7[6];
    }
  }
code_r0x0c36ec8a:
  do {
    if ((int)((uint)*(byte *)(uVar5 + 0x30) << 0x1f) < 0) {
      if (*(int *)(uVar5 + 0x34) != 0) {
        uVar10 = *(int *)(uVar5 + 0x34) - 1;
        iVar4 = *(int *)(uVar5 + 0x38) + 1;
        if (uVar10 < 0xfffffff0) {
          if (10 < uVar10) goto code_r0x0c36ee8e;
code_r0x0c36ecb2:
          *(byte *)(unaff_r7 + 9) = (byte)(uVar10 << 1);
          pbVar6 = (byte *)((int)unaff_r7 + 0x25);
          if (uVar10 != 0) goto code_r0x0c36eea8;
          goto code_r0x0c36ecc2;
        }
      }
    }
    else {
      uVar10 = (uint)(*(byte *)(uVar5 + 0x30) >> 1);
      if (uVar10 != 0) {
        uVar10 = uVar10 - 1;
        iVar4 = uVar5 + 0x32;
        if (uVar10 < 0xb) goto code_r0x0c36ecb2;
code_r0x0c36ee8e:
        uVar5 = uVar10 + 0x10 & 0xfffffff0;
        pbVar6 = (byte *)func_0x0c6896b8(uVar5);
        unaff_r7[9] = uVar5 | 1;
        unaff_r7[10] = uVar10;
        unaff_r7[0xb] = (uint)pbVar6;
code_r0x0c36eea8:
        pbVar6 = (byte *)func_0x0c4c7dd4(pbVar6,iVar4,uVar10);
code_r0x0c36ecc2:
        pbVar6[uVar10] = 0;
        if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
          pbVar6 = (byte *)unaff_r7[0xb];
        }
        else {
          pbVar6 = (byte *)((int)unaff_r7 + 0x25);
        }
        uVar1 = func_0x0c12c1f4(pbVar6,0,10);
        uVar5 = unaff_r7[9];
        *(undefined1 *)(unaff_r6 + 5) = uVar1;
        if ((int)((uint)(byte)uVar5 << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
        }
        piVar2 = (int *)func_0x0c124610();
        if (*piVar2 == 0x22) {
          uVar5 = unaff_r7[6];
          if ((int)((uint)*(byte *)(uVar5 + 0x24) << 0x1f) < 0) {
            iVar4 = *(int *)(uVar5 + 0x2c);
          }
          else {
            iVar4 = uVar5 + 0x25;
          }
          func_0x0c130d74(3,uRam0c36ef18,uRam0c36ef1c,iVar4);
        }
        puVar11 = (uint *)unaff_r7[6];
        if (puVar11 != (uint *)0x0) {
          puVar8 = (uint *)unaff_r7[7];
          if (puVar11 != puVar8) {
            do {
              while (puVar9 = puVar8 + -3, (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
                func_0x0c6888b8(puVar8[-1],*puVar9 & 0xfffffffe);
                puVar8 = puVar9;
                if (puVar11 == puVar9) goto code_r0x0c36ed26;
              }
              puVar8 = puVar9;
            } while (puVar11 != puVar9);
code_r0x0c36ed26:
            puVar8 = (uint *)unaff_r7[6];
          }
          unaff_r7[7] = (uint)puVar11;
          func_0x0c6888b8(puVar8,unaff_r7[8] - (int)puVar8);
        }
        puVar11 = (uint *)unaff_r7[3];
        if (unaff_r7[4] - (int)puVar11 != 0x24) goto code_r0x0c36edc8;
        if ((int)((uint)(byte)puVar11[3] << 0x1f) < 0) {
          if (puVar11[4] != 0) {
            uVar5 = puVar11[4] - 1;
            if (uVar5 < 0xfffffff0) {
              pbVar6 = (byte *)(puVar11[5] + 1);
              goto code_r0x0c36ed50;
            }
          }
        }
        else {
          uVar5 = (uint)(byte)((byte)puVar11[3] >> 1);
          if (uVar5 != 0) {
            pbVar6 = (byte *)((int)puVar11 + 0xe);
            uVar5 = uVar5 - 1;
code_r0x0c36ed50:
            if (uVar5 < 0xb) {
              *(byte *)(unaff_r7 + 9) = (byte)(uVar5 << 1);
              pbVar7 = (byte *)((int)unaff_r7 + 0x25);
              if (uVar5 != 0) goto code_r0x0c36efe0;
            }
            else {
              uVar10 = uVar5 + 0x10 & 0xfffffff0;
              pbVar7 = (byte *)func_0x0c6896b8(uVar10);
              unaff_r7[9] = uVar10 | 1;
              unaff_r7[10] = uVar5;
              unaff_r7[0xb] = (uint)pbVar7;
code_r0x0c36efe0:
              pbVar7 = (byte *)func_0x0c4c7dd4(pbVar7,pbVar6,uVar5);
            }
            pbVar7[uVar5] = 0;
            if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
              pbVar6 = (byte *)unaff_r7[0xb];
            }
            else {
              pbVar6 = (byte *)((int)unaff_r7 + 0x25);
            }
            uVar1 = func_0x0c12c1f4(pbVar6,0,10);
            uVar5 = unaff_r7[9];
            *(undefined1 *)(unaff_r6 + 4) = uVar1;
            if ((int)((uint)(byte)uVar5 << 0x1f) < 0) {
              func_0x0c6888b8(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
            }
            piVar2 = (int *)func_0x0c124610();
            if (*piVar2 == 0x22) {
              uVar5 = unaff_r7[3];
              if ((int)((uint)*(byte *)(uVar5 + 0xc) << 0x1f) < 0) {
                iVar4 = *(int *)(uVar5 + 0x14);
              }
              else {
                iVar4 = uVar5 + 0xd;
              }
              func_0x0c130d74(3,uRam0c36ef20,uRam0c36ef1c,iVar4);
            }
            iVar4 = func_0x0c15d368(unaff_r7[3] + 0xc,0x6e,0);
            if (iVar4 == -1) {
              puVar11 = (uint *)unaff_r7[3];
            }
            else {
              puVar11 = (uint *)unaff_r7[3];
              *(char *)(unaff_r6 + 4) = -*(char *)(unaff_r6 + 4);
            }
code_r0x0c36edc8:
            if (puVar11 != (uint *)0x0) {
              puVar8 = puVar11;
              puVar9 = (uint *)unaff_r7[4];
              if ((uint *)unaff_r7[4] != puVar11) {
                do {
                  puVar8 = puVar9 + -3;
                  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
                    func_0x0c6888b8(puVar9[-1],*puVar8 & 0xfffffffe);
                  }
                  puVar9 = puVar8;
                } while (puVar8 != puVar11);
                puVar8 = (uint *)unaff_r7[3];
              }
              unaff_r7[4] = (uint)puVar11;
              func_0x0c6888b8(puVar8,unaff_r7[5] - (int)puVar8);
            }
            if (-1 < (int)((uint)(byte)*unaff_r7 << 0x1f)) {
              return;
            }
            func_0x0c6888b8(unaff_r7[2],*unaff_r7 & 0xfffffffe);
            return;
          }
        }
      }
    }
    uVar3 = func_0x0c12bd0c();
    iVar4 = func_0x0c15dae0(uVar3,0,0xffffffff,uRam0c36f03c);
    if (iVar4 == 0) {
      uVar5 = unaff_r7[6];
      *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) & 0xfc;
      goto code_r0x0c36ec8a;
    }
    uVar5 = unaff_r7[6];
    iVar4 = uVar5 + 0x24;
    if ((int)((uint)*(byte *)(uVar5 + 0x24) << 0x1f) < 0) {
      uVar10 = *(uint *)(uVar5 + 0x28);
    }
    else {
      uVar10 = (uint)(*(byte *)(uVar5 + 0x24) >> 1);
    }
    if (uVar10 != 6) goto joined_r0x0c36ec50;
    iVar4 = func_0x0c15dae0(iVar4,0,0xffffffff,uRam0c36f044);
    if (iVar4 != 0) goto code_r0x0c36f024;
    uVar5 = unaff_r7[6];
    *(byte *)(unaff_r6 + 6) = *(byte *)(unaff_r6 + 6) & 0xfc | 1;
  } while( true );
}

