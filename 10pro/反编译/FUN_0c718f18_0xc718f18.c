// FUN_0c718f18 @ 0xc718f18  (thumb)

uint FUN_0c718f18(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  uVar5 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar5) {
    uVar5 = FUN_0c6427d0(0x2cc23a4c,0x2cd9e620);
  }
  if (param_1 == (int *)0x0) {
    return uVar5;
  }
  param_1[0xf] = param_1[0xf] + 1;
  if (*(char *)((int)param_1 + 0x1e) == *(char *)((int)param_1 + 0x1d)) {
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar5) {
      uVar5 = FUN_0c6427d0(0x2cc23a7c);
    }
    param_1[0xf] = 0;
    *(undefined1 *)((int)param_1 + 0x41) = 0;
    return uVar5;
  }
  if ((char)param_1[8] == *(char *)((int)param_1 + 0x1d)) {
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar5) goto LAB_0c718fac;
LAB_0c718f48:
    bVar1 = *(byte *)((int)param_1 + 0x1d);
    uVar5 = FUN_0c714708(0x2cc238b4);
  }
  else {
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc23aa8);
    }
    param_1[0xf] = 0;
    *(undefined1 *)((int)param_1 + 0x41) = 0;
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (uVar5 < 4) goto LAB_0c718f48;
LAB_0c718fac:
    FUN_0c6427d0(0x2cc23ad4,0x2cd9e620,param_1[0xf]);
    bVar1 = *(byte *)((int)param_1 + 0x1d);
    uVar5 = FUN_0c714708(0x2cc238b4);
  }
  uVar10 = (uint)bVar1;
  if (3 < uVar5) {
    uVar5 = FUN_0c6427d0(0x2cc23a60,0x2cd9e6ec,uVar10);
  }
  if (uVar10 == 3) {
    return uVar5;
  }
  uVar2 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x10] != '\0') {
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (uVar5 < 4) {
      return uVar5;
    }
    uVar4 = 0x2cc23988;
    goto code_r0x0c6427d0;
  }
  if (*(byte *)((int)param_1 + 0x1e) == uVar10) {
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc239a8,uVar2);
    }
    FUN_0c642828(param_1[2]);
    piVar7 = (int *)param_1[6];
    piVar9 = param_1 + 5;
    piVar8 = (int *)piVar7[1];
    if (piVar7 != piVar9) {
      if (uVar10 == 0) {
        do {
          if ((char)piVar7[4] != '\0') {
            if ((code *)piVar7[5] != (code *)0x0) {
              (*(code *)piVar7[5])(*(undefined2 *)(*param_1 + 0xe),piVar7[3],1);
            }
            if (piVar7[3] != 0) {
              FUN_0c5f9cf0();
            }
            iVar3 = *piVar7;
            *(int *)piVar7[1] = iVar3;
            *(int *)(iVar3 + 4) = piVar7[1];
            *piVar7 = 0;
            piVar7[1] = 0;
            FUN_0c5f9cf0(piVar7);
          }
          bVar12 = piVar8 != piVar9;
          piVar7 = piVar8;
          piVar8 = (int *)piVar8[1];
        } while (bVar12);
      }
      else if (uVar10 - 1 < 2) {
        do {
          if ((char)param_1[7] == '\0') {
            if ((char)piVar7[4] == '\0') {
LAB_0c718d18:
              if ((code *)piVar7[5] != (code *)0x0) {
                (*(code *)piVar7[5])(*(undefined2 *)(*param_1 + 0xe),piVar7[3],0);
              }
              if (piVar7[3] != 0) {
                FUN_0c5f9cf0();
              }
              iVar3 = *piVar7;
              *(int *)piVar7[1] = iVar3;
              *(int *)(iVar3 + 4) = piVar7[1];
              *piVar7 = 0;
              piVar7[1] = 0;
              FUN_0c5f9cf0(piVar7);
            }
          }
          else if (((char)piVar7[4] == '\0') && (uVar10 == 2)) goto LAB_0c718d18;
          bVar12 = piVar9 != piVar8;
          piVar7 = piVar8;
          piVar8 = (int *)piVar8[1];
        } while (bVar12);
      }
      else {
        do {
          if ((char)param_1[7] == '\0') {
            piVar7 = (int *)piVar8[1];
            if (piVar9 != piVar8) goto LAB_0c718cda;
            break;
          }
          bVar12 = piVar9 != piVar8;
          piVar8 = (int *)piVar8[1];
        } while (bVar12);
      }
    }
    iVar3 = param_1[2];
FUN_0c642850:
    if (iVar3 == 0) {
      uVar5 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
      return uVar5;
    }
    uVar5 = FUN_0c144f08();
    return uVar5;
  }
  pbVar6 = (byte *)0x200e16e4;
  bVar12 = (char)param_1[7] != '\0';
  if (bVar12) {
    uVar5 = 2;
  }
  else {
    pbVar6 = (byte *)0x200e1724;
    uVar5 = uVar10;
  }
  if (!bVar12) {
    uVar5 = 3;
  }
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    if (*pbVar6 != uVar10) {
      if (pbVar6[0x20] == uVar10) {
        pbVar6 = pbVar6 + 0x20;
      }
      else {
        if ((uVar5 != 3) || (pbVar6[0x40] != uVar10)) goto LAB_0c718da0;
        pbVar6 = pbVar6 + 0x40;
      }
    }
  }
  else if (pbVar6[0x10] == uVar10) {
    pbVar6 = pbVar6 + 0x10;
  }
  else if (pbVar6[0x30] == uVar10) {
    pbVar6 = pbVar6 + 0x30;
  }
  else {
    if ((uVar5 != 3) || (pbVar6[0x50] != uVar10)) {
LAB_0c718da0:
      iVar3 = FUN_0c714708(0x2cc238b4);
      if (iVar3 == 0) {
        return 0;
      }
      uVar4 = 0x2cc238dc;
      goto code_r0x0c6427d0;
    }
    pbVar6 = pbVar6 + 0x50;
  }
  uVar11 = *(uint *)(pbVar6 + 2);
  uVar10 = *(uint *)(pbVar6 + 6);
  uVar5 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar5) {
    FUN_0c6427d0(0x2cc239d8,uVar11 & 0xffff,uVar11 >> 0x10,uVar10 & 0xffff,uVar10 >> 0x10);
  }
  iVar3 = FUN_0c641ca4(uVar2,uVar11);
  if (iVar3 == 0) {
    *(byte *)((int)param_1 + 0x1f) = bVar1;
    *(undefined1 *)(param_1 + 0x10) = 1;
    iVar3 = FUN_0c64288c();
    param_1[0x11] = iVar3;
    uVar2 = *(undefined2 *)(pbVar6 + 10);
    iVar3 = param_1[9];
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
      return 5;
    }
    *(int **)(iVar3 + 0x90) = param_1;
    FUN_0c641480();
    FUN_0c21bd0c();
    if (*(char *)(iVar3 + 0x88) == '\x01') {
      iVar3 = FUN_0c223b84(iVar3,0xc701bc9,uVar2);
    }
    else {
      iVar3 = FUN_0c223b84(iVar3,0xc701bc9,uVar2);
    }
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
      return 0x12;
    }
    return 0;
  }
  iVar3 = FUN_0c714708(0x2cc238b4);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = 0x2cc23a14;
code_r0x0c6427d0:
  uVar5 = FUN_0c130cf8(6,uVar4);
  return uVar5;
LAB_0c718cda:
  do {
    bVar12 = piVar9 != piVar7;
    piVar7 = (int *)piVar7[1];
  } while (bVar12);
  iVar3 = param_1[2];
  goto FUN_0c642850;
}


