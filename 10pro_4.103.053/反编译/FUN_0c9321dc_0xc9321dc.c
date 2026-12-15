// FUN_0c9321dc @ 0xc9321dc  (thumb)

void FUN_0c9321dc(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int aiStack_54 [14];
  
  aiStack_54[1] = uRam2ce0bd10;
  aiStack_54[2] = uRam2ce0bd14;
  aiStack_54[3] = uRam2ce0bd18;
  aiStack_54[4] = uRam2ce0bd1c;
  aiStack_54[5] = uRam2ce0bd20;
  aiStack_54[6] = uRam2ce0bd24;
  aiStack_54[7] = uRam2ce0bd28;
  aiStack_54[8] = uRam2ce0bd2c;
  aiStack_54[9] = uRam2ce0bd30;
  aiStack_54[10] = uRam2ce0bd34;
  aiStack_54[0xb] = uRam2ce0bd38;
  aiStack_54[0xc] = uRam2ce0bd3c;
  if ((param_1 < 0x7bc) || (0xc < param_2)) {
    iVar2 = 0;
    param_6 = 0;
    goto LAB_0c9322bc;
  }
  uVar3 = 0;
  uVar4 = param_1 - 0x7bc;
  iVar2 = 0;
  do {
    while (uVar5 = uVar3 * -0x3d70a3d7 + 0xcccccccc, 0x28f5c28 < (uVar5 >> 2 | uVar3 * 0x40000000))
    {
      if ((uVar3 & 3) == 0) goto LAB_0c93222a;
LAB_0c93222c:
      uVar3 = uVar3 + 1;
      if (param_1 - 0x7bbU == uVar3) goto LAB_0c93224c;
    }
    if ((uVar5 >> 4 | uVar5 * 0x10000000) < 0xa3d70b) {
LAB_0c93222a:
      iVar2 = iVar2 + 1;
      goto LAB_0c93222c;
    }
    uVar3 = uVar3 + 1;
  } while (param_1 - 0x7bbU != uVar3);
LAB_0c93224c:
  uVar3 = uVar4 * -0x3d70a3d7 + 0xcccccccc;
  if ((uVar3 >> 2 | param_1 * 0x40000000) < 0x28f5c29) {
    if ((uVar3 >> 4 | uVar3 * 0x10000000) < 0xa3d70b) goto LAB_0c932264;
  }
  else if ((uVar4 & 3) == 0) {
LAB_0c932264:
    if ((int)param_2 < 3) {
      iVar2 = iVar2 + -1;
    }
  }
  iVar1 = uVar4 * 0x16d + aiStack_54[param_2] + param_3 + iVar2 + -6;
  iVar2 = iVar1 / 7;
  param_6 = (iVar1 % 7) * 0x15180 + param_4 * 0xe10 + param_5 * 0x3c + param_6;
LAB_0c9322bc:
  *param_7 = iVar2;
  *param_8 = param_6;
  return;
}


