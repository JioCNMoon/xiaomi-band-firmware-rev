//  @ 0xc35e610  (thumb)

void FUN_0c35e610(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  undefined1 *extraout_r1;
  undefined1 *puVar1;
  undefined1 *extraout_r1_00;
  undefined1 *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  puVar1 = &stack0xffffffe0;
  if (param_5 == (int *)0x0) {
    return;
  }
  uVar5 = *(undefined4 *)*param_5;
  if (param_1 == -6) {
    if (param_5[8] != 0) {
      param_1 = -2;
LAB_0c35e70a:
      FUN_0c35e5e0(1,0x2c70c154,0x2c70c13f,0xcc);
      uVar6 = FUN_0c354a60(uVar5,param_1);
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      FUN_0c34caa8(uVar5,uVar2,param_5[4],param_5[5],uVar6);
      FUN_0c35baf8(uVar5,extraout_r1_02,(int)uVar6,uVar2);
      goto LAB_0c35e73a;
    }
    if (param_5[6] == 0) {
      param_5[6] = 0x2c62996e;
    }
    uVar6 = func_0x0c14ea7a(*(undefined4 *)*param_5,param_5[6]);
code_r0x0c35e64e:
    puVar1 = (undefined1 *)((ulonglong)uVar6 >> 0x20);
    *(undefined8 *)(param_5 + 2) = uVar6;
  }
  else {
    if (param_1 != 0) goto LAB_0c35e70a;
    switch(param_5[8]) {
    case 0:
      FUN_0c35e5e0(1,0x2c70c0b2,0x2c70c039,0xaa);
      uVar6 = func_0x0c14e91c(*(undefined4 *)*param_5,param_3,param_4);
      goto code_r0x0c35e64e;
    case 1:
      FUN_0c35e5e0(1,0x2c70c084,0x2c70c039,0xa5);
      func_0x0c4774d0(**(undefined4 **)(*param_5 + 8));
      func_0x0c14ad84(*(undefined4 *)*param_5,param_5[6]);
      puVar1 = extraout_r1_00;
      break;
    case 3:
      FUN_0c35e5e0(1,0x2c70c053,0x2c70c039,0xa1);
      func_0x0c4774d0(**(undefined4 **)(*param_5 + 8));
      puVar1 = extraout_r1;
      break;
    case 4:
      FUN_0c35e5e0(1,0x2c70c0e0,0x2c70c039,0xae);
      uVar6 = func_0x0c14ea7a(*(undefined4 *)*param_5,param_2);
      puVar1 = (undefined1 *)((ulonglong)uVar6 >> 0x20);
      param_2 = 0;
      *(undefined8 *)(param_5 + 2) = uVar6;
      break;
    case 5:
      FUN_0c35e5e0(1,0x2c70c10e,0x2c70c039,0xb3);
      param_5[2] = param_4;
      param_5[3] = 0;
      puVar1 = extraout_r1_01;
    }
  }
  blockColor(uVar5,puVar1,param_5[4],param_5[5],param_5[2],param_5[3]);
  param_1 = 0;
LAB_0c35e73a:
  iVar3 = param_5[4];
  iVar4 = param_5[5];
  uVar2 = 0x2c5eb132;
  if (param_1 == 0) {
    uVar2 = 0x2c5e1d2c;
  }
  uVar6 = func_0x0c14ea7a(uVar5,uVar2);
  FUN_0c34c9e0(uVar5,(int)((ulonglong)uVar6 >> 0x20),iVar3,iVar4,uVar6);
  func_0x0c14ad84(uVar5,param_2);
  func_0x0c14ad84(uVar5,param_5);
  FUN_0c35e5e0(1,0x2c70c182,0x2c70c13f,0xdc);
  return;
}


