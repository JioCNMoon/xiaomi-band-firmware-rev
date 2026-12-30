// FUN_0c718ff4 @ 0xc718ff4  (thumb)

uint FUN_0c718ff4(int *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  
  uVar3 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar3) {
    uVar3 = FUN_0c6427d0(0x2cc23a4c,0x2cd9e634);
  }
  if (param_1 == (int *)0x0) {
    return uVar3;
  }
  if (*(char *)((int)param_1 + 0x1e) != '\0') {
    uVar3 = FUN_0c714708(0x2cc238b4);
    if (uVar3 < 4) {
      return uVar3;
    }
    uVar2 = 0x2cc23af0;
    goto code_r0x0c6427d0;
  }
  piVar6 = (int *)param_1[4];
  iVar4 = 0;
  if (param_1 + 3 != piVar6) {
    do {
      piVar6 = (int *)piVar6[1];
      iVar4 = iVar4 + 1;
    } while (param_1 + 3 != piVar6);
    if (iVar4 != 0) {
      uVar3 = FUN_0c714708(0x2cc238b4);
      if (uVar3 < 4) {
        return uVar3;
      }
      uVar2 = 0x2cc23b18;
      goto code_r0x0c6427d0;
    }
  }
  bVar7 = (char)param_1[7] + 1;
  uVar9 = (uint)bVar7;
  *(byte *)((int)param_1 + 0x1d) = bVar7;
  uVar3 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc23a60,0x2cd9e6ec,uVar9);
  }
  uVar1 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x10] != '\0') {
    uVar3 = FUN_0c714708(0x2cc238b4);
    if (uVar3 < 4) {
      return uVar3;
    }
    uVar2 = 0x2cc23988;
    goto code_r0x0c6427d0;
  }
  if (*(byte *)((int)param_1 + 0x1e) == uVar9) {
    uVar3 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc239a8,uVar1);
    }
    FUN_0c642828(param_1[2]);
    piVar6 = (int *)param_1[6];
    piVar10 = param_1 + 5;
    piVar8 = (int *)piVar6[1];
    if (piVar6 != piVar10) {
      if (uVar9 == 0) {
        do {
          if ((char)piVar6[4] != '\0') {
            if ((code *)piVar6[5] != (code *)0x0) {
              (*(code *)piVar6[5])(*(undefined2 *)(*param_1 + 0xe),piVar6[3],1);
            }
            if (piVar6[3] != 0) {
              FUN_0c5f9cf0();
            }
            iVar4 = *piVar6;
            *(int *)piVar6[1] = iVar4;
            *(int *)(iVar4 + 4) = piVar6[1];
            *piVar6 = 0;
            piVar6[1] = 0;
            FUN_0c5f9cf0(piVar6);
          }
          bVar12 = piVar8 != piVar10;
          piVar6 = piVar8;
          piVar8 = (int *)piVar8[1];
        } while (bVar12);
      }
      else if (uVar9 - 1 < 2) {
        do {
          if ((char)param_1[7] == '\0') {
            if ((char)piVar6[4] == '\0') {
LAB_0c718d18:
              if ((code *)piVar6[5] != (code *)0x0) {
                (*(code *)piVar6[5])(*(undefined2 *)(*param_1 + 0xe),piVar6[3],0);
              }
              if (piVar6[3] != 0) {
                FUN_0c5f9cf0();
              }
              iVar4 = *piVar6;
              *(int *)piVar6[1] = iVar4;
              *(int *)(iVar4 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
              FUN_0c5f9cf0(piVar6);
            }
          }
          else if (((char)piVar6[4] == '\0') && (uVar9 == 2)) goto LAB_0c718d18;
          bVar12 = piVar10 != piVar8;
          piVar6 = piVar8;
          piVar8 = (int *)piVar8[1];
        } while (bVar12);
      }
      else {
        do {
          if ((char)param_1[7] == '\0') {
            piVar6 = (int *)piVar8[1];
            if (piVar10 != piVar8) goto LAB_0c718cda;
            break;
          }
          bVar12 = piVar10 != piVar8;
          piVar8 = (int *)piVar8[1];
        } while (bVar12);
      }
    }
    iVar4 = param_1[2];
    goto FUN_0c642850;
  }
  pbVar5 = (byte *)0x200e16e4;
  bVar12 = (char)param_1[7] != '\0';
  if (bVar12) {
    uVar3 = 2;
  }
  else {
    pbVar5 = (byte *)0x200e1724;
    uVar3 = uVar9;
  }
  if (!bVar12) {
    uVar3 = 3;
  }
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    if (*pbVar5 != uVar9) {
      if (pbVar5[0x20] == uVar9) {
        pbVar5 = pbVar5 + 0x20;
      }
      else {
        if ((uVar3 != 3) || (pbVar5[0x40] != uVar9)) goto LAB_0c718da0;
        pbVar5 = pbVar5 + 0x40;
      }
    }
  }
  else if (pbVar5[0x10] == uVar9) {
    pbVar5 = pbVar5 + 0x10;
  }
  else if (pbVar5[0x30] == uVar9) {
    pbVar5 = pbVar5 + 0x30;
  }
  else {
    if ((uVar3 != 3) || (pbVar5[0x50] != uVar9)) {
LAB_0c718da0:
      iVar4 = FUN_0c714708(0x2cc238b4);
      if (iVar4 == 0) {
        return 0;
      }
      uVar2 = 0x2cc238dc;
      goto code_r0x0c6427d0;
    }
    pbVar5 = pbVar5 + 0x50;
  }
  uVar11 = *(uint *)(pbVar5 + 2);
  uVar9 = *(uint *)(pbVar5 + 6);
  uVar3 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc239d8,uVar11 & 0xffff,uVar11 >> 0x10,uVar9 & 0xffff,uVar9 >> 0x10);
  }
  iVar4 = FUN_0c641ca4(uVar1,uVar11);
  if (iVar4 == 0) {
    *(byte *)((int)param_1 + 0x1f) = bVar7;
    *(undefined1 *)(param_1 + 0x10) = 1;
    iVar4 = FUN_0c64288c();
    param_1[0x11] = iVar4;
    uVar1 = *(undefined2 *)(pbVar5 + 10);
    iVar4 = param_1[9];
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
      return 5;
    }
    *(int **)(iVar4 + 0x90) = param_1;
    FUN_0c641480();
    FUN_0c21bd0c();
    if (*(char *)(iVar4 + 0x88) == '\x01') {
      iVar4 = FUN_0c223b84(iVar4,0xc701bc9,uVar1);
    }
    else {
      iVar4 = FUN_0c223b84(iVar4,0xc701bc9,uVar1);
    }
    if (iVar4 == 0) {
      return 0;
    }
    FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
    return 0x12;
  }
  iVar4 = FUN_0c714708(0x2cc238b4);
  if (iVar4 == 0) {
    return 0;
  }
  uVar2 = 0x2cc23a14;
code_r0x0c6427d0:
  uVar3 = FUN_0c130cf8(6,uVar2);
  return uVar3;
LAB_0c718cda:
  do {
    bVar12 = piVar10 != piVar6;
    piVar6 = (int *)piVar6[1];
  } while (bVar12);
  iVar4 = param_1[2];
FUN_0c642850:
  if (iVar4 != 0) {
    uVar3 = FUN_0c144f08();
    return uVar3;
  }
  uVar3 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return uVar3;
}


