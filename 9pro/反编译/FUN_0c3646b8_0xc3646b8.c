// FUN_0c3646b8 @ 0xc3646b8  (thumb)

int * FUN_0c3646b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                  undefined4 param_10)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined8 uVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  
  uVar1 = FUN_0c35c2f8(param_1,unaff_r4 + param_1,param_7,param_8);
  FUN_0c14c12c(param_1,uVar1);
  uVar6 = FUN_0c1520f8(param_1,extraout_r1,unaff_r5 + param_1,param_4,0x2c709d99);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar1 = (undefined4)uVar6;
  uVar6 = FUN_0c35c476(param_1,uVar3,uVar1,uVar3);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 == 0) {
    FUN_0c35baf8(param_1,uVar4,uVar1,uVar3);
  }
  else {
    uStack_50 = param_7;
    uStack_4c = param_8;
    uStack_48 = param_9;
    uStack_44 = param_10;
    uVar6 = sport_set_algo_stop_args
                      (param_1,uVar4,uVar1,uVar3,unaff_r5 + param_1,param_4,2,&uStack_50);
    iVar5 = (int)((ulonglong)uVar6 >> 0x20);
    FUN_0c35baf8(param_1,iVar5,(int)uVar6,iVar5);
    FUN_0c35baf8(param_1,extraout_r1_00,uVar1,uVar3);
    if (iVar5 == 6) {
      FUN_0c35f0d4(param_1);
    }
    else {
      if (iVar5 != 3) {
        piVar2 = (int *)FUN_0c4916d8(0xe8);
        FUN_0c46932c(piVar2,param_1,param_5);
        piVar2[0x12] = 0;
        piVar2[0x13] = 3;
        piVar2[0x14] = 0;
        piVar2[0x15] = 0;
        *piVar2 = 0x2c714a2c;
        piVar2[2] = 0x2c714a7c;
        *(undefined8 *)(piVar2 + 0x1a) = uVar6;
        piVar2[0x16] = 0;
        *(undefined1 *)(piVar2 + 0x17) = 0;
        piVar2[0x18] = 0;
        animPathStepStart(piVar2 + 0x1c);
        piVar2[0x28] = (int)(piVar2 + 0x29);
        piVar2[0x2b] = (int)(piVar2 + 0x2c);
        piVar2[0x2f] = (int)(piVar2 + 0x30);
        piVar2[0x32] = 1;
        piVar2[0x33] = 0;
        iVar5 = *(int *)(param_5 + 0x9c);
        piVar2[0x29] = 0;
        piVar2[0x2a] = 0;
        piVar2[0x2c] = 0;
        piVar2[0x2d] = 0;
        piVar2[0x30] = 0;
        piVar2[0x31] = 0;
        piVar2[0x34] = 0;
        piVar2[0x35] = 0;
        piVar2[0x36] = 0;
        piVar2[0x37] = 0;
        piVar2[0x27] = iVar5;
        piVar2[0x2e] = 0;
        piVar2[0x38] = 0;
        (**(code **)(*piVar2 + 0x44))(piVar2);
        uStack_30 = 0;
        (**(code **)(*piVar2 + 0x38))(piVar2,param_1,auStack_40);
        setAttrIndex(auStack_40);
        longpress_timer_cb(param_5,piVar2);
        return piVar2;
      }
      FUN_0c35e5e0(3,0x2c711875,0x2c709d83,0x122,0x2c709d83);
    }
  }
  return (int *)0x0;
}


