// FUN_0c0cbb5a @ 0xc0cbb5a  (thumb)

undefined4 FUN_0c0cbb5a(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  short *psVar2;
  int *piVar3;
  undefined1 auStack_114 [108];
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_1c;
  
  piVar3 = (int *)*param_2;
  psVar2 = (short *)param_2[1];
  if (param_1 == 0) {
    return 6;
  }
  if ((param_2[2] & 1) == 0) {
    return 0x13;
  }
  if (psVar2 == (short *)0x0) {
    return 0x14;
  }
  if (psVar2[1] == 0) {
    return 0;
  }
  if (*psVar2 < 1) {
    return 0;
  }
  if (*(int *)(psVar2 + 6) == 0) {
    return 0x14;
  }
  if (*(int *)(psVar2 + 2) == 0) {
    return 0x14;
  }
  if ((int)psVar2[1] == *(short *)(*(int *)(psVar2 + 6) + (*psVar2 + 0x7fffffff) * 2) + 1) {
    uStack_7c = *(undefined4 *)psVar2;
    uStack_78 = *(undefined4 *)(psVar2 + 2);
    uStack_74 = *(undefined4 *)(psVar2 + 4);
    uStack_70 = *(undefined4 *)(psVar2 + 6);
    uStack_6c = *(undefined4 *)(psVar2 + 8);
    if ((param_2[2] & 2) == 0) {
      if (piVar3 == (int *)0x0) {
        return 6;
      }
      if (piVar3[1] == 0) {
        return 0;
      }
      if (*piVar3 == 0) {
        return 0;
      }
      iStack_68 = piVar3[3];
      if (iStack_68 == 0) {
        return 6;
      }
      if (-1 < piVar3[2]) {
        iStack_68 = piVar3[2] * (*piVar3 + -1) + iStack_68;
      }
      iStack_64 = piVar3[2];
      iStack_60 = 0;
      uStack_5c = 0;
      uStack_1c = 0xffffffff;
      iStack_a8 = 0;
      iStack_a0 = 0;
      iStack_a4 = piVar3[1];
      iStack_9c = *piVar3;
    }
    else {
      iStack_60 = param_2[3];
      if (iStack_60 == 0) {
        return 0;
      }
      uStack_5c = param_2[7];
      uStack_1c = 0;
      iStack_a8 = param_2[8];
      iStack_a0 = param_2[9];
      iStack_a4 = param_2[10];
      iStack_9c = param_2[0xb];
    }
    if ((iStack_a8 < iStack_a4) && (iStack_a0 < iStack_9c)) {
      uVar1 = FUN_0c0cb9c8(auStack_114);
      return uVar1;
    }
    return 0;
  }
  return 0x14;
}


