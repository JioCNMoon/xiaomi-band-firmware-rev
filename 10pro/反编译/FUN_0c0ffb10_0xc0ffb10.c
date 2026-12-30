// FUN_0c0ffb10 @ 0xc0ffb10  (thumb)

uint FUN_0c0ffb10(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int unaff_r4;
  uint *unaff_r7;
  int unaff_r8;
  uint uVar13;
  uint uVar14;
  
  puVar2 = (undefined4 *)unaff_r7[0xc];
  *puVar2 = param_2;
  uVar8 = *(undefined4 *)(unaff_r4 + (param_4 ^ 1) * 4);
  puVar2[2] = unaff_r7[param_4 + 0x10];
  unaff_r7[4] = 2;
  puVar2[1] = uVar8;
  puVar2[3] = 0;
  unaff_r7[5] = (uint)(puVar2 + 2);
  unaff_r7[2] = param_4 ^ 1;
  unaff_r7[9] = 0xffffffff;
  do {
    uVar3 = uRam2ccbf3e0;
    unaff_r7[0x12] = uRam2ccbf3dc;
    unaff_r7[0x13] = uVar3;
    uVar3 = FUN_0c105c88(0xffffffff,unaff_r7[5],4);
    uVar13 = *(uint *)unaff_r7[0xc];
    uVar12 = *(uint *)(*(int *)(unaff_r8 + 0x68) + 0x1c);
    uVar10 = *(uint *)(*(int *)(unaff_r8 + 0x68) + 0x20);
    unaff_r7[0xe] = uVar3;
    if (uVar13 < uVar10) {
      uVar3 = 0xffffffff;
      unaff_r7[1] = 0;
      unaff_r7[3] = unaff_r7[9];
      *unaff_r7 = 0;
      unaff_r7[7] = 0;
      unaff_r7[10] = 4;
      while (uVar10 = unaff_r7[10] + 4, uVar10 <= uVar12) {
        uVar12 = FUN_0c0fe014();
        if (uVar12 != 0) {
joined_r0x0c0fff10:
          if (uVar12 != 0xffffffac) {
            return uVar12;
          }
          break;
        }
        uVar12 = FUN_0c105c88(unaff_r7[0xe],unaff_r7 + 0xf,4);
        uVar13 = unaff_r7[0xf];
        unaff_r7[0xe] = uVar12;
        uVar12 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) ^ uVar3;
        unaff_r7[0xb] = uVar12;
        unaff_r7[0xf] = uVar12;
        if ((int)uVar12 < 0) {
          bVar1 = (uVar3 >> 0x14 & 0x780) == 0x500;
          unaff_r7[9] = unaff_r7[3];
          goto LAB_0c0ffd36;
        }
        uVar3 = uVar12;
        if ((int)(uVar12 << 0x16) >> 0x16 == -1) {
          uVar3 = uVar12 + 1;
        }
        iVar11 = *(int *)(unaff_r8 + 0x68);
        uVar3 = uVar3 & 0x3ff;
        uVar13 = uVar3 + uVar10;
        if (*(uint *)(iVar11 + 0x1c) < uVar13) break;
        uVar12 = uVar12 >> 0x14;
        uVar14 = *(uint *)unaff_r7[0xc];
        if ((uVar12 & 0x780) == 0x500) {
          if ((*(uint *)(iVar11 + 0x20) <= uVar14) || (*(uint *)(iVar11 + 0x1c) < unaff_r7[10] + 8))
          break;
          uVar12 = FUN_0c0fe014();
          if (uVar12 != 0) goto joined_r0x0c0fff10;
          if (unaff_r7[0x16] != unaff_r7[0xe]) break;
          uVar13 = unaff_r7[0xb];
          uVar3 = uVar13 ^ (unaff_r7[0xf] >> 0x14) << 0x1f;
          uVar8 = FUN_0c105c88(*(undefined4 *)(unaff_r8 + 0x2c),unaff_r7 + 0xe);
          uVar12 = unaff_r7[7];
          *(undefined4 *)(unaff_r8 + 0x2c) = uVar8;
          puVar6 = (uint *)unaff_r7[0xc];
          *(short *)(puVar6 + 5) = (short)uVar12;
          uVar12 = uVar3;
          if ((int)(uVar13 << 0x16) >> 0x16 == -1) {
            uVar12 = uVar3 + 1;
          }
          *(char *)((int)puVar6 + 0x17) = (char)*unaff_r7;
          uVar13 = unaff_r7[0xf];
          uVar14 = *puVar6;
          if ((int)(uVar13 << 0x16) >> 0x16 == -1) {
            uVar13 = uVar13 + 1;
          }
          unaff_r7[0xe] = 0xffffffff;
          puVar6[3] = (uVar13 & 0x3ff) + 4 + unaff_r7[10];
          unaff_r7[10] = (uVar12 & 0x3ff) + uVar10;
          uVar10 = unaff_r7[0x13];
          puVar6[4] = uVar3;
          puVar6[7] = uVar10;
          puVar6[6] = unaff_r7[0x12];
          unaff_r7[3] = unaff_r7[9];
        }
        else {
          if (uVar3 == 0) {
            uVar3 = unaff_r7[0xb];
          }
          else {
            unaff_r7[0xd] = uVar14;
            unaff_r7[6] = uVar13;
            uVar13 = 0;
            while( true ) {
              uVar14 = uVar3 - uVar13;
              if (7 < uVar14) {
                uVar14 = 8;
              }
              if ((*(uint *)(iVar11 + 0x20) <= unaff_r7[0xd]) ||
                 (*(uint *)(iVar11 + 0x1c) < uVar14 + uVar10 + uVar13)) goto LAB_0c0ffd30;
              uVar12 = FUN_0c0fe014();
              if (uVar12 != 0) goto joined_r0x0c0fff10;
              uVar12 = FUN_0c105c88(unaff_r7[0xe],unaff_r7 + 0x16,uVar14);
              uVar13 = uVar13 + uVar14;
              unaff_r7[0xe] = uVar12;
              if (uVar3 <= uVar13) break;
              iVar11 = *(int *)(unaff_r8 + 0x68);
            }
            uVar3 = unaff_r7[0xf];
            uVar12 = uVar3 >> 0x14;
            uVar14 = *(uint *)unaff_r7[0xc];
            uVar13 = unaff_r7[6];
          }
          uVar4 = uVar12 & 0x700;
          if (uVar4 == 0) {
            uVar12 = (uVar3 << 0xc) >> 0x16;
            if (unaff_r7[7] <= uVar12) {
              unaff_r7[7] = uVar12 + 1;
            }
          }
          else if (uVar4 == 0x400) {
            uVar4 = unaff_r7[9];
            unaff_r7[7] = unaff_r7[7] + (int)(char)uVar12 & 0xffff;
            if ((uVar4 & 0xffc00 | 0x4ff00000) == uVar3) {
              unaff_r7[9] = uVar4 | 0x80000000;
            }
            else if ((uVar4 != 0xffffffff) && ((uVar3 << 0xc) >> 0x16 <= (uVar4 << 0xc) >> 0x16)) {
              unaff_r7[9] = uVar4 + (char)uVar12 * 0x400;
            }
          }
          else {
            if (uVar4 == 0x600) {
              *unaff_r7 = uVar12 & 1;
              if ((*(uint *)(*(int *)(unaff_r8 + 0x68) + 0x20) <= uVar14) ||
                 (*(uint *)(*(int *)(unaff_r8 + 0x68) + 0x1c) < unaff_r7[10] + 0xc)) break;
              uVar12 = FUN_0c0fe014();
              if (uVar12 != 0) goto joined_r0x0c0fff10;
            }
            else {
              if ((uVar12 & 0x7ff) != 0x5ff) goto LAB_0c0ffca8;
              if (((*(uint *)(*(int *)(unaff_r8 + 0x68) + 0x20) <= uVar14) ||
                  (*(uint *)(*(int *)(unaff_r8 + 0x68) + 0x1c) < unaff_r7[10] + 0xc)) ||
                 (iVar11 = FUN_0c0fe014(), iVar11 == -0x54)) break;
              unaff_r7[1] = 1;
            }
            uVar3 = unaff_r7[0xf];
            uVar14 = *(uint *)unaff_r7[0xc];
          }
LAB_0c0ffca8:
          if (((unaff_r7[0x22] ^ uVar3) & unaff_r7[8]) == 0) {
            unaff_r7[0x16] = uVar14;
            unaff_r7[0x17] = uVar10;
            uVar3 = (*(code *)unaff_r7[0x24])(unaff_r7[0x25],uVar3,unaff_r7 + 0x16);
            if ((int)uVar3 < 0) {
              if (uVar3 != 0xffffffac) {
                return uVar3;
              }
              unaff_r7[9] = unaff_r7[3];
              bVar1 = false;
              goto LAB_0c0ffd36;
            }
            uVar10 = unaff_r7[0xf];
            if (uVar3 == 0) {
LAB_0c0ffd16:
              unaff_r7[9] = uVar10;
            }
            else {
              if (((unaff_r7[9] ^ uVar10) & 0x7ffffc00) == 0) {
                uVar10 = 0xffffffff;
                goto LAB_0c0ffd16;
              }
              if ((uVar3 == 2) && ((uVar10 << 0xc) >> 0x16 <= (unaff_r7[9] << 0xc) >> 0x16)) {
                unaff_r7[9] = uVar10 | 0x80000000;
              }
            }
            uVar14 = *(uint *)unaff_r7[0xc];
          }
          unaff_r7[10] = uVar13;
          uVar3 = unaff_r7[0xb];
        }
        uVar12 = *(uint *)(*(int *)(unaff_r8 + 0x68) + 0x1c);
        if (*(uint *)(*(int *)(unaff_r8 + 0x68) + 0x20) <= uVar14) break;
      }
LAB_0c0ffd30:
      bVar1 = false;
      unaff_r7[9] = unaff_r7[3];
    }
    else {
      bVar1 = false;
      unaff_r7[1] = 0;
    }
LAB_0c0ffd36:
    uVar3 = *(uint *)(unaff_r7[0xc] + 0xc);
    if (uVar3 != 0) {
      uVar10 = unaff_r7[9];
      *(undefined1 *)(unaff_r7[0xc] + 0x16) = 0;
      if (((!bVar1) ||
          (iVar11 = *(int *)(unaff_r8 + 0x68),
          uVar3 != *(uint *)(iVar11 + 0x18) * (uVar3 / *(uint *)(iVar11 + 0x18)))) ||
         (unaff_r7[1] == 0)) goto LAB_0c0ffd62;
      uVar13 = unaff_r7[0x14];
      unaff_r7[0xd] = *(uint *)(iVar11 + 0x1c);
      uVar12 = 0xffffffff;
      uVar14 = *(uint *)unaff_r7[0xc];
      if (uVar13 == 0) goto LAB_0c10000e;
      unaff_r7[0xb] = uVar10;
      uVar10 = 0;
      break;
    }
    puVar2 = (undefined4 *)unaff_r7[0xc];
    puVar2[2] = unaff_r7[unaff_r7[2] + 0x10];
    uVar8 = *puVar2;
    *puVar2 = puVar2[1];
    puVar2[1] = uVar8;
    if (unaff_r7[4] == 1) {
      FUN_0c130d20(3,0x2cb25a28,0x2ccbf3b8);
      return 0xffffffac;
    }
    unaff_r7[4] = 1;
  } while( true );
LAB_0c0fffba:
  uVar4 = uVar13 - uVar10;
  if (7 < uVar4) {
    uVar4 = 8;
  }
  if ((*(uint *)(iVar11 + 0x20) <= uVar14) || (*(uint *)(iVar11 + 0x1c) < uVar4 + uVar3 + uVar10))
  goto LAB_0c10000a;
  uVar7 = FUN_0c0fe014();
  if (uVar7 != 0) {
    uVar10 = unaff_r7[0xb];
    if (uVar7 != 0xffffffac) {
      return uVar7;
    }
    goto LAB_0c10000e;
  }
  uVar12 = FUN_0c105c88(uVar12,unaff_r7 + 0x16,uVar4);
  uVar10 = uVar10 + uVar4;
  if (uVar13 <= uVar10) goto LAB_0c10000a;
  iVar11 = *(int *)(unaff_r8 + 0x68);
  goto LAB_0c0fffba;
LAB_0c10000a:
  uVar10 = unaff_r7[0xb];
LAB_0c10000e:
  *(bool *)(unaff_r7[0xc] + 0x16) = unaff_r7[0x15] == uVar12;
LAB_0c0ffd62:
  if ((*(uint *)(unaff_r8 + 0x3c) >> 0x14 & 0x700) != 0) {
    iVar11 = *(int *)unaff_r7[0xc];
    if (*(int *)(unaff_r8 + 0x40) != iVar11) {
      iVar5 = ((int *)unaff_r7[0xc])[1];
      if (((*(int *)(unaff_r8 + 0x44) != iVar5) && (*(int *)(unaff_r8 + 0x40) != iVar5)) &&
         (iVar11 != *(int *)(unaff_r8 + 0x44))) goto LAB_0c0ffd8c;
    }
    uVar12 = (*(uint *)(unaff_r8 + 0x3c) << 0xc) >> 0x16;
    uVar3 = (uVar10 << 0xc) >> 0x16;
    if (uVar3 == uVar12) {
      uVar3 = uVar10 >> 10 & 0x3ff;
      if ((ushort *)unaff_r7[0x23] != (ushort *)0x0) {
        uVar9 = *(ushort *)(unaff_r7[0xc] + 0x14);
        if (uVar3 <= uVar9) {
          uVar9 = (ushort)(((uVar10 >> 10) << 0x16) >> 0x16);
        }
        *(ushort *)unaff_r7[0x23] = uVar9;
      }
      goto LAB_0c0ffdb0;
    }
    if (uVar10 == 0xffffffff) {
      if ((ushort *)unaff_r7[0x23] != (ushort *)0x0) {
        uVar9 = *(ushort *)(unaff_r7[0xc] + 0x14);
        if (0x3fe < uVar9) {
          uVar9 = 0x3ff;
        }
        *(ushort *)unaff_r7[0x23] = uVar9;
      }
      uVar3 = 0x3ff;
      goto LAB_0c0ffdb0;
    }
    if (uVar12 < uVar3) {
      uVar10 = uVar10 - 0x400;
    }
  }
LAB_0c0ffd8c:
  if (unaff_r7[0x23] != 0) {
    uVar9 = (ushort)((uVar10 << 0xc) >> 0x16);
    if ((uint)*(ushort *)(unaff_r7[0xc] + 0x14) <= (uVar10 << 0xc) >> 0x16) {
      uVar9 = *(ushort *)(unaff_r7[0xc] + 0x14);
    }
    *(ushort *)unaff_r7[0x23] = uVar9;
  }
  if (-1 < (int)uVar10) {
    return uVar10;
  }
  uVar3 = (uVar10 << 0xc) >> 0x16;
LAB_0c0ffdb0:
  if (uVar3 < *(ushort *)(unaff_r7[0xc] + 0x14)) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


