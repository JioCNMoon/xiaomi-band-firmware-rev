// FUN_0c718d44 @ 0xc718d44  (thumb)

uint FUN_0c718d44(int *param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar1 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x10] != '\0') {
    uVar4 = FUN_0c714708(0x2cc238b4);
    if (uVar4 < 4) {
      return uVar4;
    }
    uVar3 = 0x2cc23988;
    goto code_r0x0c6427d0;
  }
  if (*(byte *)((int)param_1 + 0x1e) == param_2) {
    uVar4 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc239a8,uVar1);
    }
    FUN_0c642828(param_1[2]);
    piVar6 = (int *)param_1[6];
    piVar8 = param_1 + 5;
    piVar7 = (int *)piVar6[1];
    if (piVar6 != piVar8) {
      if (param_2 == 0) {
        do {
          if ((char)piVar6[4] != '\0') {
            if ((code *)piVar6[5] != (code *)0x0) {
              (*(code *)piVar6[5])(*(undefined2 *)(*param_1 + 0xe),piVar6[3],1);
            }
            if (piVar6[3] != 0) {
              FUN_0c5f9cf0();
            }
            iVar2 = *piVar6;
            *(int *)piVar6[1] = iVar2;
            *(int *)(iVar2 + 4) = piVar6[1];
            *piVar6 = 0;
            piVar6[1] = 0;
            FUN_0c5f9cf0(piVar6);
          }
          bVar11 = piVar7 != piVar8;
          piVar6 = piVar7;
          piVar7 = (int *)piVar7[1];
        } while (bVar11);
      }
      else if (param_2 - 1 < 2) {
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
              iVar2 = *piVar6;
              *(int *)piVar6[1] = iVar2;
              *(int *)(iVar2 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
              FUN_0c5f9cf0(piVar6);
            }
          }
          else if (((char)piVar6[4] == '\0') && (param_2 == 2)) goto LAB_0c718d18;
          bVar11 = piVar8 != piVar7;
          piVar6 = piVar7;
          piVar7 = (int *)piVar7[1];
        } while (bVar11);
      }
      else {
        do {
          if ((char)param_1[7] == '\0') {
            piVar6 = (int *)piVar7[1];
            if (piVar8 != piVar7) goto LAB_0c718cda;
            break;
          }
          bVar11 = piVar8 != piVar7;
          piVar7 = (int *)piVar7[1];
        } while (bVar11);
      }
    }
    iVar2 = param_1[2];
    goto FUN_0c642850;
  }
  pbVar5 = (byte *)0x200e16e4;
  bVar11 = (char)param_1[7] != '\0';
  if (bVar11) {
    uVar4 = 2;
  }
  else {
    pbVar5 = (byte *)0x200e1724;
    uVar4 = param_2;
  }
  if (!bVar11) {
    uVar4 = 3;
  }
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    if (*pbVar5 != param_2) {
      if (pbVar5[0x20] == param_2) {
        pbVar5 = pbVar5 + 0x20;
      }
      else {
        if ((uVar4 != 3) || (pbVar5[0x40] != param_2)) goto LAB_0c718da0;
        pbVar5 = pbVar5 + 0x40;
      }
    }
  }
  else if (pbVar5[0x10] == param_2) {
    pbVar5 = pbVar5 + 0x10;
  }
  else if (pbVar5[0x30] == param_2) {
    pbVar5 = pbVar5 + 0x30;
  }
  else {
    if ((uVar4 != 3) || (pbVar5[0x50] != param_2)) {
LAB_0c718da0:
      iVar2 = FUN_0c714708(0x2cc238b4);
      if (iVar2 == 0) {
        return 0;
      }
      uVar3 = 0x2cc238dc;
      goto code_r0x0c6427d0;
    }
    pbVar5 = pbVar5 + 0x50;
  }
  uVar10 = *(uint *)(pbVar5 + 2);
  uVar9 = *(uint *)(pbVar5 + 6);
  uVar4 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar4) {
    FUN_0c6427d0(0x2cc239d8,uVar10 & 0xffff,uVar10 >> 0x10,uVar9 & 0xffff,uVar9 >> 0x10);
  }
  iVar2 = FUN_0c641ca4(uVar1,uVar10);
  if (iVar2 == 0) {
    *(char *)((int)param_1 + 0x1f) = (char)param_2;
    *(undefined1 *)(param_1 + 0x10) = 1;
    iVar2 = FUN_0c64288c();
    param_1[0x11] = iVar2;
    uVar1 = *(undefined2 *)(pbVar5 + 10);
    iVar2 = param_1[9];
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
      return 5;
    }
    *(int **)(iVar2 + 0x90) = param_1;
    FUN_0c641480();
    FUN_0c21bd0c();
    if (*(char *)(iVar2 + 0x88) == '\x01') {
      iVar2 = FUN_0c223b84(iVar2,0xc701bc9,uVar1);
    }
    else {
      iVar2 = FUN_0c223b84(iVar2,0xc701bc9,uVar1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
    return 0x12;
  }
  iVar2 = FUN_0c714708(0x2cc238b4);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = 0x2cc23a14;
code_r0x0c6427d0:
  uVar4 = FUN_0c130cf8(6,uVar3);
  return uVar4;
LAB_0c718cda:
  do {
    bVar11 = piVar8 != piVar6;
    piVar6 = (int *)piVar6[1];
  } while (bVar11);
  iVar2 = param_1[2];
FUN_0c642850:
  if (iVar2 != 0) {
    uVar4 = FUN_0c144f08();
    return uVar4;
  }
  uVar4 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return uVar4;
}


