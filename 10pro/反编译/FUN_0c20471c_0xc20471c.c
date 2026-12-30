// FUN_0c20471c @ 0xc20471c  (thumb)

int FUN_0c20471c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int iVar3;
  uint in_r12;
  int iVar4;
  uint in_lr;
  char in_ZR;
  
  while ((in_ZR != '\0' && (in_lr != 0x18))) {
    do {
      param_4 = *(int *)(param_3 + 8);
      if (param_4 < 0) {
        iVar3 = *(int *)(unaff_r5 + 0xbc);
        if (((*(int *)(unaff_r5 + 0x20) == 0) || (*(int *)(unaff_r5 + 0x24) != 0)) ||
           (*(int *)(unaff_r5 + 0xf4) < 1)) goto LAB_0c204748;
        iVar1 = *(int *)(unaff_r5 + 0xfc);
        iVar4 = 0;
        goto LAB_0c204a9c;
      }
      param_3 = param_2 + param_4 * 0x10;
    } while (unaff_r4 != *(int *)(param_2 + param_4 * 0x10));
    in_r12 = (uint)*(byte *)(param_3 + 0xc);
    in_ZR = (*(byte *)(param_3 + 0xc) & 2) == 0;
    in_lr = in_r12 & 0x78;
  }
  if (0x3fffffff < param_4) {
    iVar3 = *(int *)(unaff_r5 + 0xbc);
LAB_0c204904:
    if (iVar3 == *(int *)(unaff_r5 + 0xf0)) goto LAB_0c2047a8;
    goto LAB_0c204910;
  }
  iVar3 = *(int *)(unaff_r5 + 0xbc);
  if (*(int *)(param_3 + 4) == iVar3) {
    if (((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x6e) << 0x1f)) && (unaff_r8 == 3)) &&
       ((in_r12 & 0x78) == 8)) goto LAB_0c204910;
LAB_0c2047a8:
    iVar3 = FUN_0c202220(param_1,0x2cb3c0d8);
    return iVar3;
  }
  if (((in_r12 & 0x78) == 0x18) && (*(int *)(param_3 + 4) + 2 == iVar3)) goto LAB_0c2047a8;
  goto LAB_0c204748;
  while (iVar1 = iVar1 + 0x10, *(int *)(unaff_r5 + 0xf4) != iVar4) {
LAB_0c204a9c:
    iVar4 = iVar4 + 1;
    if (unaff_r4 == *(int *)(iVar1 + 0xc)) {
      if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1e) < 0) goto LAB_0c204904;
      break;
    }
  }
LAB_0c204748:
  if ((1 < unaff_r8 - 3U) && (*(int *)(unaff_r5 + 0xf0) == iVar3)) {
    iVar4 = *(int *)(unaff_r5 + 0x88);
    while( true ) {
      iVar1 = iVar4 + -1;
      if (iVar4 < 1) break;
      iVar4 = iVar1;
      if (unaff_r4 == *(int *)(*(int *)(unaff_r5 + 0x80) + iVar1 * 0x10)) {
        iVar3 = FUN_0c202220(param_1,0x2cb3c104);
        return iVar3;
      }
    }
  }
LAB_0c204910:
  if (0 < *(int *)(unaff_r5 + 0x7c)) {
    iVar4 = 0;
    piVar2 = *(int **)(unaff_r5 + 0x74);
    do {
      if (((unaff_r4 == *piVar2) && (piVar2[1] == 0)) && (iVar1 = piVar2[2], -1 < iVar1)) {
        if (iVar1 == iVar3) {
LAB_0c204954:
          iVar3 = FUN_0c202220(param_1,0x2cb3c12c);
          return iVar3;
        }
        while (iVar1 = *(int *)(*(int *)(unaff_r5 + 0xcc) + iVar1 * 8), -1 < iVar1) {
          if (iVar1 == iVar3) goto LAB_0c204954;
        }
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar4 != *(int *)(unaff_r5 + 0x7c));
  }
  if ((*(int *)(unaff_r5 + 0x28) != 0) && (0 < *(int *)(unaff_r5 + 0xf4))) {
    iVar4 = 0;
    iVar1 = *(int *)(unaff_r5 + 0xfc);
    do {
      iVar4 = iVar4 + 1;
      if (unaff_r4 == *(int *)(iVar1 + 0xc)) {
        iVar4 = *(int *)(iVar1 + 8);
        if (-1 < iVar4) {
          if (iVar4 == iVar3) goto LAB_0c204b24;
          while (iVar4 = *(int *)(*(int *)(unaff_r5 + 0xcc) + iVar4 * 8), -1 < iVar4) {
            if (iVar4 == iVar3) {
LAB_0c204b24:
              iVar3 = FUN_0c202220(param_1,0x2cb3c150);
              return iVar3;
            }
          }
        }
        break;
      }
      iVar1 = iVar1 + 0x10;
    } while (iVar4 != *(int *)(unaff_r5 + 0xf4));
  }
  if (((*(int *)(unaff_r5 + 0x20) == 0) || (1 < *(uint *)(unaff_r5 + 0x24))) ||
     (*(int *)(unaff_r5 + 0xf0) != iVar3)) {
    if (unaff_r8 == 3) {
      iVar3 = 1;
    }
    else {
      iVar3 = (uint)(unaff_r8 == 4) << 1;
    }
    iVar4 = FUN_0c1d2998();
    if (-1 < iVar4) {
      iVar1 = *(int *)(unaff_r5 + 0x74) + iVar4 * 0x10;
      *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) & 0x87 | (byte)(iVar3 << 3);
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(unaff_r5 + 0xbc);
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(unaff_r5 + 0xc0);
      *(int *)(*(int *)(unaff_r5 + 0xcc) + *(int *)(unaff_r5 + 0xbc) * 8 + 4) = iVar4;
      *(int *)(unaff_r5 + 0xc0) = iVar4;
      iVar3 = *(int *)(unaff_r5 + 0x74) + iVar4 * 0x10;
      *(byte *)(iVar3 + 0xc) = unaff_r8 == 2 | 2U | *(byte *)(iVar3 + 0xc) & 0xfc;
    }
  }
  else {
    iVar3 = FUN_0c1d0ac0();
    if (iVar3 == 0) {
      iVar4 = -1;
    }
    else {
      *(byte *)(iVar3 + 4) = (unaff_r8 == 2) << 2 | 2U | *(byte *)(iVar3 + 4) & 0xf9;
      iVar4 = 0x40000000;
    }
  }
  return iVar4;
}


