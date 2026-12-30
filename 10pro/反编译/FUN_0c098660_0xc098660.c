// FUN_0c098660 @ 0xc098660  (thumb)

void FUN_0c098660(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  
  iVar4 = *(int *)(param_7 + 0x28);
  uVar6 = (short)(ushort)*(byte *)(param_7 + 0x80) * 7 + iVar4 + 0x58;
  uVar1 = *(uint *)(param_7 + 0x7c);
  uVar8 = (short)(ushort)*(byte *)(param_7 + 0x80) * 7;
  if (uVar1 < uVar6) {
    if (uVar8 < 0x80) {
      uVar8 = 0x80;
    }
    uVar5 = uVar8 * 3 >> 1;
    do {
      uVar2 = uVar1;
      if ((uVar1 == 0) &&
         ((uVar1 = uVar8, uVar6 <= uVar8 || (uVar2 = uVar5, uVar1 = uVar5, uVar6 <= uVar5)))) break;
      uVar1 = uVar2 * 3 >> 1;
    } while (uVar2 * 3 >> 1 < uVar6);
    *(uint *)(param_7 + 0x7c) = uVar1;
    iVar3 = FUN_0c0adaa8();
    iVar10 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(param_7 + 0x2c) != 0) {
      FUN_0c0ada18(iVar10,*(int *)(param_7 + 0x2c),*(undefined4 *)(param_7 + 0x28));
    }
    if (*(int *)(param_7 + 0x78) != 0) {
      FUN_0c0adae4();
    }
    iVar4 = *(int *)(param_7 + 0x28);
    *(int *)(param_7 + 0x2c) = iVar10;
    *(int *)(param_7 + 0x78) = iVar3;
  }
  else {
    iVar10 = *(int *)(param_7 + 0x2c);
  }
  uVar1 = (uint)*(byte *)(param_7 + 0x11);
  if (uVar1 == 1) {
    *(undefined2 *)(iVar10 + iVar4) = 8;
    iVar4 = *(int *)(param_7 + 0x28) + 2;
  }
  else if (uVar1 < 2) {
    *(undefined1 *)(iVar10 + iVar4) = 8;
    iVar4 = *(int *)(param_7 + 0x28) + 1;
  }
  else {
    if (1 < uVar1 - 2) {
      uVar7 = 0x16f;
      uVar9 = 0x2cce0f00;
      goto LAB_0c09894e;
    }
    *(undefined4 *)(iVar10 + iVar4) = 8;
    iVar4 = *(int *)(param_7 + 0x28) + 4;
  }
  *(int *)(param_7 + 0x28) = iVar4;
  if (*(char *)(param_7 + 0x81) != '\0') {
    fVar12 = param_2 * *(float *)(param_7 + 0x4c);
    param_2 = param_2 * *(float *)(param_7 + 0x58) + param_1 * *(float *)(param_7 + 0x54) +
              *(float *)(param_7 + 0x5c);
    param_1 = fVar12 + param_1 * *(float *)(param_7 + 0x48) + *(float *)(param_7 + 0x50);
  }
  iVar10 = *(int *)(param_7 + 0x2c);
  uVar6 = (uint)*(byte *)(param_7 + 0x11);
  pfVar11 = (float *)(iVar10 + iVar4);
  switch(uVar6) {
  case 0:
    *(char *)(iVar10 + iVar4) = (char)(int)param_1;
    *(char *)((int)pfVar11 + 1) = (char)(int)param_2;
    iVar4 = *(int *)(param_7 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar10 + iVar4) = (short)(int)param_1;
    *(short *)((int)pfVar11 + 2) = (short)(int)param_2;
    iVar4 = *(int *)(param_7 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar10 + iVar4) = (int)param_1;
    pfVar11[1] = (float)(int)param_2;
    iVar4 = *(int *)(param_7 + 0x28) + 8;
    break;
  case 3:
    *pfVar11 = param_1;
    pfVar11[1] = param_2;
    iVar4 = *(int *)(param_7 + 0x28) + 8;
    break;
  default:
    goto LAB_0c09895c;
  }
  *(int *)(param_7 + 0x28) = iVar4;
  if (*(char *)(param_7 + 0x81) != '\0') {
    fVar12 = param_4 * *(float *)(param_7 + 0x4c);
    param_4 = param_4 * *(float *)(param_7 + 0x58) + param_3 * *(float *)(param_7 + 0x54) +
              *(float *)(param_7 + 0x5c);
    param_3 = fVar12 + param_3 * *(float *)(param_7 + 0x48) + *(float *)(param_7 + 0x50);
  }
  iVar10 = *(int *)(param_7 + 0x2c);
  uVar1 = (uint)*(byte *)(param_7 + 0x11);
  pfVar11 = (float *)(iVar10 + iVar4);
  switch(uVar1) {
  case 0:
    *(char *)(iVar10 + iVar4) = (char)(int)param_3;
    *(char *)((int)pfVar11 + 1) = (char)(int)param_4;
    iVar4 = *(int *)(param_7 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar10 + iVar4) = (short)(int)param_3;
    *(short *)((int)pfVar11 + 2) = (short)(int)param_4;
    iVar4 = *(int *)(param_7 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar10 + iVar4) = (int)param_3;
    pfVar11[1] = (float)(int)param_4;
    iVar4 = *(int *)(param_7 + 0x28) + 8;
    break;
  case 3:
    *pfVar11 = param_3;
    pfVar11[1] = param_4;
    iVar4 = *(int *)(param_7 + 0x28) + 8;
    break;
  default:
    goto code_r0x0c098978;
  }
  *(int *)(param_7 + 0x28) = iVar4;
  if (*(char *)(param_7 + 0x81) != '\0') {
    fVar12 = param_6 * *(float *)(param_7 + 0x4c);
    param_6 = param_6 * *(float *)(param_7 + 0x58) + param_5 * *(float *)(param_7 + 0x54) +
              *(float *)(param_7 + 0x5c);
    param_5 = fVar12 + param_5 * *(float *)(param_7 + 0x48) + *(float *)(param_7 + 0x50);
  }
  iVar10 = *(int *)(param_7 + 0x2c);
  uVar1 = (uint)*(byte *)(param_7 + 0x11);
  pfVar11 = (float *)(iVar10 + iVar4);
  switch(uVar1) {
  case 0:
    *(char *)(iVar10 + iVar4) = (char)(int)param_5;
    *(char *)((int)pfVar11 + 1) = (char)(int)param_6;
    *(int *)(param_7 + 0x28) = *(int *)(param_7 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar10 + iVar4) = (short)(int)param_5;
    *(short *)((int)pfVar11 + 2) = (short)(int)param_6;
    *(int *)(param_7 + 0x28) = *(int *)(param_7 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar10 + iVar4) = (int)param_5;
    pfVar11[1] = (float)(int)param_6;
    *(int *)(param_7 + 0x28) = *(int *)(param_7 + 0x28) + 8;
    return;
  case 3:
    *pfVar11 = param_5;
    pfVar11[1] = param_6;
    *(int *)(param_7 + 0x28) = *(int *)(param_7 + 0x28) + 8;
    return;
  }
code_r0x0c098978:
  do {
    uVar7 = 0x196;
    uVar9 = 0x2cce0ee0;
LAB_0c09894e:
    uVar6 = 0x2cb96a90;
    FUN_0c0a9fa0(3,0x2cb3641c,uVar7,uVar9,0x2cb36460,0x2cb96a90,uVar1);
    FUN_0c0a8480();
LAB_0c09895c:
    FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar6);
    FUN_0c0a8480();
    uVar1 = extraout_r1;
  } while( true );
}


