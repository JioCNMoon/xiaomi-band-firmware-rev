// FUN_0c5a887c @ 0xc5a887c  (thumb)

void FUN_0c5a887c(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  char cStack_c;
  
  *param_2 = *(undefined2 *)(param_1 + 0x158);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x164);
  *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_1 + 0x99);
  param_2[7] = *(undefined2 *)(param_1 + 0x186);
  if (**(char **)(param_1 + 0x420) == '\x7f') {
    *(undefined1 *)(param_2 + 0x1e) = 0;
    uVar2 = *(ushort *)(param_1 + 0x158);
  }
  else {
    *(undefined1 *)(param_2 + 0x1e) = 1;
    *(undefined1 *)(param_2 + 0x20) = **(undefined1 **)(param_1 + 0x420);
    *(undefined4 *)(param_2 + 0x22) = *(undefined4 *)(param_1 + 0x424);
    uVar7 = *(undefined4 *)(param_1 + 0x290);
    *(undefined1 *)(param_2 + 0x26) = 1;
    *(undefined4 *)(param_2 + 0x24) = uVar7;
    uVar1 = *(undefined2 *)(param_1 + 0x2a8);
    *(undefined1 *)(param_2 + 0x28) = 1;
    param_2[0x27] = uVar1;
    fVar10 = *(float *)(param_1 + 0x268);
    fVar9 = *(float *)(param_1 + 0x5e4);
    if (fVar10 == fVar9 || fVar10 < fVar9 != (NAN(fVar10) || NAN(fVar9))) {
      sVar4 = 0;
    }
    else {
      sVar4 = (ushort)(0.0 < fVar10 - fVar9) * (short)(int)(fVar10 - fVar9);
    }
    param_2[0x29] = sVar4;
    *(undefined1 *)(param_2 + 0x2a) = 1;
    if (**(byte **)(param_1 + 0x420) < 2) {
      fVar9 = 0.5;
    }
    else {
      fVar9 = 0.6;
    }
    cStack_c = (0.0 < (float)uRam201041ae * fVar9) * (char)(int)((float)uRam201041ae * fVar9);
    *(undefined1 *)(param_2 + 0x2b) = 1;
    *(char *)((int)param_2 + 0x55) = cStack_c;
    if (*(uint *)(param_1 + 0x5e8) < *(uint *)(param_1 + 0x288)) {
      iVar5 = *(uint *)(param_1 + 0x288) - *(uint *)(param_1 + 0x5e8);
    }
    else {
      iVar5 = 0;
    }
    *(int *)(param_2 + 0x2c) = iVar5;
    uVar2 = *(ushort *)(param_1 + 0x158);
  }
  if (uVar2 < 0x10) {
    switch(uVar2) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      *(undefined1 *)(param_2 + 8) = 1;
      uVar7 = *(undefined4 *)(param_1 + 600);
      *(undefined1 *)(param_2 + 0xc) = 1;
      *(undefined4 *)(param_2 + 10) = uVar7;
      uVar7 = *(undefined4 *)(param_1 + 0x26c);
      *(undefined1 *)(param_2 + 0x10) = 1;
      *(undefined4 *)(param_2 + 0xe) = uVar7;
      uVar6 = (uint)*(ushort *)(param_1 + 0x24a);
      *(uint *)(param_2 + 0x12) = uVar6;
      if (*(char *)(param_1 + 0x5f4) != '\0') {
        bVar8 = 0xe0f < uVar6;
        if (bVar8) {
          uVar6 = 0xe10;
        }
        if (bVar8) {
          *(uint *)(param_2 + 0x12) = uVar6;
        }
      }
      *(undefined4 *)(param_2 + 0x42) = *(undefined4 *)(param_1 + 0x260);
      *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x274);
      *(undefined4 *)(param_2 + 0x46) = *(undefined4 *)(param_1 + 0x278);
      *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(param_1 + 0x27c);
      break;
    case 6:
    case 0xf:
      *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_1 + 0x26c);
      *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(param_1 + 0x27c);
      *(undefined4 *)(param_2 + 0x42) = *(undefined4 *)(param_1 + 0x260);
      *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x274);
      *(undefined4 *)(param_2 + 0x46) = *(undefined4 *)(param_1 + 0x278);
      break;
    case 9:
    case 10:
      param_2[7] = (ushort)(0.0 < *(float *)(param_1 + 0x268)) *
                   (short)(int)*(float *)(param_1 + 0x268);
      break;
    case 0xb:
      *(undefined1 *)(param_2 + 8) = 1;
      *(undefined4 *)(param_2 + 10) = *(undefined4 *)(param_1 + 0x78);
      break;
    case 0xd:
      *(undefined1 *)(param_2 + 0x18) = 1;
      *(undefined4 *)(param_2 + 0x1a) = *(undefined4 *)(param_1 + 0xa0);
      break;
    case 0xe:
      *(undefined1 *)(param_2 + 0x18) = 1;
      uVar7 = *(undefined4 *)(param_1 + 0xa0);
      *(undefined1 *)(param_2 + 0x1c) = 1;
      *(undefined4 *)(param_2 + 0x1a) = uVar7;
      param_2[0x1d] = *(undefined2 *)(param_1 + 0xa6);
    }
  }
  else if (uVar2 < 0x2c6) {
    if (0x2c3 < uVar2) {
      *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_1 + 0x270);
      *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(param_1 + 0x27c);
      *(undefined4 *)(param_2 + 0x46) = *(undefined4 *)(param_1 + 0x278);
      *(undefined1 *)((int)param_2 + 0x91) = *(undefined1 *)(param_1 + 0x248);
    }
  }
  else if (uVar2 == 0x2c6) {
    *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_1 + 0x26c);
    *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(param_1 + 0x27c);
    *(undefined4 *)(param_2 + 0x46) = *(undefined4 *)(param_1 + 0x278);
  }
  *(undefined1 *)(param_2 + 0x2f) = 1;
  bVar3 = *(byte *)(param_1 + 0x251);
  if (4 < bVar3) {
    bVar3 = 5;
  }
  *(byte *)((int)param_2 + 0x5f) = bVar3;
  return;
}


