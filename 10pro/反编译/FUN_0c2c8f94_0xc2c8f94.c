// FUN_0c2c8f94 @ 0xc2c8f94  (thumb)

void FUN_0c2c8f94(byte *param_1,byte *param_2,int param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *unaff_r5;
  uint uVar11;
  byte *unaff_r6;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *in_r12;
  uint uVar15;
  
  bVar1 = param_1[0x183];
  uVar9 = (uint)bVar1;
  pbVar6 = *(byte **)(param_1 + 300);
  bVar2 = param_1[0x179];
  uVar14 = (uint)bVar2;
  pbVar8 = param_4;
  if (uVar9 == 0) {
LAB_0c2c936a:
    FUN_0c2be4d4(param_1,0x2cb50104);
    pbVar6 = extraout_r1_00;
LAB_0c2c9370:
    pbVar5 = (byte *)((uint)unaff_r5 & 0xfffffffc);
    do {
      *(undefined4 *)(pbVar8 + (int)pbVar6) = *(undefined4 *)(unaff_r6 + (int)pbVar6);
      pbVar6 = pbVar6 + 4;
    } while (pbVar5 != pbVar6);
    if (((pbVar5 != unaff_r5) &&
        (pbVar8[((uint)unaff_r5 >> 2) * 4] = unaff_r6[((uint)unaff_r5 >> 2) * 4],
        (int)unaff_r5 - (int)pbVar5 != 1)) &&
       ((pbVar8 + (int)pbVar5)[1] = (unaff_r6 + (int)pbVar5)[1], (int)unaff_r5 - (int)pbVar5 != 2))
    {
      (pbVar8 + (int)pbVar5)[2] = (unaff_r6 + (int)pbVar5)[2];
    }
    return;
  }
  pbVar5 = (byte *)(*(int *)(param_1 + 0x150) + 1);
  if (*(byte **)(param_1 + 0x15c) == (byte *)0x0) {
LAB_0c2c8fd0:
    pbVar8 = param_1;
    if (pbVar6 == (byte *)0x0) {
      param_1 = (byte *)FUN_0c2be4d4(param_1,0x2cb50144,0,param_1,param_4);
      goto LAB_0c2c936a;
    }
    uVar15 = (int)pbVar6 * uVar9;
    uVar13 = uVar15 & 7;
    if (uVar13 == 0) {
      bVar3 = param_1[0x178];
      unaff_r6 = (byte *)0x0;
      unaff_r5 = unaff_r6;
      pbVar10 = unaff_r6;
    }
    else {
      if (uVar9 < 8) {
        uVar11 = uVar15 + 7 >> 3;
      }
      else {
        uVar11 = (int)pbVar6 * (uint)(bVar1 >> 3);
      }
      if ((*(uint *)(param_1 + 0xa8) & 0x10000) == 0) {
        pbVar10 = (byte *)(0xff >> uVar13);
      }
      else {
        pbVar10 = (byte *)(0xff << uVar13);
      }
      bVar3 = param_1[0x178];
      unaff_r6 = (byte *)(uint)param_2[uVar11 - 1];
      unaff_r5 = param_2 + (uVar11 - 1);
    }
    if ((((bVar3 == 0) || ((*(uint *)(param_1 + 0xa8) & 2) == 0)) || (5 < uVar14)) ||
       ((param_3 != 0 && ((param_3 != 1 || ((bVar2 & 1) == 0)))))) {
      if (uVar9 < 8) {
        uVar9 = uVar15 + 7 >> 3;
      }
      else {
        uVar9 = (uint)(bVar1 >> 3) * (int)pbVar6;
      }
      func_0x0c4c8db0(param_2,pbVar5,uVar9);
LAB_0c2c90d8:
      if (unaff_r5 != (byte *)0x0) {
        *unaff_r5 = *unaff_r5 ^ ((byte)unaff_r6 ^ *unaff_r5) & (byte)pbVar10;
        return;
      }
      return;
    }
    in_r12 = (byte *)((uVar14 & 1) << (3 - (uVar14 + 1 >> 1) & 0xff) & 7);
    if (pbVar6 <= in_r12) {
      return;
    }
    if (uVar9 < 8) {
      if ((*(uint *)(param_1 + 0xa8) & 0x10000) == 0) {
        if (param_3 == 0) {
          iVar4 = 0;
          if (uVar9 != 1) {
            if (uVar9 == 2) {
              iVar4 = 1;
            }
            else {
              iVar4 = 2;
            }
          }
          uVar14 = *(uint *)((uVar14 + iVar4 * 6 + 0x12) * 4 + 0x2ccfdcc0);
        }
        else {
          iVar4 = 0;
          if (uVar9 != 1) {
            if (uVar9 == 2) {
              iVar4 = 1;
            }
            else {
              iVar4 = 2;
            }
          }
          uVar14 = *(uint *)((iVar4 * 3 + (uint)(bVar2 >> 1) + 9) * 4 + 0x2ccfdd50);
        }
      }
      else if (param_3 == 0) {
        iVar4 = 0;
        if (uVar9 != 1) {
          if (uVar9 == 2) {
            iVar4 = 1;
          }
          else {
            iVar4 = 2;
          }
        }
        uVar14 = *(uint *)((uVar14 + iVar4 * 6) * 4 + 0x2ccfdcc0);
      }
      else {
        if (uVar9 == 1) {
          iVar4 = 0;
        }
        else if (uVar9 == 2) {
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
        uVar14 = *(uint *)((iVar4 * 3 + (uint)(bVar2 >> 1)) * 4 + 0x2ccfdd50);
      }
      while( true ) {
        if ((uVar14 & 0xff) != 0) {
          if ((uVar14 & 0xff) == 0xff) {
            *param_2 = *pbVar5;
          }
          else {
            *param_2 = *param_2 ^ (*param_2 ^ *pbVar5) & (byte)uVar14;
          }
        }
        if (pbVar6 <= (byte *)(8 / uVar9)) break;
        pbVar6 = pbVar6 + -(int)(8 / uVar9);
        param_2 = param_2 + 1;
        pbVar5 = pbVar5 + 1;
        uVar14 = uVar14 >> 8 | uVar14 << 0x18;
      }
      goto LAB_0c2c90d8;
    }
  }
  else {
    if (uVar9 < 8) {
      unaff_r5 = (byte *)((int)pbVar6 * uVar9 + 7 >> 3);
    }
    else {
      unaff_r5 = (byte *)((int)pbVar6 * (uint)(bVar1 >> 3));
    }
    if (*(byte **)(param_1 + 0x15c) == unaff_r5) goto LAB_0c2c8fd0;
    param_2 = (byte *)0xc2c910b;
    FUN_0c2be4d4(param_1,0x2cb50120,pbVar6,param_1,param_4);
    pbVar5 = extraout_r1;
    pbVar8 = param_1;
  }
  if ((bVar1 & 7) == 0) {
    pbVar10 = (byte *)(uint)(bVar1 >> 3);
    iVar4 = (int)pbVar10 * (int)in_r12;
    pbVar8 = param_2 + iVar4;
    unaff_r5 = (byte *)((int)pbVar10 * (int)pbVar6 - iVar4);
    unaff_r6 = pbVar5 + iVar4;
    pbVar6 = pbVar10;
    if ((param_3 != 0) &&
       (pbVar6 = (byte *)((int)pbVar10 << (6 - uVar14 >> 1 & 0xff)), unaff_r5 <= pbVar6)) {
      pbVar6 = unaff_r5;
    }
    pbVar10 = (byte *)((int)pbVar10 << (7 - uVar14 >> 1 & 0xff));
    if (pbVar6 == (byte *)0x2) {
      do {
        *pbVar8 = *unaff_r6;
        pbVar8[1] = unaff_r6[1];
        if (unaff_r5 <= pbVar10) {
          return;
        }
        unaff_r5 = unaff_r5 + -(int)pbVar10;
        unaff_r6 = unaff_r6 + (int)pbVar10;
        pbVar8 = pbVar8 + (int)pbVar10;
      } while (unaff_r5 != (byte *)0x1);
      *pbVar8 = *unaff_r6;
      return;
    }
    if (pbVar6 == (byte *)0x3) {
      *pbVar8 = *unaff_r6;
      pbVar8[1] = unaff_r6[1];
      pbVar8[2] = unaff_r6[2];
      for (; pbVar10 < unaff_r5; unaff_r5 = unaff_r5 + -(int)pbVar10) {
        unaff_r6 = unaff_r6 + (int)pbVar10;
        pbVar8 = pbVar8 + (int)pbVar10;
        *pbVar8 = *unaff_r6;
        pbVar8[1] = unaff_r6[1];
        pbVar8[2] = unaff_r6[2];
      }
      return;
    }
    if (pbVar6 == (byte *)0x1) {
      *pbVar8 = *unaff_r6;
      pbVar6 = pbVar10;
      for (; pbVar10 < unaff_r5; unaff_r5 = unaff_r5 + -(int)pbVar10) {
        pbVar8[(int)pbVar6] = unaff_r6[(int)pbVar6];
        pbVar6 = pbVar6 + (int)pbVar10;
      }
      return;
    }
    if ((((byte *)0xf < pbVar6) || ((int)(((uint)pbVar8 | (uint)unaff_r6) << 0x1f) < 0)) ||
       ((int)(((uint)pbVar6 | (uint)pbVar10) << 0x1f) < 0)) {
      while (iVar4 = func_0x0c4c8db0(pbVar8,unaff_r6,pbVar6), pbVar10 < unaff_r5) {
        unaff_r5 = unaff_r5 + -(int)pbVar10;
        if (unaff_r5 <= pbVar6) {
          pbVar6 = unaff_r5;
        }
        unaff_r6 = unaff_r6 + (int)pbVar10;
        pbVar8 = pbVar10 + iVar4;
      }
      return;
    }
    iVar4 = (int)pbVar10 - (int)pbVar6;
    pbVar5 = pbVar8;
    if ((((uint)pbVar6 | (uint)pbVar10 | (uint)pbVar8 | (uint)unaff_r6) & 3) == 0) {
      while( true ) {
        do {
          pbVar12 = unaff_r6 + 4;
          pbVar7 = pbVar8 + 4;
          *(undefined4 *)pbVar8 = *(undefined4 *)unaff_r6;
          pbVar8 = pbVar7;
          unaff_r6 = pbVar12;
        } while (pbVar5 + ((int)pbVar6 - (int)pbVar7) != (byte *)0x0);
        if (unaff_r5 <= pbVar10) break;
        unaff_r5 = unaff_r5 + -(int)pbVar10;
        pbVar8 = pbVar7 + iVar4;
        unaff_r6 = pbVar12 + iVar4;
        pbVar5 = pbVar8;
        if (unaff_r5 < pbVar6) {
          pbVar8 = pbVar8 + -1;
          pbVar6 = unaff_r6;
          do {
            pbVar5 = pbVar6 + 1;
            pbVar8 = pbVar8 + 1;
            *pbVar8 = *pbVar6;
            pbVar6 = pbVar5;
          } while (unaff_r5 + (int)unaff_r6 != pbVar5);
          return;
        }
      }
      return;
    }
    do {
      do {
        pbVar12 = unaff_r6 + 2;
        pbVar7 = pbVar8 + 2;
        *(undefined2 *)pbVar8 = *(undefined2 *)unaff_r6;
        pbVar8 = pbVar7;
        unaff_r6 = pbVar12;
      } while (pbVar5 + ((int)pbVar6 - (int)pbVar7) != (byte *)0x0);
      if (unaff_r5 <= pbVar10) {
        return;
      }
      unaff_r5 = unaff_r5 + -(int)pbVar10;
      pbVar8 = pbVar7 + iVar4;
      unaff_r6 = pbVar12 + iVar4;
      pbVar5 = pbVar8;
    } while (pbVar6 <= unaff_r5);
    pbVar6 = unaff_r5 + -1;
    if ((byte *)0x5 < pbVar6) {
      pbVar5 = unaff_r6 + 1;
      pbVar6 = (byte *)0x0;
      if (2 < (uint)((int)pbVar8 - (int)pbVar5)) goto LAB_0c2c9370;
      *pbVar8 = *unaff_r6;
      goto LAB_0c2c92a0;
    }
  }
  else {
    FUN_0c2be4d4(pbVar8,0x2cb50160);
  }
  *pbVar8 = *unaff_r6;
  if (pbVar6 == (byte *)0x0) {
    return;
  }
  pbVar5 = unaff_r6 + 1;
LAB_0c2c92a0:
  pbVar8[1] = *pbVar5;
  if (unaff_r5 == (byte *)0x2) {
    return;
  }
  pbVar8[2] = unaff_r6[2];
  if (unaff_r5 == (byte *)0x3) {
    return;
  }
  pbVar8[3] = unaff_r6[3];
  if (unaff_r5 == (byte *)0x4) {
    return;
  }
  pbVar8[4] = unaff_r6[4];
  if (unaff_r5 == (byte *)0x5) {
    return;
  }
  pbVar8[5] = unaff_r6[5];
  if (unaff_r5 == (byte *)0x6) {
    return;
  }
  pbVar8[6] = unaff_r6[6];
  if (unaff_r5 == (byte *)0x7) {
    return;
  }
  pbVar8[7] = unaff_r6[7];
  if (unaff_r5 == (byte *)0x8) {
    return;
  }
  pbVar8[8] = unaff_r6[8];
  if (unaff_r5 != (byte *)0x9) {
    pbVar8[9] = unaff_r6[9];
    if (unaff_r5 == (byte *)0xa) {
      return;
    }
    pbVar8[10] = unaff_r6[10];
    if (unaff_r5 == (byte *)0xb) {
      return;
    }
    pbVar8[0xb] = unaff_r6[0xb];
    if (unaff_r5 == (byte *)0xc) {
      return;
    }
    pbVar8[0xc] = unaff_r6[0xc];
    if (unaff_r5 != (byte *)0xd) {
      pbVar8[0xd] = unaff_r6[0xd];
      return;
    }
    return;
  }
  return;
}


