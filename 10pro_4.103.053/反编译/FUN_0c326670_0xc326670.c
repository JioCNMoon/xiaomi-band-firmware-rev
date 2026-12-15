// FUN_0c326670 @ 0xc326670  (thumb)

void FUN_0c326670(byte *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *extraout_r1;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *unaff_r5;
  uint uVar10;
  byte *unaff_r6;
  byte *unaff_r8;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *in_r12;
  uint uVar14;
  
  bVar1 = param_1[0x183];
  uVar8 = (uint)bVar1;
  pbVar6 = *(byte **)(param_1 + 300);
  bVar2 = param_1[0x179];
  uVar13 = (uint)bVar2;
  if (uVar8 == 0) {
LAB_0c326a76:
    FUN_0c31bab8(param_1,0x2cbf77b4);
LAB_0c326a7c:
    pbVar5 = (byte *)((uint)unaff_r6 & 0xfffffffc);
    do {
      *(undefined4 *)(unaff_r5 + (int)pbVar6) = *(undefined4 *)(unaff_r8 + (int)pbVar6);
      pbVar6 = pbVar6 + 4;
    } while (pbVar5 != pbVar6);
    if (((pbVar5 != unaff_r6) &&
        (unaff_r5[((uint)unaff_r6 >> 2) * 4] = unaff_r8[((uint)unaff_r6 >> 2) * 4],
        (int)unaff_r6 - (int)pbVar5 != 1)) &&
       ((unaff_r5 + (int)pbVar5)[1] = (unaff_r8 + (int)pbVar5)[1], (int)unaff_r6 - (int)pbVar5 != 2)
       ) {
      (unaff_r5 + (int)pbVar5)[2] = (unaff_r8 + (int)pbVar5)[2];
    }
    return;
  }
  pbVar5 = (byte *)(*(int *)(param_1 + 0x150) + 1);
  if (*(byte **)(param_1 + 0x15c) == (byte *)0x0) {
LAB_0c3266ac:
    if (pbVar6 == (byte *)0x0) {
      param_1 = (byte *)FUN_0c31bab8(param_1,0x2cbf77f4,0,param_1,param_4);
      goto LAB_0c326a76;
    }
    uVar14 = (int)pbVar6 * uVar8;
    uVar11 = uVar14 & 7;
    if (uVar11 == 0) {
      bVar3 = param_1[0x178];
      unaff_r6 = (byte *)0x0;
      pbVar9 = unaff_r6;
      unaff_r8 = unaff_r6;
    }
    else {
      if (uVar8 < 8) {
        uVar10 = uVar14 + 7 >> 3;
      }
      else {
        uVar10 = (int)pbVar6 * (uint)(bVar1 >> 3);
      }
      if ((*(uint *)(param_1 + 0xa8) & 0x10000) == 0) {
        unaff_r8 = (byte *)(0xff >> uVar11);
      }
      else {
        unaff_r8 = (byte *)(0xff << uVar11);
      }
      bVar3 = param_1[0x178];
      unaff_r6 = (byte *)(uint)param_2[uVar10 - 1];
      pbVar9 = param_2 + (uVar10 - 1);
    }
    if ((((bVar3 == 0) || ((*(uint *)(param_1 + 0xa8) & 2) == 0)) || (5 < uVar13)) ||
       ((param_3 != 0 && ((param_3 != 1 || ((bVar2 & 1) == 0)))))) {
      if (uVar8 < 8) {
        uVar8 = uVar14 + 7 >> 3;
      }
      else {
        uVar8 = (uint)(bVar1 >> 3) * (int)pbVar6;
      }
      func_0x0c595e30(param_2,pbVar5,uVar8);
LAB_0c3267b4:
      if (pbVar9 != (byte *)0x0) {
        *pbVar9 = *pbVar9 ^ ((byte)unaff_r6 ^ *pbVar9) & (byte)unaff_r8;
        return;
      }
      return;
    }
    in_r12 = (byte *)((uVar13 & 1) << (3 - (uVar13 + 1 >> 1) & 0xff) & 7);
    if (pbVar6 <= in_r12) {
      return;
    }
    if (uVar8 < 8) {
      if ((*(uint *)(param_1 + 0xa8) & 0x10000) == 0) {
        if (param_3 == 0) {
          iVar4 = 0;
          if (uVar8 != 1) {
            if (uVar8 == 2) {
              iVar4 = 1;
            }
            else {
              iVar4 = 2;
            }
          }
          uVar13 = *(uint *)((uVar13 + iVar4 * 6 + 0x12) * 4 + 0x2cd9eca8);
        }
        else {
          iVar4 = 0;
          if (uVar8 != 1) {
            if (uVar8 == 2) {
              iVar4 = 1;
            }
            else {
              iVar4 = 2;
            }
          }
          uVar13 = *(uint *)((iVar4 * 3 + (uint)(bVar2 >> 1) + 9) * 4 + 0x2cd9ed38);
        }
      }
      else if (param_3 == 0) {
        iVar4 = 0;
        if (uVar8 != 1) {
          if (uVar8 == 2) {
            iVar4 = 1;
          }
          else {
            iVar4 = 2;
          }
        }
        uVar13 = *(uint *)((uVar13 + iVar4 * 6) * 4 + 0x2cd9eca8);
      }
      else {
        if (uVar8 == 1) {
          iVar4 = 0;
        }
        else if (uVar8 == 2) {
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
        uVar13 = *(uint *)((iVar4 * 3 + (uint)(bVar2 >> 1)) * 4 + 0x2cd9ed38);
      }
      while( true ) {
        if ((uVar13 & 0xff) != 0) {
          if ((uVar13 & 0xff) == 0xff) {
            *param_2 = *pbVar5;
          }
          else {
            *param_2 = *param_2 ^ (*param_2 ^ *pbVar5) & (byte)uVar13;
          }
        }
        if (pbVar6 <= (byte *)(8 / uVar8)) break;
        pbVar6 = pbVar6 + -(int)(8 / uVar8);
        param_2 = param_2 + 1;
        pbVar5 = pbVar5 + 1;
        uVar13 = uVar13 >> 8 | uVar13 << 0x18;
      }
      goto LAB_0c3267b4;
    }
  }
  else {
    if (uVar8 < 8) {
      unaff_r5 = (byte *)((int)pbVar6 * uVar8 + 7 >> 3);
    }
    else {
      unaff_r5 = (byte *)((int)pbVar6 * (uint)(bVar1 >> 3));
    }
    if (*(byte **)(param_1 + 0x15c) == unaff_r5) goto LAB_0c3266ac;
    param_2 = (byte *)0xc3267e7;
    FUN_0c31bab8(param_1,0x2cbf77d0,pbVar6,param_1,param_4);
    pbVar5 = extraout_r1;
  }
  unaff_r5 = (byte *)(uVar8 << 0x1d);
  if (unaff_r5 == (byte *)0x0) {
    pbVar9 = (byte *)(uint)(bVar1 >> 3);
    iVar4 = (int)pbVar9 * (int)in_r12;
    unaff_r5 = param_2 + iVar4;
    unaff_r6 = (byte *)((int)pbVar9 * (int)pbVar6 - iVar4);
    unaff_r8 = pbVar5 + iVar4;
    pbVar6 = pbVar9;
    if ((param_3 != 0) &&
       (pbVar6 = (byte *)((int)pbVar9 << (6 - uVar13 >> 1 & 0xff)), unaff_r6 <= pbVar6)) {
      pbVar6 = unaff_r6;
    }
    pbVar9 = (byte *)((int)pbVar9 << (7 - uVar13 >> 1 & 0xff));
    if (pbVar6 == (byte *)0x2) {
      do {
        *unaff_r5 = *unaff_r8;
        unaff_r5[1] = unaff_r8[1];
        if (unaff_r6 <= pbVar9) {
          return;
        }
        unaff_r6 = unaff_r6 + -(int)pbVar9;
        unaff_r8 = unaff_r8 + (int)pbVar9;
        unaff_r5 = unaff_r5 + (int)pbVar9;
      } while (unaff_r6 != (byte *)0x1);
      *unaff_r5 = *unaff_r8;
      return;
    }
    if (pbVar6 == (byte *)0x3) {
      *unaff_r5 = *unaff_r8;
      unaff_r5[1] = unaff_r8[1];
      unaff_r5[2] = unaff_r8[2];
      for (; pbVar9 < unaff_r6; unaff_r6 = unaff_r6 + -(int)pbVar9) {
        unaff_r8 = unaff_r8 + (int)pbVar9;
        unaff_r5 = unaff_r5 + (int)pbVar9;
        *unaff_r5 = *unaff_r8;
        unaff_r5[1] = unaff_r8[1];
        unaff_r5[2] = unaff_r8[2];
      }
      return;
    }
    if (pbVar6 == (byte *)0x1) {
      *unaff_r5 = *unaff_r8;
      pbVar6 = pbVar9;
      for (; pbVar9 < unaff_r6; unaff_r6 = unaff_r6 + -(int)pbVar9) {
        unaff_r5[(int)pbVar6] = unaff_r8[(int)pbVar6];
        pbVar6 = pbVar6 + (int)pbVar9;
      }
      return;
    }
    if ((((byte *)0xf < pbVar6) || ((int)(((uint)unaff_r5 | (uint)unaff_r8) << 0x1f) < 0)) ||
       ((int)(((uint)pbVar6 | (uint)pbVar9) << 0x1f) < 0)) {
      while (func_0x0c595e30(unaff_r5,unaff_r8,pbVar6), pbVar9 < unaff_r6) {
        unaff_r6 = unaff_r6 + -(int)pbVar9;
        if (unaff_r6 <= pbVar6) {
          pbVar6 = unaff_r6;
        }
        unaff_r8 = unaff_r8 + (int)pbVar9;
        unaff_r5 = unaff_r5 + (int)pbVar9;
      }
      return;
    }
    iVar4 = (int)pbVar9 - (int)pbVar6;
    pbVar5 = unaff_r5;
    if ((((uint)pbVar6 | (uint)pbVar9 | (uint)unaff_r5 | (uint)unaff_r8) & 3) == 0) {
      while( true ) {
        do {
          pbVar12 = unaff_r8 + 4;
          pbVar7 = unaff_r5 + 4;
          *(undefined4 *)unaff_r5 = *(undefined4 *)unaff_r8;
          unaff_r5 = pbVar7;
          unaff_r8 = pbVar12;
        } while (pbVar5 + ((int)pbVar6 - (int)pbVar7) != (byte *)0x0);
        if (unaff_r6 <= pbVar9) break;
        unaff_r6 = unaff_r6 + -(int)pbVar9;
        unaff_r5 = pbVar7 + iVar4;
        unaff_r8 = pbVar12 + iVar4;
        pbVar5 = unaff_r5;
        if (unaff_r6 < pbVar6) {
          pbVar6 = unaff_r5 + -1;
          pbVar5 = unaff_r8;
          do {
            pbVar9 = pbVar5 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar6 = *pbVar5;
            pbVar5 = pbVar9;
          } while (unaff_r6 + (int)unaff_r8 != pbVar9);
          return;
        }
      }
      return;
    }
    do {
      do {
        pbVar12 = unaff_r8 + 2;
        pbVar7 = unaff_r5 + 2;
        *(undefined2 *)unaff_r5 = *(undefined2 *)unaff_r8;
        unaff_r5 = pbVar7;
        unaff_r8 = pbVar12;
      } while (pbVar5 + ((int)pbVar6 - (int)pbVar7) != (byte *)0x0);
      if (unaff_r6 <= pbVar9) {
        return;
      }
      unaff_r6 = unaff_r6 + -(int)pbVar9;
      unaff_r5 = pbVar7 + iVar4;
      unaff_r8 = pbVar12 + iVar4;
      pbVar5 = unaff_r5;
    } while (pbVar6 <= unaff_r6);
    param_1 = unaff_r6 + -1;
    if ((byte *)0x5 < param_1) {
      pbVar5 = unaff_r8 + 1;
      pbVar6 = (byte *)0x0;
      if (2 < (uint)((int)unaff_r5 - (int)pbVar5)) goto LAB_0c326a7c;
      *unaff_r5 = *unaff_r8;
      goto LAB_0c326996;
    }
  }
  else {
    FUN_0c31bab8(param_1,0x2cbf7810);
  }
  *unaff_r5 = *unaff_r8;
  if (param_1 == (byte *)0x0) {
    return;
  }
  pbVar5 = unaff_r8 + 1;
LAB_0c326996:
  unaff_r5[1] = *pbVar5;
  if (unaff_r6 == (byte *)0x2) {
    return;
  }
  unaff_r5[2] = unaff_r8[2];
  if (unaff_r6 == (byte *)0x3) {
    return;
  }
  unaff_r5[3] = unaff_r8[3];
  if (unaff_r6 == (byte *)0x4) {
    return;
  }
  unaff_r5[4] = unaff_r8[4];
  if (unaff_r6 == (byte *)0x5) {
    return;
  }
  unaff_r5[5] = unaff_r8[5];
  if (unaff_r6 == (byte *)0x6) {
    return;
  }
  unaff_r5[6] = unaff_r8[6];
  if (unaff_r6 == (byte *)0x7) {
    return;
  }
  unaff_r5[7] = unaff_r8[7];
  if (unaff_r6 == (byte *)0x8) {
    return;
  }
  unaff_r5[8] = unaff_r8[8];
  if (unaff_r6 != (byte *)0x9) {
    unaff_r5[9] = unaff_r8[9];
    if (unaff_r6 == (byte *)0xa) {
      return;
    }
    unaff_r5[10] = unaff_r8[10];
    if (unaff_r6 == (byte *)0xb) {
      return;
    }
    unaff_r5[0xb] = unaff_r8[0xb];
    if (unaff_r6 == (byte *)0xc) {
      return;
    }
    unaff_r5[0xc] = unaff_r8[0xc];
    if (unaff_r6 != (byte *)0xd) {
      unaff_r5[0xd] = unaff_r8[0xd];
      return;
    }
    return;
  }
  return;
}


