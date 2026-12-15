// FUN_0c2612b0 @ 0xc2612b0  (thumb)

uint FUN_0c2612b0(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = *param_1;
  if (param_4 == 5) {
    uVar1 = FUN_0c22ef74(iVar10);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    iVar10 = *(int *)(param_2 + 0x74) + uVar1 * 0x10;
    bVar4 = *(byte *)(iVar10 + 0xc) & 0x87 | 0x18;
LAB_0c2613c0:
    *(byte *)(iVar10 + 0xc) = bVar4;
    *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(param_2 + 0xc0);
    *(uint *)(*(int *)(param_2 + 0xcc) + *(int *)(param_2 + 0xbc) * 8 + 4) = uVar1;
    *(uint *)(param_2 + 0xc0) = uVar1;
    return uVar1;
  }
  if (param_4 != 6) {
    if (param_4 - 1U < 4) {
      iVar9 = *(int *)(param_2 + 0xc0);
      if (-1 < iVar9) {
        do {
          iVar5 = *(int *)(param_2 + 0x74) + iVar9 * 0x10;
          if (param_3 == *(int *)(*(int *)(param_2 + 0x74) + iVar9 * 0x10)) {
            bVar4 = *(byte *)(iVar5 + 0xc);
            if (((bVar4 & 2) != 0) || ((bVar4 & 0x78) == 0x18)) {
              if (0x3fffffff < iVar9) {
                iVar9 = *(int *)(param_2 + 0xbc);
                goto LAB_0c2614e0;
              }
              iVar9 = *(int *)(param_2 + 0xbc);
              if (*(int *)(iVar5 + 4) != iVar9) {
                if (((bVar4 & 0x78) != 0x18) || (*(int *)(iVar5 + 4) + 2 != iVar9))
                goto LAB_0c26132c;
                goto LAB_0c261384;
              }
              if (((int)((uint)*(byte *)(param_2 + 0x6e) << 0x1f) < 0) ||
                 ((param_4 != 3 || ((bVar4 & 0x78) != 8)))) goto LAB_0c261384;
              goto LAB_0c2614ec;
            }
          }
          iVar9 = *(int *)(iVar5 + 8);
        } while (-1 < iVar9);
      }
      iVar9 = *(int *)(param_2 + 0xbc);
      if (((*(int *)(param_2 + 0x20) != 0) && (*(int *)(param_2 + 0x24) == 0)) &&
         (0 < *(int *)(param_2 + 0xf4))) {
        iVar6 = *(int *)(param_2 + 0xfc);
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          if (param_3 == *(int *)(iVar6 + 0xc)) {
            if ((int)((uint)*(byte *)(iVar6 + 4) << 0x1e) < 0) goto LAB_0c2614e0;
            break;
          }
          iVar6 = iVar6 + 0x10;
        } while (*(int *)(param_2 + 0xf4) != iVar5);
      }
LAB_0c26132c:
      if ((param_4 - 3U < 2) || (*(int *)(param_2 + 0xf0) != iVar9)) goto LAB_0c2614ec;
      iVar5 = *(int *)(param_2 + 0x88);
      do {
        iVar6 = iVar5 + -1;
        if (iVar5 < 1) goto LAB_0c2614ec;
        iVar5 = iVar6;
      } while (param_3 != *(int *)(*(int *)(param_2 + 0x80) + iVar6 * 0x10));
      uVar3 = 0x2cbe34a4;
      goto LAB_0c261386;
    }
    uVar1 = FUN_0c22ef74(iVar10);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    iVar10 = *(int *)(param_2 + 0x74) + uVar1 * 0x10;
    bVar4 = *(byte *)(iVar10 + 0xc) & 0x87;
    goto LAB_0c2613c0;
  }
  iVar9 = *(int *)(param_2 + 0xc0);
  if (-1 < iVar9) {
    do {
      iVar5 = *(int *)(param_2 + 0x74) + iVar9 * 0x10;
      if ((param_3 == *(int *)(*(int *)(param_2 + 0x74) + iVar9 * 0x10)) &&
         ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1e) < 0)) goto LAB_0c261384;
      iVar9 = *(int *)(iVar5 + 8);
    } while (-1 < iVar9);
  }
  if ((*(int *)(param_2 + 0x20) == 0) || (*(int *)(param_2 + 0x24) != 0)) {
    if (*(int *)(param_2 + 0x28) == 0) goto LAB_0c261420;
    iVar9 = *(int *)(param_2 + 0xf4);
    if (iVar9 < 1) goto LAB_0c261494;
    iVar5 = *(int *)(param_2 + 0xfc);
  }
  else {
    iVar9 = *(int *)(param_2 + 0xf4);
    if (iVar9 < 1) {
      if (*(int *)(param_2 + 0x28) == 0) goto LAB_0c261420;
      goto LAB_0c261494;
    }
    iVar5 = *(int *)(param_2 + 0xfc);
    iVar6 = 0;
    iVar7 = iVar5;
    do {
      iVar6 = iVar6 + 1;
      if (param_3 == *(int *)(iVar7 + 0xc)) {
        if ((int)((uint)*(byte *)(iVar7 + 4) << 0x1e) < 0) goto LAB_0c261384;
        break;
      }
      iVar7 = iVar7 + 0x10;
    } while (iVar6 != iVar9);
    if (*(int *)(param_2 + 0x28) == 0) {
LAB_0c261420:
      iVar9 = *(int *)(param_2 + 0x7c);
      uVar1 = iVar9 - 1;
      if (0 < iVar9) {
        iVar9 = *(int *)(param_2 + 0x74) + iVar9 * 0x10;
        do {
          if ((param_3 == *(int *)(iVar9 + -0x10)) && (*(int *)(iVar9 + -0xc) == 0)) {
            return uVar1;
          }
          uVar1 = uVar1 - 1;
          iVar9 = iVar9 + -0x10;
        } while (uVar1 != 0xffffffff);
      }
      uVar1 = *(uint *)(param_2 + 0x88);
      do {
        uVar2 = uVar1 - 1;
        if ((int)uVar1 < 1) {
          uVar1 = FUN_0c22ef74(iVar10,param_2,param_3);
          if (-1 < (int)uVar1) {
            if ((param_3 == 0x4f) && (*(int *)(param_2 + 0x48) != 0)) {
              *(uint *)(param_2 + 0x98) = uVar1;
            }
            *(undefined4 *)(*(int *)(param_2 + 0x74) + uVar1 * 0x10 + 8) =
                 *(undefined4 *)(param_2 + 0xbc);
            return uVar1;
          }
          return uVar1;
        }
        uVar1 = uVar2;
      } while (param_3 != *(int *)(*(int *)(param_2 + 0x80) + uVar2 * 0x10));
      return uVar2 | 0x20000000;
    }
  }
  iVar6 = 0;
  do {
    iVar6 = iVar6 + 1;
    if (param_3 == *(int *)(iVar5 + 0xc)) {
      if ((((int)((uint)*(byte *)(iVar5 + 4) << 0x1e) < 0) &&
          (*(int *)(iVar5 + 8) == *(int *)(param_2 + 0xbc))) && (*(int *)(param_2 + 0x24) == 1))
      goto LAB_0c261384;
      break;
    }
    iVar5 = iVar5 + 0x10;
  } while (iVar6 != iVar9);
LAB_0c261494:
  iVar5 = iVar9 + 1;
  if (*(int *)(param_2 + 0xf8) < iVar5) {
    iVar9 = FUN_0c22cbf0(iVar10,param_2 + 0xfc,0x10,param_2 + 0xf8,iVar5);
    if (iVar9 != 0) {
      return 0xffffffff;
    }
    iVar9 = *(int *)(param_2 + 0xf4);
    iVar5 = iVar9 + 1;
  }
  iVar6 = *(int *)(param_2 + 0xfc);
  *(int *)(param_2 + 0xf4) = iVar5;
  *(undefined4 *)(iVar6 + iVar9 * 0x10) = 0xffffffff;
  iVar6 = iVar6 + iVar9 * 0x10;
  *(byte *)(iVar6 + 4) = *(byte *)(iVar6 + 4) & 0xf8;
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(param_2 + 0xbc);
  if (0xd3 < param_3) {
    piVar8 = *(int **)(*(int *)(*(int *)(iVar10 + 0x10) + 0x38) + param_3 * 4);
    *piVar8 = *piVar8 + 1;
  }
  *(int *)(iVar6 + 0xc) = param_3;
  return 0x40000000;
LAB_0c2614e0:
  if (iVar9 != *(int *)(param_2 + 0xf0)) {
LAB_0c2614ec:
    if (0 < *(int *)(param_2 + 0x7c)) {
      iVar5 = 0;
      piVar8 = *(int **)(param_2 + 0x74);
      do {
        if (((param_3 == *piVar8) && (piVar8[1] == 0)) && (iVar6 = piVar8[2], -1 < iVar6)) {
          if (iVar6 == iVar9) {
LAB_0c261530:
            uVar3 = 0x2cbe34cc;
            goto LAB_0c261386;
          }
          while (iVar6 = *(int *)(*(int *)(param_2 + 0xcc) + iVar6 * 8), -1 < iVar6) {
            if (iVar6 == iVar9) goto LAB_0c261530;
          }
        }
        iVar5 = iVar5 + 1;
        piVar8 = piVar8 + 4;
      } while (iVar5 != *(int *)(param_2 + 0x7c));
    }
    if ((*(int *)(param_2 + 0x28) != 0) && (0 < *(int *)(param_2 + 0xf4))) {
      iVar5 = 0;
      iVar6 = *(int *)(param_2 + 0xfc);
      do {
        iVar5 = iVar5 + 1;
        if (param_3 == *(int *)(iVar6 + 0xc)) {
          iVar5 = *(int *)(iVar6 + 8);
          if (-1 < iVar5) {
            if (iVar5 == iVar9) goto LAB_0c2616fc;
            goto LAB_0c261570;
          }
          break;
        }
        iVar6 = iVar6 + 0x10;
      } while (iVar5 != *(int *)(param_2 + 0xf4));
    }
LAB_0c261578:
    if (((*(int *)(param_2 + 0x20) != 0) && (*(uint *)(param_2 + 0x24) < 2)) &&
       (*(int *)(param_2 + 0xf0) == iVar9)) {
      iVar10 = FUN_0c22d0e8(iVar10,param_2,param_3);
      if (iVar10 != 0) {
        *(byte *)(iVar10 + 4) = (param_4 == 2) << 2 | 2U | *(byte *)(iVar10 + 4) & 0xf9;
        return 0x40000000;
      }
      return 0xffffffff;
    }
    if (param_4 == 3) {
      iVar9 = 1;
    }
    else {
      iVar9 = (uint)(param_4 == 4) << 1;
    }
    uVar1 = FUN_0c22ef74(iVar10,param_2,param_3);
    if (-1 < (int)uVar1) {
      iVar10 = *(int *)(param_2 + 0x74) + uVar1 * 0x10;
      *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0x87 | (byte)(iVar9 << 3);
      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(param_2 + 0xbc);
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(param_2 + 0xc0);
      *(uint *)(*(int *)(param_2 + 0xcc) + *(int *)(param_2 + 0xbc) * 8 + 4) = uVar1;
      *(uint *)(param_2 + 0xc0) = uVar1;
      iVar10 = *(int *)(param_2 + 0x74) + uVar1 * 0x10;
      *(byte *)(iVar10 + 0xc) = param_4 == 2 | 2U | *(byte *)(iVar10 + 0xc) & 0xfc;
      return uVar1;
    }
    return uVar1;
  }
LAB_0c261384:
  uVar3 = 0x2cbe3478;
  goto LAB_0c261386;
  while (iVar5 != iVar9) {
LAB_0c261570:
    iVar5 = *(int *)(*(int *)(param_2 + 0xcc) + iVar5 * 8);
    if (iVar5 < 0) goto LAB_0c261578;
  }
LAB_0c2616fc:
  uVar3 = 0x2cbe34f0;
LAB_0c261386:
  iVar9 = *param_1;
  FUN_0c23cb50(iVar9,3,uVar3,&stack0xfffffff8,0);
  iVar10 = param_1[0x10];
  if (iVar10 != 0) {
    iVar10 = *(int *)(iVar10 + 0x68);
    if (iVar10 != 0) {
      iVar10 = 1;
    }
    iVar10 = iVar10 << 1;
  }
  FUN_0c225c98(iVar9,iVar10,*(undefined4 *)(*(int *)(iVar9 + 0x10) + 0x80),
               *(undefined4 *)(*(int *)(iVar9 + 0x10) + 0x84),param_1[3],param_1[2],iVar10);
  return 0xffffffff;
}


