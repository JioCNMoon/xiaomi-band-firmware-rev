// FUN_0c6a8934 @ 0xc6a8934  (thumb)

undefined4 FUN_0c6a8934(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return 1;
  }
  if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
    return 9;
  }
  fVar7 = *(float *)(param_1 + 0x10);
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = 0.0;
  }
  else if ((int)((uint)(fVar7 < 8.0) << 0x1f) < 0) {
    if ((int)((uint)(fVar7 < 0.3) << 0x1f) < 0) {
      fVar7 = 0.0;
    }
  }
  else {
    fVar7 = 8.0;
  }
  if ((*(int *)(param_1 + 0xf0) != 0 || *(int *)(param_1 + 0xf4) != 0) &&
     (fVar6 = *(float *)(param_1 + 0xfc), fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) {
    if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
      fVar6 = 0.0;
      goto LAB_0c6a899a;
    }
    if ((int)((uint)(fVar6 + 0.6 < fVar7) << 0x1f) < 0) {
      uVar4 = (uint)(char)(*(char *)(param_1 + 0x108) + '\x01');
      if ((int)uVar4 < 1) {
        uVar4 = 1;
      }
    }
    else {
      fVar5 = fVar6 - 0.6;
      if (fVar5 == fVar7 || fVar5 < fVar7 != (NAN(fVar5) || NAN(fVar7))) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)(char)(*(char *)(param_1 + 0x108) + -1);
        if ((int)(uVar4 + 1) < 0 == SCARRY4(uVar4,1)) {
          uVar4 = 0xffffffff;
        }
      }
    }
    *(char *)(param_1 + 0x108) = (char)uVar4;
    if (((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f) & 0xff) < 3) {
      if (uVar4 != 0) goto LAB_0c6a899a;
    }
    else {
      *(undefined1 *)(param_1 + 0x108) = 0;
    }
  }
  fVar6 = fVar7;
LAB_0c6a899a:
  param_2[3] = (int)fVar6;
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0xc);
  *param_2 = iVar2;
  param_2[1] = iVar1;
  if ((iVar2 == 0 && iVar1 == 0) || (*(float *)(param_1 + 0x2c) == 0.0)) {
    fVar7 = 0.0;
  }
  else {
    fVar6 = *(float *)(param_1 + 0x30);
    fVar7 = 0.35;
    if ((-1 < (int)((uint)(fVar6 < 0.35) << 0x1f)) &&
       (fVar7 = fVar6, -1 < (int)((uint)(fVar6 < 2.0) << 0x1f))) {
      fVar7 = 2.0;
    }
  }
  param_2[4] = (int)fVar7;
  param_2[2] = (int)(*(float *)(param_1 + 0x2c) * 60.0);
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  *(int *)(param_1 + 0xf0) = *param_2;
  *(int *)(param_1 + 0xf4) = iVar1;
  *(int *)(param_1 + 0xf8) = iVar2;
  *(int *)(param_1 + 0xfc) = iVar3;
  iVar1 = param_2[5];
  *(int *)(param_1 + 0x100) = param_2[4];
  *(int *)(param_1 + 0x104) = iVar1;
  return 0;
}


