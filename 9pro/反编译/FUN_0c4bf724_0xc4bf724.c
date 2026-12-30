// FUN_0c4bf724 @ 0xc4bf724  (thumb)

undefined4 FUN_0c4bf724(undefined4 param_1,undefined4 *param_2,int param_3,float *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  
  if (iRam200edc8c == 0 && iRam200edc88 == 0) {
    iRam200edc88 = 1;
    iRam200edc8c = 0;
  }
  iVar2 = FUN_0c0653c0();
  if (iRam200edc90 == 0) {
    if (param_4 == (float *)0x0) {
      iRam200edc88 = 99;
      iRam200edc8c = 0;
      *param_2 = 0;
      goto LAB_0c4bf768;
    }
LAB_0c4bf79c:
    iVar2 = (int)((float)(longlong)iVar2 + (*param_4 + param_4[1] + param_4[2]) * 100.0);
  }
  else if (param_4 != (float *)0x0) goto LAB_0c4bf79c;
  uVar3 = iVar2 % 100;
  if ((int)uVar3 < 0) {
    uVar3 = -uVar3;
  }
  if (uVar3 % 0x14 == 0 && iRam200edc90 == 0) {
    iRam200edc88 = 99;
    uVar5 = 0xffffffff;
  }
  else {
    iRam200edc90 = 1;
    if ((fRam200aee0c == 1.0) &&
       (fVar6 = (float)(longlong)(int)(uVar3 % 0x32) / 100.0 + 1.0,
       -1 < (int)((uint)(fVar6 < 1.0) << 0x1f))) {
      fRam200aee0c = fVar6;
    }
    iVar2 = FUN_0c4bf6e4(param_1);
    if (iVar2 == -1) {
      iVar2 = FUN_0c4bf6ac();
    }
    iVar4 = 20000;
    if (20000 < param_3) {
      iVar4 = param_3 / 1000;
    }
    *(undefined4 *)(iVar2 * 8 + 0x200edc94) = param_1;
    piVar1 = piRam200edc84;
    iVar2 = iVar2 * 8;
    if (param_3 < 0x4e21) {
      uVar3 = *(int *)(iVar2 + 0x200edc98) + 0x14;
    }
    else {
      uVar3 = iVar4 + *(int *)(iVar2 + 0x200edc98);
    }
    *(uint *)(iVar2 + 0x200edc98) = uVar3;
    iVar2 = *piVar1;
    if (iVar2 == 1) {
      fVar6 = 15.0;
    }
    else {
      if (iVar2 != 2) goto LAB_0c4bf768;
      fVar6 = 1440.0;
    }
    if ((float)(longlong)(int)(uVar3 / 60000) < fRam200aee0c * fVar6 ==
        (NAN((float)(longlong)(int)(uVar3 / 60000)) || NAN(fRam200aee0c * fVar6))) {
      *param_2 = 0;
      iRam200edc88 = 99;
      iRam200edc8c = 0;
      *piVar1 = 3;
      goto LAB_0c4bf768;
    }
    iRam200edc88 = 1;
    uVar5 = 1;
  }
  iRam200edc8c = 0;
  *param_2 = uVar5;
LAB_0c4bf768:
  piVar1 = piRam200edc84;
  if (*piRam200edc84 == 0x729d5b81) {
    iRam200edc88 = 1;
    iRam200edc8c = 0;
    *param_2 = 1;
  }
  if (*piVar1 == 3) {
    iRam200edc88 = 99;
    iRam200edc8c = 0;
    *param_2 = 0;
  }
  return *param_2;
}


