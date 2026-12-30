// FUN_0c2046cc @ 0xc2046cc  (thumb)

uint FUN_0c2046cc(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = *param_1;
  if (param_4 == 5) {
    uVar1 = FUN_0c1d2998(iVar9);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    iVar9 = *(int *)(param_2 + 0x74) + uVar1 * 0x10;
    bVar3 = *(byte *)(iVar9 + 0xc) & 0x87 | 0x18;
LAB_0c2047e4:
    *(byte *)(iVar9 + 0xc) = bVar3;
    *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(param_2 + 0xc0);
    *(uint *)(*(int *)(param_2 + 0xcc) + *(int *)(param_2 + 0xbc) * 8 + 4) = uVar1;
    *(uint *)(param_2 + 0xc0) = uVar1;
    return uVar1;
  }
  if (param_4 != 6) {
    if (param_4 - 1U < 4) {
      iVar8 = *(int *)(param_2 + 0xc0);
      if (-1 < iVar8) {
        do {
          iVar4 = *(int *)(param_2 + 0x74) + iVar8 * 0x10;
          if (param_3 == *(int *)(*(int *)(param_2 + 0x74) + iVar8 * 0x10)) {
            bVar3 = *(byte *)(iVar4 + 0xc);
            if (((bVar3 & 2) != 0) || ((bVar3 & 0x78) == 0x18)) {
              if (0x3fffffff < iVar8) {
                iVar8 = *(int *)(param_2 + 0xbc);
                goto LAB_0c204904;
              }
              iVar8 = *(int *)(param_2 + 0xbc);
              if (*(int *)(iVar4 + 4) != iVar8) {
                if (((bVar3 & 0x78) != 0x18) || (*(int *)(iVar4 + 4) + 2 != iVar8))
                goto LAB_0c204748;
                goto LAB_0c2047a8;
              }
              if (((int)((uint)*(byte *)(param_2 + 0x6e) << 0x1f) < 0) ||
                 ((param_4 != 3 || ((bVar3 & 0x78) != 8)))) goto LAB_0c2047a8;
              goto LAB_0c204910;
            }
          }
          iVar8 = *(int *)(iVar4 + 8);
        } while (-1 < iVar8);
      }
      iVar8 = *(int *)(param_2 + 0xbc);
      if (((*(int *)(param_2 + 0x20) != 0) && (*(int *)(param_2 + 0x24) == 0)) &&
         (0 < *(int *)(param_2 + 0xf4))) {
        iVar5 = *(int *)(param_2 + 0xfc);
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          if (param_3 == *(int *)(iVar5 + 0xc)) {
            if ((int)((uint)*(byte *)(iVar5 + 4) << 0x1e) < 0) goto LAB_0c204904;
            break;
          }
          iVar5 = iVar5 + 0x10;
        } while (*(int *)(param_2 + 0xf4) != iVar4);
      }
LAB_0c204748:
      if ((1 < param_4 - 3U) && (*(int *)(param_2 + 0xf0) == iVar8)) {
        iVar4 = *(int *)(param_2 + 0x88);
        while( true ) {
          iVar5 = iVar4 + -1;
          if (iVar4 < 1) break;
          iVar4 = iVar5;
          if (param_3 == *(int *)(*(int *)(param_2 + 0x80) + iVar5 * 0x10)) {
            uVar1 = FUN_0c202220(param_1,0x2cb3c104);
            return uVar1;
          }
        }
      }
      goto LAB_0c204910;
    }
    uVar1 = FUN_0c1d2998(iVar9);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    iVar9 = *(int *)(param_2 + 0x74) + uVar1 * 0x10;
    bVar3 = *(byte *)(iVar9 + 0xc) & 0x87;
    goto LAB_0c2047e4;
  }
  iVar8 = *(int *)(param_2 + 0xc0);
  if (-1 < iVar8) {
    do {
      iVar4 = *(int *)(param_2 + 0x74) + iVar8 * 0x10;
      if ((param_3 == *(int *)(*(int *)(param_2 + 0x74) + iVar8 * 0x10)) &&
         ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1e) < 0)) goto LAB_0c2047a8;
      iVar8 = *(int *)(iVar4 + 8);
    } while (-1 < iVar8);
  }
  if ((*(int *)(param_2 + 0x20) == 0) || (*(int *)(param_2 + 0x24) != 0)) {
    if (*(int *)(param_2 + 0x28) == 0) goto LAB_0c204844;
    iVar8 = *(int *)(param_2 + 0xf4);
    if (iVar8 < 1) goto LAB_0c2048b8;
    iVar4 = *(int *)(param_2 + 0xfc);
  }
  else {
    iVar8 = *(int *)(param_2 + 0xf4);
    if (iVar8 < 1) {
      if (*(int *)(param_2 + 0x28) == 0) goto LAB_0c204844;
      goto LAB_0c2048b8;
    }
    iVar4 = *(int *)(param_2 + 0xfc);
    iVar5 = 0;
    iVar6 = iVar4;
    do {
      iVar5 = iVar5 + 1;
      if (param_3 == *(int *)(iVar6 + 0xc)) {
        if ((int)((uint)*(byte *)(iVar6 + 4) << 0x1e) < 0) goto LAB_0c2047a8;
        break;
      }
      iVar6 = iVar6 + 0x10;
    } while (iVar5 != iVar8);
    if (*(int *)(param_2 + 0x28) == 0) {
LAB_0c204844:
      iVar8 = *(int *)(param_2 + 0x7c);
      uVar1 = iVar8 - 1;
      if (0 < iVar8) {
        iVar8 = *(int *)(param_2 + 0x74) + iVar8 * 0x10;
        do {
          if ((param_3 == *(int *)(iVar8 + -0x10)) && (*(int *)(iVar8 + -0xc) == 0)) {
            return uVar1;
          }
          uVar1 = uVar1 - 1;
          iVar8 = iVar8 + -0x10;
        } while (uVar1 != 0xffffffff);
      }
      uVar1 = *(uint *)(param_2 + 0x88);
      do {
        uVar2 = uVar1 - 1;
        if ((int)uVar1 < 1) {
          uVar1 = FUN_0c1d2998(iVar9,param_2,param_3);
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
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    if (param_3 == *(int *)(iVar4 + 0xc)) {
      if ((((int)((uint)*(byte *)(iVar4 + 4) << 0x1e) < 0) &&
          (*(int *)(iVar4 + 8) == *(int *)(param_2 + 0xbc))) && (*(int *)(param_2 + 0x24) == 1))
      goto LAB_0c2047a8;
      break;
    }
    iVar4 = iVar4 + 0x10;
  } while (iVar5 != iVar8);
LAB_0c2048b8:
  iVar4 = iVar8 + 1;
  if (*(int *)(param_2 + 0xf8) < iVar4) {
    iVar8 = FUN_0c1d05bc(iVar9,param_2 + 0xfc,0x10,param_2 + 0xf8,iVar4);
    if (iVar8 != 0) {
      return 0xffffffff;
    }
    iVar8 = *(int *)(param_2 + 0xf4);
    iVar4 = iVar8 + 1;
  }
  iVar5 = *(int *)(param_2 + 0xfc);
  *(int *)(param_2 + 0xf4) = iVar4;
  *(undefined4 *)(iVar5 + iVar8 * 0x10) = 0xffffffff;
  iVar5 = iVar5 + iVar8 * 0x10;
  *(byte *)(iVar5 + 4) = *(byte *)(iVar5 + 4) & 0xf8;
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_2 + 0xbc);
  if (0xd3 < param_3) {
    piVar7 = *(int **)(*(int *)(*(int *)(iVar9 + 0x10) + 0x38) + param_3 * 4);
    *piVar7 = *piVar7 + 1;
  }
  *(int *)(iVar5 + 0xc) = param_3;
  return 0x40000000;
LAB_0c204904:
  if (iVar8 == *(int *)(param_2 + 0xf0)) {
LAB_0c2047a8:
    uVar1 = FUN_0c202220(param_1,0x2cb3c0d8);
    return uVar1;
  }
LAB_0c204910:
  if (0 < *(int *)(param_2 + 0x7c)) {
    iVar4 = 0;
    piVar7 = *(int **)(param_2 + 0x74);
    do {
      if (((param_3 == *piVar7) && (piVar7[1] == 0)) && (iVar5 = piVar7[2], -1 < iVar5)) {
        if (iVar5 == iVar8) {
LAB_0c204954:
          uVar1 = FUN_0c202220(param_1,0x2cb3c12c);
          return uVar1;
        }
        while (iVar5 = *(int *)(*(int *)(param_2 + 0xcc) + iVar5 * 8), -1 < iVar5) {
          if (iVar5 == iVar8) goto LAB_0c204954;
        }
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 4;
    } while (iVar4 != *(int *)(param_2 + 0x7c));
  }
  if ((*(int *)(param_2 + 0x28) != 0) && (0 < *(int *)(param_2 + 0xf4))) {
    iVar4 = 0;
    iVar5 = *(int *)(param_2 + 0xfc);
    do {
      iVar4 = iVar4 + 1;
      if (param_3 == *(int *)(iVar5 + 0xc)) {
        iVar4 = *(int *)(iVar5 + 8);
        if (-1 < iVar4) {
          if (iVar4 == iVar8) goto LAB_0c204b24;
          while (iVar4 = *(int *)(*(int *)(param_2 + 0xcc) + iVar4 * 8), -1 < iVar4) {
            if (iVar4 == iVar8) {
LAB_0c204b24:
              uVar1 = FUN_0c202220(param_1,0x2cb3c150);
              return uVar1;
            }
          }
        }
        break;
      }
      iVar5 = iVar5 + 0x10;
    } while (iVar4 != *(int *)(param_2 + 0xf4));
  }
  if (((*(int *)(param_2 + 0x20) != 0) && (*(uint *)(param_2 + 0x24) < 2)) &&
     (*(int *)(param_2 + 0xf0) == iVar8)) {
    iVar9 = FUN_0c1d0ac0(iVar9,param_2,param_3);
    if (iVar9 != 0) {
      *(byte *)(iVar9 + 4) = (param_4 == 2) << 2 | 2U | *(byte *)(iVar9 + 4) & 0xf9;
      return 0x40000000;
    }
    return 0xffffffff;
  }
  if (param_4 == 3) {
    iVar8 = 1;
  }
  else {
    iVar8 = (uint)(param_4 == 4) << 1;
  }
  uVar1 = FUN_0c1d2998(iVar9,param_2,param_3);
  if (-1 < (int)uVar1) {
    iVar9 = *(int *)(param_2 + 0x74) + uVar1 * 0x10;
    *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) & 0x87 | (byte)(iVar8 << 3);
    *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(param_2 + 0xc0);
    *(uint *)(*(int *)(param_2 + 0xcc) + *(int *)(param_2 + 0xbc) * 8 + 4) = uVar1;
    *(uint *)(param_2 + 0xc0) = uVar1;
    iVar9 = *(int *)(param_2 + 0x74) + uVar1 * 0x10;
    *(byte *)(iVar9 + 0xc) = param_4 == 2 | 2U | *(byte *)(iVar9 + 0xc) & 0xfc;
    return uVar1;
  }
  return uVar1;
}


