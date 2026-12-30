// FUN_0c0bf948 @ 0xc0bf948  (thumb)

void FUN_0c0bf948(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint uStack_1a8;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  undefined1 auStack_170 [16];
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [16];
  undefined4 uStack_13c;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  int iStack_11c;
  byte bStack_10f;
  undefined1 auStack_10c [16];
  undefined4 uStack_fc;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  int iStack_dc;
  undefined1 auStack_cc [16];
  undefined4 uStack_bc;
  undefined1 auStack_8c [16];
  undefined4 uStack_7c;
  int *piStack_70;
  int iStack_44;
  byte bStack_30;
  
  uVar1 = func_0x0c0c7be0(param_2);
  if (1 < (*(ushort *)(param_1 + 0x50) & 0x7fff)) {
    FUN_0c080280(auStack_8c);
    uStack_7c = uVar1;
    FUN_0c076d5c(param_1,0x20000,auStack_8c);
    FUN_0c0815f4(auStack_14c);
    uStack_13c = uVar1;
    FUN_0c076fd4(param_1,0x20000,auStack_14c);
    FUN_0c0815f4(auStack_10c);
    uStack_fc = uVar1;
    FUN_0c076fd4(param_1,0x50000,auStack_10c);
    FUN_0c0815f4(auStack_cc);
    uStack_bc = uVar1;
    FUN_0c076fd4(param_1,0,auStack_cc);
    uStack_bc = uVar1;
    iVar2 = func_0x0c0c7f18(param_1,0x20000,3);
    iStack_160 = iVar2;
    switch(*(undefined4 *)(param_1 + 0x44)) {
    case 0:
    case 1:
    case 2:
    case 4:
      uVar5 = *(ushort *)(param_1 + 0x50) & 0x7fff;
      if ((*(ushort *)(param_1 + 0x50) & 0x7fff) != 0) {
        uVar6 = 0;
        uStack_1a8 = 0;
        iVar2 = param_1 + 0x34;
        do {
          while( true ) {
            uVar9 = (uint)(*(int *)(param_1 + 0x50) << 2) >> 0x11;
            bVar10 = uVar6 == uVar9 * (uVar6 / uVar9);
            if (bVar10) {
              uStack_1a8 = uStack_1a8 + 1;
            }
            iVar3 = FUN_0c0aa5f0(uVar6,0,uVar5 - 1,*(undefined4 *)(param_1 + 0x48),
                                 *(undefined4 *)(param_1 + 0x4c));
            for (iVar4 = FUN_0c0a9e28(iVar2); iVar4 != 0; iVar4 = FUN_0c0a9e4c(iVar2,iVar4)) {
              if ((*(int *)(iVar4 + 0xc) <= iVar3) && (iVar3 <= *(int *)(iVar4 + 0x10))) {
                if (!bVar10) {
                  FUN_0c0beeec(param_1,auStack_10c,*(undefined4 *)(iVar4 + 8),0x50000);
                  FUN_0c0befb8(param_1,uVar6,0,&iStack_188,&iStack_180);
                  goto code_r0x0c0c0178;
                }
                FUN_0c0bedd4(param_1,auStack_8c,*(undefined4 *)(iVar4 + 4));
                FUN_0c0beeec(param_1,auStack_14c,*(undefined4 *)(iVar4 + 4),0x20000);
                FUN_0c0befb8(param_1,uVar6,1,&iStack_188,&iStack_180);
                if ((int)((uint)*(byte *)(param_1 + 0x53) << 0x19) < 0) goto code_r0x0c0bfb4a;
                uVar9 = *(ushort *)(param_1 + 0x50) & 0x7fff;
                goto code_r0x0c0c0060;
              }
              FUN_0c076d5c(param_1,0x20000,auStack_8c);
              FUN_0c076fd4(param_1,0x20000,auStack_14c);
              FUN_0c076fd4(param_1,0x50000,auStack_10c);
            }
            FUN_0c0befb8(param_1,uVar6,bVar10,&iStack_188,&iStack_180);
            if ((int)((uint)*(byte *)(param_1 + 0x53) << 0x19) < 0) break;
            uVar9 = *(ushort *)(param_1 + 0x50) & 0x7fff;
            iVar4 = iStack_dc;
            if (!bVar10) goto code_r0x0c0bfbb6;
code_r0x0c0c0060:
            iVar4 = iStack_11c;
            if (uVar6 != uVar9) goto code_r0x0c0bfbbc;
code_r0x0c0c006a:
            iVar7 = *(int *)(param_1 + 0x44);
            if ((iVar7 != 8) && (iVar7 != 0x10)) {
              if (iVar7 != 2) {
joined_r0x0c0bfbd4:
                if (iVar7 == 4) goto code_r0x0c0c0084;
              }
              *(int *)(param_1 + 0x60) = iVar4;
            }
code_r0x0c0bfbda:
            iVar4 = FUN_0c0a9e28(iVar2);
            if (iVar4 != 0) goto code_r0x0c0bfbe8;
code_r0x0c0c0094:
            if (bVar10) goto code_r0x0c0bfd2c;
code_r0x0c0bfc6e:
            fStack_f0 = (float)(longlong)iStack_188;
            fStack_ec = (float)(longlong)iStack_184;
            fStack_e8 = (float)(longlong)iStack_180;
            fStack_e4 = (float)(longlong)iStack_17c;
            FUN_0c081618(uVar1,auStack_10c);
            uVar6 = uVar6 + 1;
            if (uVar5 == uVar6) {
              return;
            }
          }
          if (bVar10) {
code_r0x0c0bfb4a:
            iStack_160 = 0;
            uStack_15c = 0;
            uStack_158 = 0;
            uStack_154 = 0;
            uStack_150 = 0;
            if (*(int *)(param_1 + 0x40) == 0) {
              FUN_0c0ad9e8(&iStack_160,0x14,0x2cb991f0,iVar3);
              piStack_70 = &iStack_160;
              bStack_30 = bStack_30 | 0x40;
            }
            else if ((*(int *)(param_1 + 0x5c) < (int)(uStack_1a8 & 0xffff)) ||
                    (piStack_70 = *(int **)(*(int *)(param_1 + 0x40) +
                                           ((uStack_1a8 & 0xffff) + 0x3fffffff) * 4),
                    piStack_70 == (int *)0x0)) {
              piStack_70 = (int *)0x0;
            }
            else {
              bStack_30 = bStack_30 & 0xbf;
            }
            FUN_0c0bf388(param_1,auStack_8c,&iStack_180,auStack_170);
            FUN_0c0802fc(uVar1,auStack_8c,auStack_170);
            uVar9 = *(ushort *)(param_1 + 0x50) & 0x7fff;
            iVar4 = iStack_11c;
          }
          else {
code_r0x0c0c0178:
            uVar9 = *(ushort *)(param_1 + 0x50) & 0x7fff;
            iVar4 = iStack_dc;
          }
code_r0x0c0bfbb6:
          if (uVar6 == uVar9) goto code_r0x0c0c006a;
code_r0x0c0bfbbc:
          if (((uVar6 != 0) || (iVar7 = *(int *)(param_1 + 0x44), iVar7 == 8)) || (iVar7 == 0x10))
          goto code_r0x0c0bfbda;
          if (iVar7 != 2) goto joined_r0x0c0bfbd4;
code_r0x0c0c0084:
          *(int *)(param_1 + 100) = iVar4;
          iVar4 = FUN_0c0a9e28(iVar2);
          if (iVar4 == 0) goto code_r0x0c0c0094;
code_r0x0c0bfbe8:
          uVar9 = uVar6 & 0xff;
          if (!bVar10) {
            do {
              while( true ) {
                if ((*(int *)(iVar4 + 0xc) <= iVar3) && (iVar3 <= *(int *)(iVar4 + 0x10))) {
                  FUN_0c0beeec(param_1,auStack_10c,*(undefined4 *)(iVar4 + 8),0x50000);
                }
                if (uVar9 != *(uint *)(iVar4 + 0x14)) break;
                iVar7 = iStack_dc;
                if (*(int *)(iVar4 + 0x1c) != 0) {
                  iVar7 = iStack_11c;
                }
                *(int *)(iVar4 + 0x30) = iStack_184;
                if (iVar7 << 0x1f < 0) {
                  if ((*(int *)(param_1 + 0x44) == 2) || (*(int *)(param_1 + 0x44) == 4)) {
                    iVar7 = iVar7 + 1;
                  }
                  else {
                    iVar7 = iVar7 + -1;
                  }
                }
                *(int *)(iVar4 + 0x24) = iVar7;
                iVar4 = FUN_0c0a9e4c(iVar2,iVar4);
                if (iVar4 == 0) goto code_r0x0c0bfc6e;
              }
              if (uVar9 == *(uint *)(iVar4 + 0x18)) {
                iVar7 = iStack_dc;
                if (*(int *)(iVar4 + 0x20) != 0) {
                  iVar7 = iStack_11c;
                }
                *(int *)(iVar4 + 0x38) = iStack_184;
                if (iVar7 << 0x1f < 0) {
                  if ((*(int *)(param_1 + 0x44) == 2) || (*(int *)(param_1 + 0x44) == 4)) {
                    iVar7 = iVar7 + -1;
                  }
                  else {
                    iVar7 = iVar7 + 1;
                  }
                }
                *(int *)(iVar4 + 0x28) = iVar7;
              }
              iVar4 = FUN_0c0a9e4c(iVar2,iVar4);
            } while (iVar4 != 0);
            goto code_r0x0c0bfc6e;
          }
          do {
            while( true ) {
              if ((*(int *)(iVar4 + 0xc) <= iVar3) && (iVar3 <= *(int *)(iVar4 + 0x10))) {
                FUN_0c0bedd4(param_1,auStack_8c,*(undefined4 *)(iVar4 + 4));
                FUN_0c0beeec(param_1,auStack_14c,*(undefined4 *)(iVar4 + 4),0x20000);
              }
              if (*(uint *)(iVar4 + 0x14) != uVar9) break;
              iVar7 = iStack_dc;
              if (*(int *)(iVar4 + 0x1c) != 0) {
                iVar7 = iStack_11c;
              }
              *(int *)(iVar4 + 0x30) = iStack_184;
              if (iVar7 << 0x1f < 0) {
                if ((*(int *)(param_1 + 0x44) == 2) || (*(int *)(param_1 + 0x44) == 4)) {
                  iVar7 = iVar7 + 1;
                }
                else {
                  iVar7 = iVar7 + -1;
                }
              }
              *(int *)(iVar4 + 0x24) = iVar7;
              iVar4 = FUN_0c0a9e4c(iVar2,iVar4);
              if (iVar4 == 0) goto code_r0x0c0bfd2c;
            }
            if (*(uint *)(iVar4 + 0x18) == uVar9) {
              iVar7 = iStack_dc;
              if (*(int *)(iVar4 + 0x20) != 0) {
                iVar7 = iStack_11c;
              }
              *(int *)(iVar4 + 0x38) = iStack_184;
              if (iVar7 << 0x1f < 0) {
                if ((*(int *)(param_1 + 0x44) == 2) || (*(int *)(param_1 + 0x44) == 4)) {
                  iVar7 = iVar7 + -1;
                }
                else {
                  iVar7 = iVar7 + 1;
                }
              }
              *(int *)(iVar4 + 0x28) = iVar7;
            }
            iVar4 = FUN_0c0a9e4c(iVar2,iVar4);
          } while (iVar4 != 0);
code_r0x0c0bfd2c:
          fStack_130 = (float)(longlong)iStack_188;
          fStack_12c = (float)(longlong)iStack_184;
          fStack_128 = (float)(longlong)iStack_180;
          fStack_124 = (float)(longlong)iStack_17c;
          FUN_0c081618(uVar1,auStack_14c);
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar5);
      }
      break;
    case 8:
    case 0x10:
      FUN_0c077ca8(param_1,&iStack_180);
      uVar5 = (iStack_178 - iStack_180) + 1U >> 1;
      uVar6 = (iStack_174 - iStack_17c) + 1U >> 1;
      if (uVar6 <= uVar5) {
        uVar5 = uVar6;
      }
      iStack_1a0 = iStack_180 + uVar5;
      bStack_10f = bStack_10f & 0xef;
      iStack_19c = iStack_17c + uVar5;
      uVar6 = *(ushort *)(param_1 + 0x50) & 0x7fff;
      if ((*(ushort *)(param_1 + 0x50) & 0x7fff) != 0) {
        uVar9 = 0;
        uStack_1a8 = 0;
        do {
          uVar8 = (uint)(*(int *)(param_1 + 0x50) << 2) >> 0x11;
          bVar10 = uVar9 == uVar8 * (uVar9 / uVar8);
          if (bVar10) {
            uStack_1a8 = uStack_1a8 + 1;
          }
          iVar3 = FUN_0c0aa5f0(uVar9,0,uVar6 - 1,*(undefined4 *)(param_1 + 0x48),
                               *(undefined4 *)(param_1 + 0x4c));
          for (iVar4 = FUN_0c0a9e28(param_1 + 0x34); iVar4 != 0;
              iVar4 = FUN_0c0a9e4c(param_1 + 0x34,iVar4)) {
            if ((*(int *)(iVar4 + 0xc) <= iVar3) && (iVar3 <= *(int *)(iVar4 + 0x10))) {
              if (!bVar10) {
                FUN_0c0beeec(param_1,auStack_10c,*(undefined4 *)(iVar4 + 8),0x50000);
                FUN_0c0befb8(param_1,uVar9,0,&iStack_198,&iStack_190);
                goto code_r0x0c0c0130;
              }
              FUN_0c0bedd4(param_1,auStack_8c,*(undefined4 *)(iVar4 + 4));
              FUN_0c0beeec(param_1,auStack_14c,*(undefined4 *)(iVar4 + 4),0x20000);
              FUN_0c0befb8(param_1,uVar9,1,&iStack_198,&iStack_190);
              if ((int)((uint)*(byte *)(param_1 + 0x53) << 0x19) < 0) goto code_r0x0c0bfe6a;
              uVar6 = *(ushort *)(param_1 + 0x50) & 0x7fff;
              goto joined_r0x0c0c00fa;
            }
            FUN_0c076d5c(param_1,0x20000,auStack_8c);
            FUN_0c076fd4(param_1,0x20000,auStack_14c);
            FUN_0c076fd4(param_1,0x50000,auStack_10c);
          }
          FUN_0c0befb8(param_1,uVar9,bVar10,&iStack_198,&iStack_190);
          if ((int)((uint)*(byte *)(param_1 + 0x53) << 0x19) < 0) {
            if (bVar10) {
code_r0x0c0bfe6a:
              iStack_160 = 0;
              uStack_15c = 0;
              uStack_158 = 0;
              uStack_154 = 0;
              uStack_150 = 0;
              if (*(int *)(param_1 + 0x40) == 0) {
                FUN_0c0ad9e8(&iStack_160,0x14,0x2cb991f0,iVar3);
                piStack_70 = &iStack_160;
                bStack_30 = bStack_30 | 0x40;
              }
              else if ((*(int *)(param_1 + 0x5c) < (int)(uStack_1a8 & 0xffff)) ||
                      (piStack_70 = *(int **)(*(int *)(param_1 + 0x40) +
                                             ((uStack_1a8 & 0xffff) + 0x3fffffff) * 4),
                      piStack_70 == (int *)0x0)) {
                piStack_70 = (int *)0x0;
              }
              else {
                bStack_30 = bStack_30 & 0xbf;
              }
              if (*(int *)(param_1 + 0x44) == 8) {
                iStack_188 = (-0xf - iStack_44) + (uVar5 - iVar2);
              }
              else if (*(int *)(param_1 + 0x44) == 0x10) {
                iStack_188 = uVar5 + iVar2 + iStack_44 + 0xf;
              }
              else {
                iStack_188 = 0;
              }
              iStack_188 = iStack_1a0 + iStack_188;
              iStack_184 = iStack_19c;
              FUN_0c0a7ec4(&iStack_188,
                           (*(int *)(param_1 + 0x54) * uVar9 * 10) /
                           ((*(ushort *)(param_1 + 0x50) & 0x7fff) - 1) +
                           *(int *)(param_1 + 0x58) * 10,0x100,0x100,&iStack_1a0,0);
              FUN_0c0bf388(param_1,auStack_8c,&iStack_188,auStack_170);
              FUN_0c0802fc(uVar1,auStack_8c,auStack_170);
              uVar6 = *(ushort *)(param_1 + 0x50) & 0x7fff;
              goto joined_r0x0c0c00fa;
            }
code_r0x0c0c0130:
            uVar6 = *(ushort *)(param_1 + 0x50) & 0x7fff;
code_r0x0c0c013c:
            iVar4 = iStack_dc;
            if (uVar9 == uVar6) {
              iVar3 = *(int *)(param_1 + 0x44);
              if ((iVar3 == 8) || (iVar3 == 0x10)) goto code_r0x0c0bfa2c;
              goto code_r0x0c0bfa16;
            }
            if ((uVar9 == 0) && (iVar3 = *(int *)(param_1 + 0x44), iVar3 != 8))
            goto code_r0x0c0bff3e;
code_r0x0c0bfa2c:
            fStack_ec = (float)(longlong)iStack_194;
            fStack_f0 = (float)(longlong)iStack_198;
            fStack_e4 = (float)(longlong)iStack_18c;
            fStack_e8 = (float)(longlong)iStack_190;
            FUN_0c081618(uVar1,auStack_10c);
          }
          else {
            uVar6 = *(ushort *)(param_1 + 0x50) & 0x7fff;
            if (!bVar10) goto code_r0x0c0c013c;
joined_r0x0c0c00fa:
            iVar4 = iStack_11c;
            if (uVar9 == uVar6) {
              iVar3 = *(int *)(param_1 + 0x44);
              if ((iVar3 != 8) && (iVar3 != 0x10)) {
code_r0x0c0bfa16:
                if (iVar3 != 2) {
joined_r0x0c0bfa1e:
                  if (iVar3 != 4) goto code_r0x0c0bfa22;
                }
                *(int *)(param_1 + 0x60) = iVar4;
                goto joined_r0x0c0bff5c;
              }
            }
            else if ((uVar9 == 0) && (iVar3 = *(int *)(param_1 + 0x44), iVar3 != 8)) {
code_r0x0c0bff3e:
              if (iVar3 != 0x10) {
                if (uVar9 == uVar6) goto code_r0x0c0bfa16;
                if (iVar3 != 2) goto joined_r0x0c0bfa1e;
code_r0x0c0bfa22:
                *(int *)(param_1 + 100) = iVar4;
              }
              bVar10 = !bVar10;
joined_r0x0c0bff5c:
              if (!bVar10) goto code_r0x0c0bfa2c;
            }
            fStack_12c = (float)(longlong)iStack_194;
            fStack_130 = (float)(longlong)iStack_198;
            fStack_124 = (float)(longlong)iStack_18c;
            fStack_128 = (float)(longlong)iStack_190;
            FUN_0c081618(uVar1,auStack_14c);
          }
          uVar9 = uVar9 + 1;
          uVar6 = *(ushort *)(param_1 + 0x50) & 0x7fff;
        } while (uVar9 < uVar6);
      }
    }
  }
  return;
}


