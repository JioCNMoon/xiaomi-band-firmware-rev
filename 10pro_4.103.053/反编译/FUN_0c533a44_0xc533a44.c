// FUN_0c533a44 @ 0xc533a44  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffecc : 0x0c533b06 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 * FUN_0c533a44(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 uStack_14c;
  uint uStack_148;
  char *pcStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  char *pcStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  char *pcStack_12c;
  undefined1 auStack_128 [260];
  
  puVar1 = (undefined1 *)FUN_0c9c1e5c(0xb8);
  if (puVar1 != (undefined1 *)0x0) {
    pcVar2 = (char *)FUN_0c536a60(auStack_128,0xff);
    uStack_14c = 0;
    uStack_148 = 0;
    pcStack_144 = (char *)0x0;
    pcVar3 = pcVar2;
    uVar11 = uStack_148;
    if (*pcVar2 != '\0') {
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      uVar9 = (int)pcVar3 - (int)pcVar2;
      if (uVar9 != 0) {
        if ((pcVar2 < (char *)((int)&uStack_14c + 1)) || ((char *)((int)&uStack_14c + 2) <= pcVar2))
        {
          if ((uVar9 < 0xb) ||
             (FUN_0c9c2924(&uStack_14c,10,uVar9 - 10,0,0,0,0), pcVar7 = pcStack_144,
             -1 < (int)(uStack_14c << 0x1f))) {
            pcVar7 = (char *)((int)&uStack_14c + 1);
          }
          uStack_148 = 0;
          pcVar10 = pcVar7;
          if (pcVar2 != pcVar3) {
            if ((uVar9 - 1 < 6) || ((uint)((int)pcVar7 - (int)(pcVar2 + 1)) < 3)) {
              pcVar2 = pcVar2 + -1;
              pcVar10 = pcVar7 + uVar9;
              do {
                pcVar2 = pcVar2 + 1;
                pcVar3 = pcVar7 + 1;
                *pcVar7 = *pcVar2;
                pcVar7 = pcVar3;
              } while (pcVar10 != pcVar3);
            }
            else {
              uVar11 = uVar9 & 0xfffffffc;
              pcVar12 = pcVar2;
              do {
                pcVar8 = pcVar12;
                pcVar12 = pcVar8 + 4;
                *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
                pcVar10 = pcVar10 + 4;
              } while (pcVar12 != pcVar2 + uVar11);
              pcVar10 = pcVar7 + uVar11;
              if (uVar9 != uVar11) {
                pcVar7[(uVar9 >> 2) * 4] = pcVar2[(uVar9 >> 2) * 4];
                if (pcVar3 != pcVar8 + 5) {
                  pcVar10[1] = pcVar8[5];
                  if (pcVar3 != pcVar8 + 6) {
                    pcVar12 = (char *)(uint)(byte)pcVar8[6];
                  }
                  if (pcVar3 != pcVar8 + 6) {
                    pcVar10[2] = (char)pcVar12;
                  }
                }
                pcVar10 = pcVar7 + uVar9;
              }
            }
          }
          *pcVar10 = '\0';
          uVar11 = uVar9;
          if (-1 < (int)(uStack_14c << 0x1f)) {
            uStack_14c = CONCAT31(uStack_14c._1_3_,(char)uVar9 * '\x02');
            uVar11 = uStack_148;
          }
        }
        else {
          if (0xffffffef < uVar9) goto LAB_0c533f3e;
          if (uVar9 < 0xb) {
            uStack_134 = CONCAT31(uStack_134._1_3_,(char)uVar9 * '\x02');
            pcVar7 = (char *)((int)&uStack_134 + 1);
          }
          else {
            uVar11 = uVar9 + 0x10 & 0xfffffff0;
            pcVar7 = (char *)FUN_0c9c1e5c(uVar11);
            uStack_134 = uVar11 | 1;
            uStack_130 = uVar9;
            pcStack_12c = pcVar7;
          }
          pcVar10 = pcVar7;
          if (pcVar2 != pcVar3) {
            if ((uVar9 - 1 < 6) || ((uint)((int)pcVar7 - (int)(pcVar2 + 1)) < 3)) {
              pcVar2 = pcVar2 + -1;
              pcVar10 = pcVar7 + uVar9;
              do {
                pcVar2 = pcVar2 + 1;
                pcVar3 = pcVar7 + 1;
                *pcVar7 = *pcVar2;
                pcVar7 = pcVar3;
              } while (pcVar10 != pcVar3);
            }
            else {
              uVar11 = uVar9 & 0xfffffffc;
              pcVar10 = pcVar2;
              pcVar12 = pcVar7;
              do {
                pcVar8 = pcVar12;
                *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
                pcVar10 = pcVar10 + 4;
                pcVar12 = pcVar8 + 4;
              } while (pcVar8 + 4 != pcVar7 + uVar11);
              if (uVar11 == uVar9) {
                pcVar10 = pcVar7 + uVar11;
              }
              else {
                pcVar7[(uVar9 >> 2) * 4] = pcVar2[(uVar9 >> 2) * 4];
                if ((pcVar3 == pcVar2 + uVar11 + 1) ||
                   (pcVar8[5] = pcVar2[uVar11 + 1], pcVar3 == pcVar2 + uVar11 + 2)) {
                  pcVar10 = pcVar7 + uVar9;
                }
                else {
                  pcVar10 = pcVar7 + uVar9;
                  pcVar8[6] = pcVar2[uVar11 + 2];
                }
              }
            }
          }
          *pcVar10 = '\0';
          pcVar3 = pcStack_12c;
          uVar11 = uStack_130;
          if (-1 < (int)(uStack_134 << 0x1f)) {
            pcVar3 = (char *)((int)&uStack_134 + 1);
            uVar11 = uStack_134 >> 1 & 0x7f;
          }
          FUN_0c9c25bc(&uStack_14c,pcVar3,uVar11);
          uVar11 = uStack_148;
          if ((int)(uStack_134 << 0x1f) < 0) {
            FUN_0c9c1eac(pcStack_12c,uStack_134 & 0xfffffffe);
            uVar11 = uStack_148;
          }
        }
      }
    }
    uStack_148 = uVar11;
    uStack_140 = 0;
    uStack_13c = 0;
    pcStack_138 = (char *)0x0;
    pcVar3 = param_1;
    uVar11 = uStack_13c;
    if (*param_1 != '\0') {
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      uVar9 = (int)pcVar3 - (int)param_1;
      if (uVar9 != 0) {
        if ((param_1 < (char *)((int)&uStack_140 + 1)) ||
           ((char *)((int)&uStack_140 + 2) <= param_1)) {
          if ((uVar9 < 0xb) ||
             (FUN_0c9c2924(&uStack_140,10,uVar9 - 10,0,0,0,0), pcVar2 = pcStack_138,
             -1 < (int)(uStack_140 << 0x1f))) {
            pcVar2 = (char *)((int)&uStack_140 + 1);
          }
          uStack_13c = 0;
          if (pcVar3 != param_1) {
            if ((uVar9 - 1 < 6) || ((uint)((int)pcVar2 - (int)(param_1 + 1)) < 3)) {
              param_1 = param_1 + -1;
              pcVar3 = pcVar2;
              do {
                param_1 = param_1 + 1;
                pcVar7 = pcVar3 + 1;
                *pcVar3 = *param_1;
                pcVar3 = pcVar7;
              } while (pcVar2 + uVar9 != pcVar7);
            }
            else {
              uVar11 = uVar9 & 0xfffffffc;
              pcVar12 = pcVar2 + uVar11;
              pcVar7 = param_1;
              pcVar10 = pcVar2;
              do {
                pcVar8 = pcVar10 + 4;
                *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
                pcVar7 = pcVar7 + 4;
                pcVar10 = pcVar8;
              } while (pcVar12 != pcVar8);
              if (((uVar9 != uVar11) &&
                  (pcVar2[(uVar9 >> 2) * 4] = param_1[(uVar9 >> 2) * 4],
                  pcVar3 != param_1 + uVar11 + 1)) &&
                 (pcVar12[1] = param_1[uVar11 + 1], pcVar3 != param_1 + uVar11 + 2)) {
                pcVar12[2] = param_1[uVar11 + 2];
              }
            }
            pcVar2 = pcVar2 + uVar9;
          }
          *pcVar2 = '\0';
          uVar11 = uVar9;
          if (-1 < (int)(uStack_140 << 0x1f)) {
            uStack_140 = CONCAT31(uStack_140._1_3_,(char)uVar9 * '\x02');
            uVar11 = uStack_13c;
          }
        }
        else {
          if (0xffffffef < uVar9) goto LAB_0c533f3e;
          if (uVar9 < 0xb) {
            uStack_134 = CONCAT31(uStack_134._1_3_,(char)uVar9 * '\x02');
            pcVar2 = (char *)((int)&uStack_134 + 1);
          }
          else {
            uVar11 = uVar9 + 0x10 & 0xfffffff0;
            pcVar2 = (char *)FUN_0c9c1e5c(uVar11);
            uStack_134 = uVar11 | 1;
            uStack_130 = uVar9;
            pcStack_12c = pcVar2;
          }
          if (pcVar3 != param_1) {
            func_0x0c595e30(pcVar2,param_1,uVar9);
            pcVar2 = pcVar2 + uVar9;
          }
          *pcVar2 = '\0';
          pcVar3 = pcStack_12c;
          uVar11 = uStack_130;
          if (-1 < (int)(uStack_134 << 0x1f)) {
            pcVar3 = (char *)((int)&uStack_134 + 1);
            uVar11 = uStack_134 >> 1 & 0x7f;
          }
          FUN_0c9c25bc(&uStack_140,pcVar3,uVar11);
          uVar11 = uStack_13c;
          if ((int)(uStack_134 << 0x1f) < 0) {
            FUN_0c9c1eac(pcStack_12c,uStack_134 & 0xfffffffe);
            uVar11 = uStack_13c;
          }
        }
      }
    }
    uStack_13c = uVar11;
    puVar4 = (undefined4 *)FUN_0c9c1e5c(0x198);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = param_2;
      puVar4[2] = param_3;
      *puVar4 = 0x2cdbae40;
      func_0x0c596e18(puVar4 + 4,0,0x188);
    }
    pcVar3 = pcStack_138;
    uVar11 = uStack_13c;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0;
    *(undefined4 **)(puVar1 + 4) = puVar4;
    *puVar1 = 0;
    if ((int)(uStack_140 << 0x1f) < 0) {
      if (uStack_13c < 0xb) {
        puVar5 = puVar1 + 0x19;
        puVar1[0x18] = (char)(uStack_13c << 1);
      }
      else {
        if (0xffffffef < uStack_13c) goto LAB_0c533f3e;
        uVar9 = uStack_13c + 0x10 & 0xfffffff0;
        puVar5 = (undefined1 *)FUN_0c9c1e5c(uVar9);
        *(uint *)(puVar1 + 0x18) = uVar9 | 1;
        *(uint *)(puVar1 + 0x1c) = uVar11;
        *(undefined1 **)(puVar1 + 0x20) = puVar5;
      }
      func_0x0c595c58(puVar5,pcVar3,uVar11 + 1);
    }
    else {
      *(uint *)(puVar1 + 0x18) = uStack_140;
      *(uint *)(puVar1 + 0x1c) = uStack_13c;
      *(char **)(puVar1 + 0x20) = pcStack_138;
    }
    pcVar3 = pcStack_144;
    uVar11 = uStack_148;
    if ((int)(uStack_14c << 0x1f) < 0) {
      if (uStack_148 < 0xb) {
        puVar5 = puVar1 + 0x25;
        puVar1[0x24] = (char)(uStack_148 << 1);
      }
      else {
        if (0xffffffef < uStack_148) {
LAB_0c533f3e:
          iVar6 = FUN_0ca47fd4();
          if (iVar6 != 0) {
            FUN_0c522d88();
            puVar1 = (undefined1 *)FUN_0c9c1e9c(iVar6,0xb8);
            return puVar1;
          }
          return (undefined1 *)0x0;
        }
        uVar9 = uStack_148 + 0x10 & 0xfffffff0;
        puVar5 = (undefined1 *)FUN_0c9c1e5c(uVar9);
        *(uint *)(puVar1 + 0x24) = uVar9 | 1;
        *(uint *)(puVar1 + 0x28) = uVar11;
        *(undefined1 **)(puVar1 + 0x2c) = puVar5;
      }
      func_0x0c595c58(puVar5,pcVar3,uVar11 + 1);
    }
    else {
      *(uint *)(puVar1 + 0x24) = uStack_14c;
      *(uint *)(puVar1 + 0x28) = uStack_148;
      *(char **)(puVar1 + 0x2c) = pcStack_144;
    }
    *(undefined4 *)(puVar1 + 0x54) = 1;
    *(undefined4 *)(puVar1 + 0x58) = 0xffffffff;
    *(undefined4 *)(puVar1 + 0x30) = 0;
    *(undefined4 *)(puVar1 + 0x34) = 0;
    *(undefined4 *)(puVar1 + 0x38) = 0;
    *(undefined4 *)(puVar1 + 0x3c) = 0;
    *(undefined4 *)(puVar1 + 0x40) = 0;
    *(undefined4 *)(puVar1 + 0x44) = 0;
    *(undefined4 *)(puVar1 + 0x48) = 0;
    *(undefined4 *)(puVar1 + 0x4c) = 0;
    *(undefined4 *)(puVar1 + 0x5c) = 1;
    *(undefined4 *)(puVar1 + 0x60) = 0;
    *(undefined4 *)(puVar1 + 100) = 0;
    *(undefined4 *)(puVar1 + 0x68) = 0;
    *(undefined4 *)(puVar1 + 0x78) = 0;
    *(undefined4 *)(puVar1 + 0x7c) = 0;
    *(undefined4 *)(puVar1 + 0x80) = 0;
    *(undefined4 *)(puVar1 + 0x84) = 0;
    *(undefined4 *)(puVar1 + 0x70) = 0;
    *(undefined4 *)(puVar1 + 0x74) = 0;
    *(undefined4 *)(puVar1 + 0x88) = 0;
    *(undefined4 *)(puVar1 + 0x8c) = 0;
    *(undefined4 *)(puVar1 + 0xa0) = 0;
    *(undefined4 *)(puVar1 + 0xa4) = 0;
    *(undefined4 *)(puVar1 + 0xa8) = 0;
    *(undefined4 *)(puVar1 + 0xac) = 0;
    *(undefined4 *)(puVar1 + 0xb0) = 0;
    *(undefined4 *)(puVar1 + 0xb4) = 0;
    *(undefined4 *)(puVar1 + 0x50) = 0;
    *(undefined2 *)(puVar1 + 0x6c) = 0;
    puVar1[0x6e] = 0;
    if ((uStack_140 & 1) != 0) {
      FUN_0c9c1eac(pcStack_138,uStack_140 & 0xfffffffe);
    }
    if ((int)(uStack_14c << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_144,uStack_14c & 0xfffffffe);
    }
  }
  FUN_0c527ddc(puVar1);
  return puVar1;
}


