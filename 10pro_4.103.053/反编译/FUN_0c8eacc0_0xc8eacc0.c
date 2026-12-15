// FUN_0c8eacc0 @ 0xc8eacc0  (thumb)

int * FUN_0c8eacc0(int *param_1,int param_2,int param_3,code *param_4)

{
  int *piVar1;
  int *piVar2;
  int *extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 unaff_r7;
  byte bVar10;
  undefined4 in_lr;
  bool bVar11;
  
  piVar2 = puRam20118208 + -0x1a;
  puVar9 = (undefined4 *)*puRam20118208;
  if (puRam20118208 != (undefined4 *)0x20118208) {
    do {
      piVar8 = puVar9 + -0x1a;
      if (piVar2[1] == param_2 && (int *)*piVar2 == param_1) {
        piVar2[0x1e] = 0;
        if ((param_3 == 0) || (*(char *)((int)piVar2 + 0x91) != '\0')) {
          FUN_0ca4ef40(6,0,0x2ccd0f0c,0x2ccd0ed4,0x2ce02370);
          if ((piVar2[0x1d] != 0) && (iVar6 = (int)(short)piVar2[0x1f], iVar6 != -1)) {
            *(undefined1 *)(piVar2[0x1d] + iVar6 * 0x10 + 8) = 0;
            *(undefined1 *)(piVar2[0x1d] + iVar6 * 0x10 + 9) = 0;
            *(undefined2 *)(piVar2 + 0x1f) = 0xffff;
          }
          FUN_0c280a18(piVar2 + 2);
          if (piVar2[1] != iRam200eb3dc || (int *)*piVar2 != piRam200eb3d8) {
            return piRam200eb3d8;
          }
          piRam200eb3d8 = (int *)0x5;
          iRam200eb3dc = 0;
          return (int *)0x5;
        }
        FUN_0ca4ef40(6,0,0x2ccd0ee4,0x2ccd0ed4,0x2ce02370);
        piVar8 = (int *)piVar2[0x1b];
        *(int **)(piVar2[0x1a] + 4) = piVar8;
        *piVar8 = piVar2[0x1a];
        piVar2[0x1a] = 0;
        piVar2[0x1b] = 0;
        if (param_4 != (code *)0x0) {
          piVar8 = (int *)piVar2[0x1c];
          if ((char)piVar2[0x24] == '\0') {
            (*param_4)(*piVar2,piVar2[1],piVar8[2]);
          }
          else if ((char)piVar2[0x24] == '\x01') {
            (*param_4)(*piVar2,piVar2[1],piVar8[0xb]);
          }
          else {
            iVar6 = *piVar8;
            bVar10 = 0;
            if ((char)piVar8[1] != '\0') {
              do {
                (*param_4)(*piVar2,piVar2[1],*(undefined4 *)(iVar6 + 0x2c));
                bVar10 = bVar10 + 1;
                iVar6 = iVar6 + 0x34;
              } while (bVar10 < *(byte *)(piVar8 + 1));
            }
          }
        }
        piVar8 = piVar2 + 2;
        FUN_0c280a18(piVar8);
        if ((piVar2[0xe] & 3U) == 0) {
          piVar2[0xe] = piVar2[0xe] | 1;
          piVar2[5] = (int)&UNK_0c8eb861;
          switch((char)piVar2[4]) {
          case '\x01':
            piVar1 = (int *)FUN_0c27eac0();
            break;
          case '\x02':
            piVar1 = (int *)FUN_0c27be68();
            break;
          case '\x03':
            piVar1 = (int *)FUN_0c27ab5c();
            break;
          case '\x04':
            piVar1 = (int *)FUN_0c278a10();
            if (piVar1 == (int *)0x0) goto code_r0x0c280914;
            puVar9 = (undefined4 *)piVar2[0xf];
            if (puVar9 == (undefined4 *)0x0) {
              FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
              piVar8 = (int *)0x0;
              FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
              piVar2 = (int *)*extraout_r1;
              iVar6 = extraout_r1[1];
              iVar4 = extraout_r1[2];
              iVar3 = piVar8[1];
              iVar5 = piVar8[2];
              *extraout_r1 = *piVar8;
              extraout_r1[1] = iVar3;
              extraout_r1[2] = iVar5;
              *piVar8 = (int)piVar2;
              piVar8[1] = iVar6;
              piVar8[2] = iVar4;
              extraout_r1[2] = (int)piVar8;
              piVar1 = (int *)*piVar8;
              bVar11 = piVar1 == piVar8;
              if (bVar11) {
                *piVar1 = (int)extraout_r1;
                piVar1 = (int *)piVar1[1];
              }
              if (!bVar11) {
                piVar8[1] = (int)extraout_r1;
              }
              if (piVar1 != (int *)0x0) {
                piVar1[2] = (int)piVar8;
              }
              if (*extraout_r1 != 0) {
                *(int **)(*extraout_r1 + 8) = extraout_r1;
              }
              if (extraout_r1[1] != 0) {
                *(int **)(extraout_r1[1] + 8) = extraout_r1;
              }
              puVar9 = (undefined4 *)piVar8[2];
              if (puVar9 == (undefined4 *)0x0) {
                *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar8;
                return piVar2;
              }
              piVar1 = (int *)*puVar9;
              if (piVar1 == extraout_r1) {
                *puVar9 = piVar8;
              }
              if (piVar1 != extraout_r1) {
                puVar9[1] = piVar8;
              }
              return piVar2;
            }
            if (piVar8 != (int *)*puVar9) goto code_r0x0c280956;
            iVar6 = FUN_0c278a10(puVar9 + 8);
            if (iVar6 == 0) {
              uVar7 = piVar2[0xe];
              piVar1 = (int *)0x0;
              if (-1 < (int)(uVar7 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
              piVar2[0xe] = uVar7 & 0xfffffffb;
              if (-1 < (int)(uVar7 << 0x1c)) goto code_r0x0c280914;
              *(int *)(piVar2[3] + 4) = *(int *)(piVar2[3] + 4) + -1;
              iVar6 = piVar2[0xf];
            }
            else {
              piVar1 = (int *)FUN_0c278508(puVar9 + 8,&UNK_0c28087d);
              uVar7 = piVar2[0xe];
              if ((int)(uVar7 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
              iVar6 = piVar2[0xf];
            }
            if (iVar6 != 0) {
              return piVar1;
            }
            goto FUN_0c2785d8;
          default:
            goto LAB_0c2785ca;
          case '\x06':
            piVar1 = (int *)FUN_0c27bfcc();
            break;
          case '\a':
            piVar1 = (int *)FUN_0c27ed40();
            break;
          case '\b':
            piVar1 = (int *)FUN_0c2795ac();
            break;
          case '\t':
            piVar1 = (int *)FUN_0c27bd04();
            break;
          case '\n':
            piVar1 = (int *)FUN_0c280f10();
            break;
          case '\f':
            piVar1 = (int *)FUN_0c281098();
            break;
          case '\r':
            piVar1 = (int *)FUN_0c280eb0();
            break;
          case '\x0e':
            piVar1 = (int *)FUN_0c27dcf8();
            break;
          case '\x0f':
            piVar1 = (int *)FUN_0c27bafc();
            break;
          case '\x10':
            piVar1 = (int *)FUN_0c27cd48();
          }
          if ((~piVar2[0xe] & 1U) != 0) goto code_r0x0c2785b4;
          if (-1 < piVar2[0xe] << 0x1e) {
            piVar2[0xd] = *(int *)(piVar2[3] + 0xec);
            *(int **)(piVar2[3] + 0xec) = piVar8;
            return piVar1;
          }
        }
        else {
          FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
          FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
        }
        FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
        in_lr = 0xc2785d5;
        piVar8 = (int *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
        unaff_r7 = 0x4a472300;
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
        *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
        *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
        if ((~piVar8[0xc] & 1U) == 0) {
          if (-1 < piVar8[0xc] << 0x1e) {
            piVar8[0xb] = *(int *)(piVar8[1] + 0xec);
            *(int **)(piVar8[1] + 0xec) = piVar8;
            return piVar8;
          }
        }
        else {
          FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
        }
        FUN_0ca3dfe4(0x2cbe4fbc,0x103);
        *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
        return (int *)0x7fffffff;
      }
      puVar9 = (undefined4 *)*puVar9;
      piVar2 = piVar8;
    } while (piVar8 != (int *)0x201181a0);
  }
  return param_1;
}


