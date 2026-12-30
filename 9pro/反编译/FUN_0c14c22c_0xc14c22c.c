// FUN_0c14c22c @ 0xc14c22c  (thumb)

void FUN_0c14c22c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar3;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *param_1 + -1;
  iVar6 = param_1[6];
  *param_1 = iVar5;
  if (iVar5 < 1) {
    piVar2 = param_1;
    if (iVar5 != 0) {
      piVar2 = (int *)FUN_0c064b8a(0x2c65dea0,0x9b0,0,param_4,param_4);
    }
    FUN_0c14add0(piVar2,iVar5);
    FUN_0c14c0d0(param_1,extraout_r1,param_1[0x32],param_1[0x33]);
    FUN_0c14c0d0(param_1,extraout_r1_00,param_1[0x34],param_1[0x35]);
    FUN_0c14c0d0(param_1,extraout_r1_01,param_1[0x2e],param_1[0x2f]);
    FUN_0c14c0d0(param_1,extraout_r1_02,param_1[0x30],param_1[0x31]);
    FUN_0c14c0d0(param_1,extraout_r1_03,param_1[0x2c],param_1[0x2d]);
    uVar3 = extraout_r1_04;
    piVar2 = param_1 + 0x16;
    do {
      piVar1 = piVar2 + 2;
      FUN_0c14c0d0(param_1,uVar3,*piVar1,piVar2[3]);
      uVar3 = extraout_r1_05;
      piVar2 = piVar1;
    } while (param_1 + 0x26 != piVar1);
    while( true ) {
      if (*(int *)(iVar6 + 0x40) <= iVar5) break;
      puVar4 = (undefined4 *)(param_1[0xc] + iVar5 * 8);
      FUN_0c14c0d0(param_1,puVar4,*puVar4,puVar4[1]);
      iVar5 = iVar5 + 1;
    }
    FUN_0c14ad54(iVar6);
    FUN_0c14c0d0(param_1,extraout_r1_06,param_1[0x28],param_1[0x29]);
    FUN_0c14c0d0(param_1,extraout_r1_07,param_1[0x2a],param_1[0x2b]);
    FUN_0c14c0d0(param_1,extraout_r1_08,param_1[0x16],param_1[0x17]);
    FUN_0c14c0d0(param_1,extraout_r1_09,param_1[0x12],param_1[0x13]);
    FUN_0c14c0d0(param_1,extraout_r1_10,param_1[0x14],param_1[0x15]);
    FUN_0c14c0d0(param_1,extraout_r1_11,param_1[0x10],param_1[0x11]);
    FUN_0c14c0d0(param_1,extraout_r1_12,param_1[0xe],param_1[0xf]);
    if (param_1[0xb] != 0) {
      FUN_0c14c1bc(param_1[6]);
    }
    FUN_0c14ac2e(param_1 + 7);
    FUN_0c14ac2e(param_1 + 2);
    FUN_0c14ad54(param_1[6],param_1);
  }
  return;
}


