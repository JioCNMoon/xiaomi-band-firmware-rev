// FUN_0c2b3484 @ 0xc2b3484  (thumb)

undefined4
FUN_0c2b3484(int *param_1,int param_2,uint param_3,uint param_4,int *param_5,char param_6,
            byte param_7)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint uStack_184;
  uint uStack_17c;
  uint uStack_178;
  uint uStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  uint auStack_158 [16];
  int aiStack_118 [61];
  
  iVar10 = param_1[1];
  uVar9 = (uint)param_7;
  if (iVar10 == 0) {
    uVar7 = 0;
    uStack_17c = param_3;
  }
  else {
    uVar3 = 0;
    do {
      uVar1 = FUN_0c2b2f8c(iVar10,&iStack_16c);
      uVar7 = uVar3;
      if ((((((((uVar1 & 0x10001) != 0) && (-1 < iStack_16c)) &&
             (uVar7 = uVar3 + 1, (uVar1 & 0x20002) != 0)) &&
            ((-1 < iStack_168 && (uVar7 = uVar3 + 2, (uVar1 & 0x40004) != 0)))) &&
           ((-1 < iStack_164 && ((uVar7 = uVar3 + 3, (uVar1 & 0x80008) != 0 && (-1 < iStack_160)))))
           ) && (uVar7 = uVar3 + 4, (uVar1 & 0x100010) != 0)) && (-1 < iStack_15c)) {
        uVar7 = uVar3 + 5;
      }
      iVar10 = *(int *)(iVar10 + 0x10);
      uVar3 = uVar7;
    } while (iVar10 != 0);
    uStack_17c = param_3 + uVar7;
  }
  uVar3 = uStack_17c;
  uStack_184 = uVar9;
  uStack_178 = param_4;
  if ((int)((uint)*(byte *)((int)param_1 + 0x10d) << 0x1c) < 0) {
    uStack_170 = 0;
LAB_0c2b352e:
    if ((int)uStack_170 <= (int)param_4) {
      uStack_178 = uStack_170;
    }
LAB_0c2b3538:
    if (uVar9 == 0) goto LAB_0c2b353c;
LAB_0c2b3566:
    iVar10 = param_1[0x41];
    if (iVar10 == -1) {
      if (uStack_17c < 0xb) goto LAB_0c2b35a0;
      goto LAB_0c2b3578;
    }
    uVar3 = uStack_17c + 1;
    if (10 < uStack_17c + 1) goto LAB_0c2b3578;
LAB_0c2b35a0:
    if (uVar7 != 0) {
      piVar2 = aiStack_118;
      uStack_184 = 0;
      goto LAB_0c2b35be;
    }
    if (uStack_17c != 0) goto LAB_0c2b354e;
    if (iVar10 != -1) {
      piVar2 = aiStack_118;
      uStack_184 = 0;
      goto LAB_0c2b37fe;
    }
LAB_0c2b3780:
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
joined_r0x0c2b3936:
    if (param_6 == '\0') {
      return 0;
    }
    goto LAB_0c2b3792;
  }
  if (param_1[0x1b] != 0) {
    FUN_0c2b3410(param_1,&uStack_170);
    if (-1 < (int)uStack_170) goto LAB_0c2b352e;
    goto LAB_0c2b3538;
  }
  uStack_170 = 0xffffffff;
  if (uVar9 != 0) goto LAB_0c2b3566;
LAB_0c2b353c:
  if (uStack_17c < 0xb) {
    if (uVar7 != 0) {
      piVar2 = aiStack_118;
LAB_0c2b35be:
      iVar10 = param_1[1];
      if (iVar10 != 0) {
        iVar4 = 0;
        do {
          uVar3 = FUN_0c2b2f8c(iVar10,&iStack_16c);
          iVar11 = iVar4;
          if (((uVar3 & 0x10001) != 0) && (-1 < iStack_16c)) {
            uVar1 = uVar3 & 1;
            piVar2[iVar4 * 6] = iStack_16c;
            if ((uVar3 & 0x10000) != 0) {
              uVar1 = uVar1 | 4;
            }
            iVar11 = iVar4 + 1;
            piVar2[iVar4 * 6 + 1] = uVar1;
            if (((uVar3 & 0x20002) != 0) && (-1 < iStack_168)) {
              piVar2[iVar4 * 6 + 6] = iStack_168;
              uVar1 = (uVar3 << 0x1e) >> 0x1f;
              if ((int)(uVar3 << 0xe) < 0) {
                uVar1 = uVar1 | 4;
              }
              iVar11 = iVar4 + 2;
              piVar2[iVar4 * 6 + 7] = uVar1;
              if (((uVar3 & 0x40004) != 0) && (-1 < iStack_164)) {
                uVar1 = (uVar3 << 0x1d) >> 0x1f;
                piVar2[iVar4 * 6 + 0xc] = iStack_164;
                if ((uVar3 & 0x40000) != 0) {
                  uVar1 = uVar1 | 4;
                }
                iVar11 = iVar4 + 3;
                piVar2[iVar4 * 6 + 0xd] = uVar1;
                if (((uVar3 & 0x80008) != 0) && (-1 < iStack_160)) {
                  uVar1 = (uVar3 << 0x1c) >> 0x1f;
                  piVar2[iVar4 * 6 + 0x12] = iStack_160;
                  if ((uVar3 & 0x80000) != 0) {
                    uVar1 = uVar1 | 4;
                  }
                  iVar11 = iVar4 + 4;
                  piVar2[iVar4 * 6 + 0x13] = uVar1;
                  if (((uVar3 & 0x100010) != 0) && (-1 < iStack_15c)) {
                    piVar2[iVar4 * 6 + 0x18] = iStack_15c;
                    uVar1 = (uVar3 << 0x1b) >> 0x1f;
                    if ((int)(uVar3 << 0xb) < 0) {
                      uVar1 = uVar1 | 4;
                    }
                    piVar2[iVar4 * 6 + 0x19] = uVar1;
                    iVar11 = iVar4 + 5;
                  }
                }
              }
            }
          }
          iVar10 = *(int *)(iVar10 + 0x10);
          iVar4 = iVar11;
        } while (iVar10 != 0);
        if (param_3 != 0) goto LAB_0c2b36d0;
        goto LAB_0c2b372c;
      }
      if (param_3 != 0) goto LAB_0c2b359a;
      if ((uVar9 != 0) && (iVar10 = param_1[0x41], iVar10 != -1)) goto LAB_0c2b37fe;
LAB_0c2b3750:
      if (uStack_184 == 0) goto LAB_0c2b3780;
      goto LAB_0c2b3754;
    }
    if (uStack_17c == 0) {
      if (param_5 != (int *)0x0) {
        *param_5 = 0;
      }
      goto joined_r0x0c2b3936;
    }
LAB_0c2b354e:
    piVar2 = aiStack_118;
    uStack_184 = uVar7;
LAB_0c2b359a:
    iVar11 = 0;
LAB_0c2b36d0:
    uVar3 = 0;
    piVar5 = piVar2 + iVar11 * 6;
    iVar10 = param_2;
    do {
      iVar4 = uVar3 * 8;
      uVar3 = uVar3 + 1;
      *piVar5 = *(int *)(param_2 + iVar4);
      piVar5[1] = 0;
      uVar1 = *(ushort *)(iVar10 + 4) & 1;
      piVar5[1] = uVar1;
      uVar6 = *(ushort *)(iVar10 + 4);
      if ((uVar6 & 2) != 0) {
        uVar1 = uVar1 | 2;
        piVar5[1] = uVar1;
        uVar6 = *(ushort *)(iVar10 + 4);
      }
      bVar13 = (uVar6 & 4) != 0;
      if (bVar13) {
        uVar1 = uVar1 | 4;
      }
      if (bVar13) {
        piVar5[1] = uVar1;
      }
      iVar10 = iVar10 + 8;
      piVar5 = piVar5 + 6;
    } while (uVar3 < param_3);
    iVar10 = param_3 - 1;
    if (param_3 == 0) {
      iVar10 = 0;
    }
    iVar11 = iVar11 + iVar10 + 1;
LAB_0c2b372c:
    if ((uVar9 != 0) && (param_1[0x41] != -1)) {
      piVar2[iVar11 * 6] = param_1[0x41];
      piVar2[iVar11 * 6 + 1] = 1;
      iVar11 = iVar11 + 1;
    }
    if (iVar11 == 0) goto LAB_0c2b3750;
LAB_0c2b3806:
    iVar10 = FUN_0c2b917c(piVar2,iVar11,uStack_178,(int)uStack_178 >> 0x1f);
    if (iVar10 < 0) {
      return 0xc;
    }
    if (iVar10 == 0) {
      if (uStack_184 == 0) {
        if (param_5 == (int *)0x0) {
          return 0;
        }
        *param_5 = 0;
        return 0;
      }
    }
    else {
      if (param_3 != 0) {
        piVar5 = piVar2 + uVar7 * 6;
        iVar4 = param_2;
        do {
          iVar8 = piVar5[2];
          iVar12 = iVar4 + 8;
          uVar6 = (ushort)iVar8 & 1;
          if (iVar8 << 0x1d < 0) {
            uVar6 = uVar6 | 4;
          }
          if (iVar8 << 0x1e < 0) {
            uVar6 = uVar6 | 2;
          }
          *(ushort *)(iVar4 + 6) = uVar6;
          piVar5 = piVar5 + 6;
          iVar4 = iVar12;
        } while (param_2 + param_3 * 8 != iVar12);
      }
      if (((uVar9 != 0) && (iVar4 = param_1[0x41], iVar4 != -1)) &&
         (piVar2[uStack_17c * 6 + 2] << 0x1f < 0)) {
        while( true ) {
          iVar4 = FUN_0ca5ce20(iVar4,auStack_158,0x40,0);
          if ((iVar4 < 1) && ((iVar4 == 0 || (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 4))))
          break;
          iVar4 = param_1[0x41];
        }
        iVar10 = iVar10 + -1;
      }
      if (uStack_184 == 0) {
        if (param_5 == (int *)0x0) {
          return 0;
        }
        *param_5 = iVar10;
        return 0;
      }
    }
  }
  else {
LAB_0c2b3578:
    piVar2 = (int *)(*pcRam200d3018)(uVar3 * 0x18);
    if (piVar2 == (int *)0x0) {
      return 3;
    }
    if (uVar7 != 0) {
      uStack_184 = 1;
      goto LAB_0c2b35be;
    }
    if (uStack_17c != 0) {
      uStack_184 = 1;
      goto LAB_0c2b359a;
    }
    if ((uVar9 != 0) && (iVar10 = param_1[0x41], iVar10 != -1)) {
LAB_0c2b37fe:
      *piVar2 = iVar10;
      iVar11 = 1;
      piVar2[1] = 1;
      goto LAB_0c2b3806;
    }
LAB_0c2b3754:
    iVar11 = 0;
    iVar10 = 0;
  }
  (*pcRam200d3014)(piVar2);
  if (param_5 != (int *)0x0) {
    *param_5 = iVar10;
  }
  if (param_6 == '\0') {
    return 0;
  }
  if (iVar11 != 0) {
    return 0;
  }
LAB_0c2b3792:
  auStack_158[0] = 0;
  if ((*param_1 == 0xbab1e) && ((*(byte *)((int)param_1 + 0x10d) & 0xc) == 0)) {
    if (param_1[0x1b] != 0) {
      FUN_0c2b3410(param_1,auStack_158);
      if (auStack_158[0] == 0) {
        return 0;
      }
      bVar13 = uStack_178 < auStack_158[0];
      if (((int)auStack_158[0] <= (int)uStack_178) &&
         (uStack_178 = uStack_178 & (int)auStack_158[0] >> 0x20, bVar13)) {
        uStack_178 = auStack_158[0];
      }
    }
    FUN_0c2b9120(uStack_178,(int)uStack_178 >> 0x1f);
  }
  return 0;
}


