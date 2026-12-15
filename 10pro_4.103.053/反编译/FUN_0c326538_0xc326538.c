// FUN_0c326538 @ 0xc326538  (thumb)

void FUN_0c326538(int param_1,byte *param_2,int param_3,byte *param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *extraout_r1;
  byte *pbVar6;
  code *pcVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *unaff_r8;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  byte *in_r12;
  uint uVar15;
  byte *pbVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  
  if (*(int *)(param_1 + 0x264) == 0) {
    if (param_4 == (byte *)0x0) {
      param_4 = *(byte **)(param_1 + 0x268);
    }
    if (param_4 == (byte *)0x3) {
      iVar4 = FUN_0c3246a8(param_1,param_3);
      if (iVar4 != 0) {
LAB_0c3265b4:
        iVar4 = *(int *)(param_1 + 0x2b0);
        if (iVar4 != 1) {
          if (iVar4 != 2) {
            if (iVar4 != 0) {
              *(int *)(param_1 + 0x2b0) = iVar4 + -1;
            }
            FUN_0c3281dc(param_1,param_2,param_1 + 0x2b8,1);
LAB_0c3265d6:
            if (*(int *)(param_1 + 0x2c0) != 0) {
              FUN_0c31c09c(param_1);
              *(undefined4 *)(param_1 + 0x2c0) = 0;
              return;
            }
            return;
          }
          *(undefined4 *)(param_1 + 0x2b0) = 1;
          FUN_0c31bcb0(param_1,0x2cbf7664);
        }
      }
    }
    else if (param_4 == (byte *)0x2) {
      param_4 = (byte *)(*(int *)(param_1 + 0x148) << 2);
      if ((int)param_4 < 0) {
        iVar4 = FUN_0c3246a8(param_1,param_3);
        if (iVar4 == 0) goto LAB_0c3265f4;
      }
      else {
        FUN_0c3245cc();
      }
LAB_0c3265ac:
      param_3 = *(int *)(param_1 + 0x148) << 2;
      if (param_3 < 0) goto LAB_0c3265b4;
    }
    else {
      FUN_0c3245cc(param_1);
    }
LAB_0c3265f4:
    if (*(int *)(param_1 + 0x2c0) != 0) {
      FUN_0c31c09c(param_1);
      *(undefined4 *)(param_1 + 0x2c0) = 0;
    }
LAB_0c326584:
    pcVar7 = (code *)(*(int *)(param_1 + 0x148) << 2);
    if ((int)pcVar7 < 0) {
      return;
    }
    FUN_0c31bc90(param_1,0x2cbf7798);
  }
  else {
    unaff_r8 = (byte *)FUN_0c3246a8(param_1,param_3);
    if (unaff_r8 == (byte *)0x0) {
LAB_0c326574:
      if (*(int *)(param_1 + 0x2c0) != 0) {
        FUN_0c31c09c(param_1);
        *(byte **)(param_1 + 0x2c0) = unaff_r8;
      }
      goto LAB_0c326584;
    }
    pcVar7 = *(code **)(param_1 + 0x264);
    unaff_r8 = (byte *)(*pcVar7)(param_1,param_1 + 0x2b8);
    if (-1 < (int)unaff_r8) {
      if (unaff_r8 != (byte *)0x0) goto LAB_0c3265d6;
      if ((int)param_4 < 2) {
        if (*(int *)(param_1 + 0x268) < 2) {
          FUN_0c31b8f4(param_1,0x2cbf7734);
          FUN_0c31bad0(param_1,0x2cbf774c);
        }
      }
      else {
        if (param_4 == (byte *)0x3) goto LAB_0c3265b4;
        if (param_4 != (byte *)0x2) goto LAB_0c326574;
      }
      goto LAB_0c3265ac;
    }
  }
  uVar18 = FUN_0c31bc90(param_1,0x2cbf7720);
  pbVar16 = (byte *)((ulonglong)uVar18 >> 0x20);
  iVar4 = (int)uVar18;
  bVar3 = (byte)param_1;
  *(byte *)(param_1 + 0x19) = bVar3;
  param_2[0x1c] = bVar3;
  pbVar16[0x1d] = bVar3;
  pcVar7[0x1e] = SUB81(uVar18,0);
  *(code *)(param_1 + 0x1c) = SUB81(uVar18,0);
  bVar3 = *(byte *)(iVar4 + 0x183);
  uVar9 = (uint)bVar3;
  pbVar6 = *(byte **)(iVar4 + 300);
  bVar1 = *(byte *)(iVar4 + 0x179);
  uVar14 = (uint)bVar1;
  pbVar10 = param_4;
  if (uVar9 == 0) {
LAB_0c326a76:
    FUN_0c31bab8(iVar4,0x2cbf77b4);
LAB_0c326a7c:
    pbVar16 = (byte *)((uint)param_2 & 0xfffffffc);
    do {
      *(undefined4 *)(pbVar10 + (int)pbVar6) = *(undefined4 *)(unaff_r8 + (int)pbVar6);
      pbVar6 = pbVar6 + 4;
    } while (pbVar16 != pbVar6);
    if (((pbVar16 != param_2) &&
        (pbVar10[((uint)param_2 >> 2) * 4] = unaff_r8[((uint)param_2 >> 2) * 4],
        (int)param_2 - (int)pbVar16 != 1)) &&
       ((pbVar10 + (int)pbVar16)[1] = (unaff_r8 + (int)pbVar16)[1], (int)param_2 - (int)pbVar16 != 2
       )) {
      (pbVar10 + (int)pbVar16)[2] = (unaff_r8 + (int)pbVar16)[2];
    }
    return;
  }
  pbVar5 = (byte *)(*(int *)(iVar4 + 0x150) + 1);
  if (*(byte **)(iVar4 + 0x15c) == (byte *)0x0) {
LAB_0c3266ac:
    if (pbVar6 == (byte *)0x0) {
      iVar4 = FUN_0c31bab8(iVar4,0x2cbf77f4,0,iVar4,pcVar7,param_1,param_4,param_2,&stack0xffffffe8,
                           unaff_r8);
      goto LAB_0c326a76;
    }
    uVar15 = (int)pbVar6 * uVar9;
    uVar12 = uVar15 & 7;
    if (uVar12 == 0) {
      cVar2 = *(char *)(iVar4 + 0x178);
      param_2 = (byte *)0x0;
      pbVar10 = param_2;
      unaff_r8 = param_2;
    }
    else {
      if (uVar9 < 8) {
        uVar11 = uVar15 + 7 >> 3;
      }
      else {
        uVar11 = (int)pbVar6 * (uint)(bVar3 >> 3);
      }
      if ((*(uint *)(iVar4 + 0xa8) & 0x10000) == 0) {
        unaff_r8 = (byte *)(0xff >> uVar12);
      }
      else {
        unaff_r8 = (byte *)(0xff << uVar12);
      }
      cVar2 = *(char *)(iVar4 + 0x178);
      param_2 = (byte *)(uint)pbVar16[uVar11 - 1];
      pbVar10 = pbVar16 + (uVar11 - 1);
    }
    if ((((cVar2 == '\0') || ((*(uint *)(iVar4 + 0xa8) & 2) == 0)) || (5 < uVar14)) ||
       ((param_3 != 0 && ((param_3 != 1 || ((bVar1 & 1) == 0)))))) {
      if (uVar9 < 8) {
        uVar9 = uVar15 + 7 >> 3;
      }
      else {
        uVar9 = (uint)(bVar3 >> 3) * (int)pbVar6;
      }
      func_0x0c595e30(pbVar16,pbVar5,uVar9);
LAB_0c3267b4:
      if (pbVar10 != (byte *)0x0) {
        *pbVar10 = *pbVar10 ^ ((byte)param_2 ^ *pbVar10) & (byte)unaff_r8;
        return;
      }
      return;
    }
    in_r12 = (byte *)((uVar14 & 1) << (3 - (uVar14 + 1 >> 1) & 0xff) & 7);
    if (pbVar6 <= in_r12) {
      return;
    }
    if (uVar9 < 8) {
      if ((*(uint *)(iVar4 + 0xa8) & 0x10000) == 0) {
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
          uVar14 = *(uint *)((uVar14 + iVar4 * 6 + 0x12) * 4 + 0x2cd9eca8);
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
          uVar14 = *(uint *)((iVar4 * 3 + (uint)(bVar1 >> 1) + 9) * 4 + 0x2cd9ed38);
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
        uVar14 = *(uint *)((uVar14 + iVar4 * 6) * 4 + 0x2cd9eca8);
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
        uVar14 = *(uint *)((iVar4 * 3 + (uint)(bVar1 >> 1)) * 4 + 0x2cd9ed38);
      }
      while( true ) {
        if ((uVar14 & 0xff) != 0) {
          if ((uVar14 & 0xff) == 0xff) {
            *pbVar16 = *pbVar5;
          }
          else {
            *pbVar16 = *pbVar16 ^ (*pbVar16 ^ *pbVar5) & (byte)uVar14;
          }
        }
        if (pbVar6 <= (byte *)(8 / uVar9)) break;
        pbVar6 = pbVar6 + -(int)(8 / uVar9);
        pbVar16 = pbVar16 + 1;
        pbVar5 = pbVar5 + 1;
        uVar14 = uVar14 >> 8 | uVar14 << 0x18;
      }
      goto LAB_0c3267b4;
    }
  }
  else {
    if (uVar9 < 8) {
      pbVar10 = (byte *)((int)pbVar6 * uVar9 + 7 >> 3);
    }
    else {
      pbVar10 = (byte *)((int)pbVar6 * (uint)(bVar3 >> 3));
    }
    if (*(byte **)(iVar4 + 0x15c) == pbVar10) goto LAB_0c3266ac;
    uVar17 = 0xc3267e7;
    FUN_0c31bab8(iVar4,0x2cbf77d0,pbVar6,iVar4,pcVar7,param_1,param_4,param_2,&stack0xffffffe8,
                 unaff_r8);
    uVar18 = CONCAT44(uVar17,iVar4);
    pbVar5 = extraout_r1;
  }
  pbVar16 = (byte *)uVar18;
  pbVar10 = (byte *)(uVar9 << 0x1d);
  if (pbVar10 == (byte *)0x0) {
    pbVar16 = (byte *)(uint)(bVar3 >> 3);
    iVar4 = (int)pbVar16 * (int)in_r12;
    pbVar10 = (byte *)((int)((ulonglong)uVar18 >> 0x20) + iVar4);
    param_2 = (byte *)((int)pbVar16 * (int)pbVar6 - iVar4);
    unaff_r8 = pbVar5 + iVar4;
    pbVar6 = pbVar16;
    if ((param_3 != 0) &&
       (pbVar6 = (byte *)((int)pbVar16 << (6 - uVar14 >> 1 & 0xff)), param_2 <= pbVar6)) {
      pbVar6 = param_2;
    }
    pbVar16 = (byte *)((int)pbVar16 << (7 - uVar14 >> 1 & 0xff));
    if (pbVar6 == (byte *)0x2) {
      do {
        *pbVar10 = *unaff_r8;
        pbVar10[1] = unaff_r8[1];
        if (param_2 <= pbVar16) {
          return;
        }
        param_2 = param_2 + -(int)pbVar16;
        unaff_r8 = unaff_r8 + (int)pbVar16;
        pbVar10 = pbVar10 + (int)pbVar16;
      } while (param_2 != (byte *)0x1);
      *pbVar10 = *unaff_r8;
      return;
    }
    if (pbVar6 == (byte *)0x3) {
      *pbVar10 = *unaff_r8;
      pbVar10[1] = unaff_r8[1];
      pbVar10[2] = unaff_r8[2];
      for (; pbVar16 < param_2; param_2 = param_2 + -(int)pbVar16) {
        unaff_r8 = unaff_r8 + (int)pbVar16;
        pbVar10 = pbVar10 + (int)pbVar16;
        *pbVar10 = *unaff_r8;
        pbVar10[1] = unaff_r8[1];
        pbVar10[2] = unaff_r8[2];
      }
      return;
    }
    if (pbVar6 == (byte *)0x1) {
      *pbVar10 = *unaff_r8;
      pbVar6 = pbVar16;
      for (; pbVar16 < param_2; param_2 = param_2 + -(int)pbVar16) {
        pbVar10[(int)pbVar6] = unaff_r8[(int)pbVar6];
        pbVar6 = pbVar6 + (int)pbVar16;
      }
      return;
    }
    if ((((byte *)0xf < pbVar6) || ((int)(((uint)pbVar10 | (uint)unaff_r8) << 0x1f) < 0)) ||
       ((int)(((uint)pbVar6 | (uint)pbVar16) << 0x1f) < 0)) {
      while (func_0x0c595e30(pbVar10,unaff_r8,pbVar6), pbVar16 < param_2) {
        param_2 = param_2 + -(int)pbVar16;
        if (param_2 <= pbVar6) {
          pbVar6 = param_2;
        }
        unaff_r8 = unaff_r8 + (int)pbVar16;
        pbVar10 = pbVar10 + (int)pbVar16;
      }
      return;
    }
    iVar4 = (int)pbVar16 - (int)pbVar6;
    pbVar5 = pbVar10;
    if ((((uint)pbVar6 | (uint)pbVar16 | (uint)pbVar10 | (uint)unaff_r8) & 3) == 0) {
      while( true ) {
        do {
          pbVar13 = unaff_r8 + 4;
          pbVar8 = pbVar10 + 4;
          *(undefined4 *)pbVar10 = *(undefined4 *)unaff_r8;
          pbVar10 = pbVar8;
          unaff_r8 = pbVar13;
        } while (pbVar5 + ((int)pbVar6 - (int)pbVar8) != (byte *)0x0);
        if (param_2 <= pbVar16) break;
        param_2 = param_2 + -(int)pbVar16;
        pbVar10 = pbVar8 + iVar4;
        unaff_r8 = pbVar13 + iVar4;
        pbVar5 = pbVar10;
        if (param_2 < pbVar6) {
          pbVar10 = pbVar10 + -1;
          pbVar6 = unaff_r8;
          do {
            pbVar16 = pbVar6 + 1;
            pbVar10 = pbVar10 + 1;
            *pbVar10 = *pbVar6;
            pbVar6 = pbVar16;
          } while (param_2 + (int)unaff_r8 != pbVar16);
          return;
        }
      }
      return;
    }
    do {
      do {
        pbVar13 = unaff_r8 + 2;
        pbVar8 = pbVar10 + 2;
        *(undefined2 *)pbVar10 = *(undefined2 *)unaff_r8;
        pbVar10 = pbVar8;
        unaff_r8 = pbVar13;
      } while (pbVar5 + ((int)pbVar6 - (int)pbVar8) != (byte *)0x0);
      if (param_2 <= pbVar16) {
        return;
      }
      param_2 = param_2 + -(int)pbVar16;
      pbVar10 = pbVar8 + iVar4;
      unaff_r8 = pbVar13 + iVar4;
      pbVar5 = pbVar10;
    } while (pbVar6 <= param_2);
    pbVar16 = param_2 + -1;
    if ((byte *)0x5 < pbVar16) {
      pbVar16 = unaff_r8 + 1;
      pbVar6 = (byte *)0x0;
      if (2 < (uint)((int)pbVar10 - (int)pbVar16)) goto LAB_0c326a7c;
      *pbVar10 = *unaff_r8;
      goto LAB_0c326996;
    }
  }
  else {
    FUN_0c31bab8(pbVar16,0x2cbf7810);
  }
  *pbVar10 = *unaff_r8;
  if (pbVar16 == (byte *)0x0) {
    return;
  }
  pbVar16 = unaff_r8 + 1;
LAB_0c326996:
  pbVar10[1] = *pbVar16;
  if (param_2 == (byte *)0x2) {
    return;
  }
  pbVar10[2] = unaff_r8[2];
  if (param_2 == (byte *)0x3) {
    return;
  }
  pbVar10[3] = unaff_r8[3];
  if (param_2 == (byte *)0x4) {
    return;
  }
  pbVar10[4] = unaff_r8[4];
  if (param_2 == (byte *)0x5) {
    return;
  }
  pbVar10[5] = unaff_r8[5];
  if (param_2 == (byte *)0x6) {
    return;
  }
  pbVar10[6] = unaff_r8[6];
  if (param_2 == (byte *)0x7) {
    return;
  }
  pbVar10[7] = unaff_r8[7];
  if (param_2 == (byte *)0x8) {
    return;
  }
  pbVar10[8] = unaff_r8[8];
  if (param_2 != (byte *)0x9) {
    pbVar10[9] = unaff_r8[9];
    if (param_2 == (byte *)0xa) {
      return;
    }
    pbVar10[10] = unaff_r8[10];
    if (param_2 == (byte *)0xb) {
      return;
    }
    pbVar10[0xb] = unaff_r8[0xb];
    if (param_2 == (byte *)0xc) {
      return;
    }
    pbVar10[0xc] = unaff_r8[0xc];
    if (param_2 != (byte *)0xd) {
      pbVar10[0xd] = unaff_r8[0xd];
      return;
    }
    return;
  }
  return;
}


