// FUN_0c3a4640 @ 0xc3a4640  (thumb)

void FUN_0c3a4640(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  char cStack_c;
  
  *param_2 = *(undefined2 *)(param_1 + 0xf0);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xfc);
  *(char *)(param_2 + 6) = (char)*(undefined4 *)(param_1 + 0x70);
  param_2[7] = *(undefined2 *)(param_1 + 0x134);
  if (**(char **)(param_1 + 0x3d8) == '\x7f') {
    *(undefined1 *)(param_2 + 0x1e) = 0;
    uVar3 = *(ushort *)(param_1 + 0xf0);
    if (uVar3 < 0x10) goto LAB_0c3a470c;
LAB_0c3a476e:
    if (uVar3 != 0xd0) goto LAB_0c3a4744;
code_r0x0c3a4772:
    *(undefined1 *)(param_2 + 8) = 1;
    uVar6 = *(undefined4 *)(param_1 + 0x224);
    *(undefined1 *)(param_2 + 0xc) = 1;
    *(undefined4 *)(param_2 + 10) = uVar6;
    uVar6 = *(undefined4 *)(param_1 + 0x23c);
    *(undefined1 *)(param_2 + 0x10) = 1;
    *(undefined4 *)(param_2 + 0xe) = uVar6;
    uVar3 = *(ushort *)(param_1 + 0x212);
    *(uint *)(param_2 + 0x12) = (uint)uVar3;
    if ((*(char *)(param_1 + 0x5e5) != '\0') && (0xe0f < uVar3)) {
      *(undefined4 *)(param_2 + 0x12) = 0xe10;
    }
LAB_0c3a473e:
    *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(param_1 + 0x24c);
  }
  else {
    *(undefined1 *)(param_2 + 0x1e) = 1;
    *(undefined1 *)(param_2 + 0x20) = **(undefined1 **)(param_1 + 0x3d8);
    *(undefined4 *)(param_2 + 0x22) = *(undefined4 *)(param_1 + 0x3dc);
    uVar6 = *(undefined4 *)(param_1 + 0x260);
    *(undefined1 *)(param_2 + 0x26) = 1;
    *(undefined4 *)(param_2 + 0x24) = uVar6;
    uVar1 = *(undefined2 *)(param_1 + 0x278);
    *(undefined1 *)(param_2 + 0x28) = 1;
    param_2[0x27] = uVar1;
    fVar8 = *(float *)(param_1 + 0x238);
    fVar7 = *(float *)(param_1 + 0x5d4);
    if (fVar8 == fVar7 || fVar8 < fVar7 != (NAN(fVar8) || NAN(fVar7))) {
      sVar4 = 0;
    }
    else {
      sVar4 = (ushort)(0.0 < fVar8 - fVar7) * (short)(int)(fVar8 - fVar7);
    }
    param_2[0x29] = sVar4;
    *(undefined1 *)(param_2 + 0x2a) = 1;
    if (**(byte **)(param_1 + 0x3d8) < 2) {
      fVar7 = 0.5;
    }
    else {
      fVar7 = 0.6;
    }
    cStack_c = (0.0 < (float)uRam2010a142 * fVar7) * (char)(int)((float)uRam2010a142 * fVar7);
    *(undefined1 *)(param_2 + 0x2b) = 1;
    *(char *)((int)param_2 + 0x55) = cStack_c;
    if (*(uint *)(param_1 + 0x5d8) < *(uint *)(param_1 + 600)) {
      iVar5 = *(uint *)(param_1 + 600) - *(uint *)(param_1 + 0x5d8);
    }
    else {
      iVar5 = 0;
    }
    *(int *)(param_2 + 0x2c) = iVar5;
    uVar3 = *(ushort *)(param_1 + 0xf0);
    if (0xf < uVar3) goto LAB_0c3a476e;
LAB_0c3a470c:
    switch(uVar3) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      goto code_r0x0c3a4772;
    case 6:
    case 0xf:
      *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_1 + 0x23c);
      goto LAB_0c3a473e;
    case 9:
    case 10:
      param_2[7] = (ushort)(0.0 < *(float *)(param_1 + 0x238)) *
                   (short)(int)*(float *)(param_1 + 0x238);
      break;
    case 0xb:
      *(undefined1 *)(param_2 + 8) = 1;
      *(undefined4 *)(param_2 + 10) = *(undefined4 *)(param_1 + 0x9c);
      break;
    case 0xd:
      *(undefined1 *)(param_2 + 0x18) = 1;
      *(undefined4 *)(param_2 + 0x1a) = *(undefined4 *)(param_1 + 0x9c);
      break;
    case 0xe:
      *(undefined1 *)(param_2 + 0x18) = 1;
      uVar6 = *(undefined4 *)(param_1 + 0x9c);
      *(undefined1 *)(param_2 + 0x1c) = 1;
      *(undefined4 *)(param_2 + 0x1a) = uVar6;
      param_2[0x1d] = *(undefined2 *)(param_1 + 0xa4);
    }
  }
LAB_0c3a4744:
  *(undefined1 *)(param_2 + 0x2f) = 1;
  bVar2 = *(byte *)(param_1 + 0x21f);
  if (4 < bVar2) {
    bVar2 = 5;
  }
  *(byte *)((int)param_2 + 0x5f) = bVar2;
  return;
}


