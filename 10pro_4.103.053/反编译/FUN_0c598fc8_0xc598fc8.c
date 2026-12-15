// FUN_0c598fc8 @ 0xc598fc8  (thumb)

void FUN_0c598fc8(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [3];
  
  uVar7 = uRam200d7784;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
  *(undefined1 *)(param_1 + 0x221) = 0;
  FUN_0c561a7c(uVar7,0xc595619,param_1 + 0x40,1);
  iStack_48 = (*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40)) * -0x45d1745d;
  FUN_0ca4ef40(6,0,0x2cc36120,0x2cc35ea8);
  iVar3 = *(int *)(param_1 + 0x40);
  uVar4 = *(uint *)(param_1 + 0x44);
  if ((int)(uVar4 - iVar3) < 1) {
    iVar5 = (uVar4 - iVar3) * -0x45d1745d;
  }
  else {
    iVar6 = 0;
    do {
      uStack_44 = *(uint *)(iVar3 + iVar6 * 0xb);
      iStack_48 = iVar6;
      FUN_0ca4ef40(6,0,0x2cc36140,0x2cc35ea8);
      iVar3 = *(int *)(param_1 + 0x40);
      uVar4 = *(uint *)(param_1 + 0x44);
      iVar5 = (uVar4 - iVar3) * -0x45d1745d;
      iVar6 = iVar6 + 1;
    } while ((int)(iVar6 + (uVar4 - iVar3) * 0x45d1745d) < 0 != SBORROW4(iVar6,iVar5));
  }
  if (iVar3 + 0x6eU < uVar4) {
    iVar5 = 0x6e;
    *(uint *)(param_1 + 0x50) = iVar3 + 0x6eU;
  }
  else {
    iVar5 = iVar5 * 0xb;
    uVar4 = 0;
    iVar6 = iVar3 + iVar5;
    iStack_38 = 0;
    iStack_34 = 0;
    *(int *)(param_1 + 0x50) = iVar6;
    iStack_30 = 0;
    if (iVar5 == 0) {
      iVar3 = 0;
      goto LAB_0c599076;
    }
    if (iVar5 < 0) {
      uVar7 = 0xc599143;
      iVar3 = FUN_0ca47fd4();
      *(char *)(iVar3 + 0x1e) = (char)iVar5;
      iVar3 = (int)*(short *)(param_1 + iVar6);
      *(int *)(iVar5 + 0x10) = iVar3;
      *(int *)(iVar5 + 0x14) = iVar5;
      *(int *)(iVar5 + 0x18) = iVar5;
      iRam61bb0138 = iVar5;
      *(int *)((uVar4 >> 0x11) + 0x18) = iVar5;
      uStack_54 = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
                  param_1 >> 0x18;
      *(int *)(iVar3 + 0x14) = iVar3;
      uStack_50 = 0x61bb0120;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      iStack_5c = iVar5;
      uStack_58 = param_1;
      uStack_4c = uVar7;
      FUN_0ca61a5c(1,&uStack_70);
      uVar7 = uStack_70;
      uVar4 = *(uint *)(iVar3 + 0x74);
      if (uVar4 == 0) {
        uVar4 = FUN_0c54c948(0x2cc361d4,0);
        *(uint *)(iVar3 + 0x74) = uVar4;
      }
      FUN_0c56197c();
      uVar2 = FUN_0c561990();
      if (uVar2 <= uVar4) {
        *(undefined4 *)(iVar3 + 0x74) = uVar7;
        return;
      }
      *(undefined4 *)(iVar3 + 0x74) = uVar7;
      FUN_0c54c84c(0x2cc361d4,uVar7);
      FUN_0c54c278();
      FUN_0ca4ef40(6,0,0x2cc361f4,0x2cc35ea8,uVar7);
      return;
    }
  }
  iStack_3c = iVar3;
  iVar3 = FUN_0c9c1e5c(iVar5);
  iStack_38 = iVar3;
  iStack_30 = iVar5 + iVar3;
  func_0x0c595e30(iVar3,iStack_3c,iVar5);
  iStack_34 = iVar5 + iVar3;
LAB_0c599076:
  iVar5 = iStack_34;
  aiStack_2c[0] = 0;
  aiStack_2c[1] = 0;
  aiStack_2c[2] = 0;
  iVar1 = FUN_0c594dac(&iStack_38,aiStack_2c,0x48);
  iVar6 = aiStack_2c[0];
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc3618c,0x2cc35ea8);
    uVar7 = extraout_r1_00;
    iVar6 = aiStack_2c[0];
  }
  else {
    iStack_48 = 0xc594f79;
    uStack_44 = param_1;
    FUN_0c912f48(*(undefined4 *)(param_1 + 0x10),10,aiStack_2c[0],iVar1);
    FUN_0ca4ef40(3,0,0x2cc36164,0x2cc35ea8);
    uVar7 = extraout_r1;
  }
  iVar1 = FUN_0ca40290(*(undefined4 *)(param_1 + 0x7c),uVar7,1,0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc361bc,0x2cc35ea8);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc361a4,0x2cc35ea8);
  }
  if (iVar6 != 0) {
    FUN_0c9c1eac(iVar6,aiStack_2c[2] - iVar6);
  }
  if (iVar3 != 0) {
    FUN_0c9c1e9c(iVar3,iVar5 - iVar3);
    return;
  }
  return;
}


