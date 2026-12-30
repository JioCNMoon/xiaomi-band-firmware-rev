// FUN_0c55ce40 @ 0xc55ce40  (thumb)

void FUN_0c55ce40(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  
  iVar5 = iRam2011ce2c;
  if (iRam2011ce2c == 0) {
    return;
  }
  if (param_2 == 0) {
    piVar7 = (int *)(iRam2011ce2c + 4);
  }
  else {
    piVar7 = (int *)(iRam2011ce2c + 0x24);
  }
  iVar9 = 0;
  uStack_70 = param_1 * 0x15180 + *(int *)(iRam2011ce2c + 0x4c);
  iStack_6c = 0;
  FUN_0c134a70(&uStack_70,auStack_54);
  piVar7[1] = iStack_48;
  *piVar7 = iStack_44 + 1;
  uVar1 = *(uint *)(iVar5 + 0x48);
  uVar8 = (uint)*(byte *)(iVar5 + 0x45);
  uVar13 = (uint)*(byte *)(iVar5 + 0x44);
  if (((uVar1 == 0) || (uVar8 == 0)) || (uVar13 == 0)) {
    FUN_0c130d20(3,0x2cbd6578,0x2cbd6454,0x2cd36d58,uVar1,uVar8,uVar13);
    piVar7[6] = 0;
    *(undefined2 *)(piVar7 + 7) = 0x100;
    return;
  }
  if (iRam2011ccec < 1) {
    iVar10 = -1;
LAB_0c55cf88:
    if (iStack_6c < (int)(uint)(uStack_70 < uVar1)) goto LAB_0c55cf50;
  }
  else {
    iVar11 = -1;
    iVar12 = -1;
    iVar10 = -1;
    iVar4 = 0x2011cce8;
    do {
      if (*(char *)(iVar4 + 0x65) == '\0') {
        if (iVar12 == -1) {
          iVar12 = iVar9;
        }
        iVar10 = iVar9;
        if ((int)(uint)(uStack_70 < *(uint *)(iVar4 + 0x58)) <= iStack_6c) {
          iVar11 = iVar9;
        }
      }
      iVar9 = iVar9 + 1;
      iVar4 = iVar4 + 0x14;
    } while (iVar9 != iRam2011ccec);
    if (iVar12 == -1) goto LAB_0c55cf88;
    if (iStack_6c < (int)(uint)(uStack_70 < *(uint *)(iVar12 * 0x14 + 0x2011cd40)))
    goto LAB_0c55cf50;
    if (((iVar10 != -1) && (iVar11 != -1)) &&
       ((int)(uint)(*(uint *)(iVar10 * 0x14 + 0x2011cd44) < uStack_70) <= -iStack_6c)) {
      iVar9 = iVar11 * 0x14;
      uStack_60 = *(uint *)(iVar9 + 0x2011cd40);
      if (((int)(uint)(uStack_70 < uStack_60) <= iStack_6c) &&
         ((int)(uint)(*(uint *)(iVar9 + 0x2011cd44) < uStack_70) <= -iStack_6c)) {
        iStack_5c = 0;
        FUN_0c134a70(&uStack_60,auStack_54);
        piVar7[2] = iStack_44 + 1;
        piVar7[4] = iStack_48;
        uStack_60 = *(uint *)(iVar9 + 0x2011cd44);
        iStack_5c = 0;
        FUN_0c134a70(&uStack_60,auStack_54);
        iVar10 = iStack_6c;
        uVar1 = uStack_70;
        piVar7[3] = iStack_44 + 1;
        piVar7[5] = iStack_48;
        iVar9 = FUN_0c67e758(uStack_70 - *(uint *)(iVar9 + 0x2011cd40),
                             iStack_6c - (uint)(uStack_70 < *(uint *)(iVar9 + 0x2011cd40)),0x15180,0
                            );
        *(undefined2 *)(piVar7 + 7) = 1;
        piVar7[6] = iVar9 + 1;
        uVar8 = *(uint *)(iVar5 + 0x108);
        bVar14 = uVar8 < uVar1;
        if (-iVar10 < (int)(uint)bVar14) {
          uVar8 = 1;
        }
        uVar3 = (undefined1)uVar8;
        if ((int)(uint)bVar14 <= -iVar10) {
          uVar3 = 0;
        }
        *(undefined1 *)((int)piVar7 + 0x1e) = uVar3;
        return;
      }
      if (iVar11 < iRam2011ccec + -1) goto LAB_0c55cf50;
    }
  }
  if (*(char *)(iVar5 + 2) == '\0') {
LAB_0c55cf50:
    *(undefined2 *)(piVar7 + 7) = 0x100;
    return;
  }
  if (*(char *)(iVar5 + 0x10c) == '\0') {
    if (uVar8 - 0xc < 8) {
      iStack_78 = 5;
      iStack_74 = 0;
    }
    else if (uVar8 - 0x14 < 0x28) {
      iStack_74 = uVar8 - 0x13;
      iStack_78 = uVar8 - 0xe;
    }
    else {
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88,uVar8);
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68,uVar8);
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88,uVar8);
      uVar1 = *(uint *)(iVar5 + 0x48);
      iStack_78 = -1;
      iStack_74 = -1;
    }
  }
  else {
    iStack_78 = -1;
    iStack_74 = -1;
  }
  iVar5 = 0;
  do {
    iVar9 = iVar5;
    uVar2 = uVar1;
    uVar1 = uVar8 * 0x15180 + uVar2;
    iVar5 = iVar9 + (uint)CARRY4(uVar8 * 0x15180,uVar2);
  } while ((int)((iStack_6c - iVar5) - (uint)(uStack_70 < uVar1)) < 0 ==
           (SBORROW4(iStack_6c,iVar5) != SBORROW4(iStack_6c - iVar5,(uint)(uStack_70 < uVar1))));
  iVar5 = FUN_0c67e758(uStack_70 - uVar2,(iStack_6c - iVar9) - (uint)(uStack_70 < uVar2),0x15180,0);
  *(undefined1 *)((int)piVar7 + 0x1e) = 1;
  if ((iVar5 < (int)uVar13) &&
     ((iVar10 == -1 || (iVar9 != 0 || *(uint *)(iVar10 * 0x14 + 0x2011cd40) != uVar2)))) {
    uStack_68 = uVar2;
    iStack_64 = iVar9;
    FUN_0c134a70(&uStack_68,auStack_54);
    uVar1 = (uVar13 - 1) * 0x15180;
    piVar7[2] = iStack_44 + 1;
    uStack_60 = uVar1 + uVar2;
    iStack_5c = iVar9 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,uVar2);
    piVar7[4] = iStack_48;
    FUN_0c134a70(&uStack_60,auStack_54);
    piVar7[3] = iStack_44 + 1;
    piVar7[5] = iStack_48;
    iVar5 = FUN_0c67e758(uStack_70 - uStack_68,
                         (iStack_6c - iStack_64) - (uint)(uStack_70 < uStack_68),0x15180,0);
    piVar7[6] = iVar5 + 1;
    *(undefined2 *)(piVar7 + 7) = 1;
    return;
  }
  if (iStack_74 != -1) {
    if (iVar5 < iStack_74) {
      uVar3 = 3;
      iStack_74 = iStack_74 - iVar5;
      goto LAB_0c55d06c;
    }
    if (iVar5 <= iStack_74 + 9) {
      uVar1 = iStack_74 * 0x15180;
      uStack_68 = uVar1 + uVar2;
      iStack_64 = iVar9 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,uVar2);
      if (iVar10 != -1) {
        uVar8 = *(uint *)(iVar10 * 0x14 + 0x2011cd40);
        if (iVar9 == 0 && uVar8 == uVar2) {
          uVar6 = *(uint *)(iVar10 * 0x14 + 0x2011cd44);
          if (-iStack_64 < (int)(uint)(uVar6 < uStack_68)) {
            if ((int)(uVar13 - 1) < iStack_74) goto LAB_0c55d10c;
            uVar8 = (uVar13 - 1) * 0x15180 + uVar8;
            if (uVar6 != uVar8) {
              if ((uVar8 <= uVar6) && ((int)(uint)(uVar8 < uStack_68) <= -iStack_64)) {
                uStack_68 = uVar6 + 0x15180;
                iStack_64 = 0;
              }
              goto LAB_0c55d10c;
            }
            if (-iStack_64 < (int)(uint)(uVar6 < uStack_68)) goto LAB_0c55d10c;
          }
          uStack_68 = uVar6 + 0x15180;
          iStack_64 = 0;
          goto LAB_0c55d10c;
        }
      }
      if (iStack_74 < (int)uVar13) {
        uStack_68 = uVar13 * 0x15180 + uVar2;
        iStack_64 = iVar9 + (uint)CARRY4(uVar13 * 0x15180,uVar2);
      }
LAB_0c55d10c:
      FUN_0c134a70(&uStack_68,auStack_54);
      piVar7[2] = iStack_44 + 1;
      uVar1 = uVar1 + 0xbdd80;
      uStack_60 = uVar1 + uVar2;
      piVar7[4] = iStack_48;
      iStack_5c = iVar9 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,uVar2);
      FUN_0c134a70(&uStack_60,auStack_54);
      piVar7[3] = iStack_44 + 1;
      piVar7[5] = iStack_48;
      iVar9 = FUN_0c67e758(uStack_70 - uStack_68,
                           (iStack_6c - iStack_64) - (uint)(uStack_70 < uStack_68),0x15180,0);
      if (iStack_78 == iVar5) {
        uVar3 = 2;
      }
      else {
        uVar3 = 3;
      }
      piVar7[6] = iVar9 + 1;
      *(undefined1 *)((int)piVar7 + 0x1d) = 0;
      *(undefined1 *)(piVar7 + 7) = uVar3;
      return;
    }
  }
  uVar3 = 1;
  iStack_74 = uVar8 - iVar5;
LAB_0c55d06c:
  piVar7[6] = iStack_74;
  *(undefined1 *)(piVar7 + 7) = uVar3;
  *(undefined1 *)((int)piVar7 + 0x1d) = 1;
  return;
}


