// FUN_0c84638c @ 0xc84638c  (thumb)

undefined8
FUN_0c84638c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_5 - 1U < 2) {
    uVar4 = FUN_0c81f69c();
    if ((int)uVar4 != 0) {
      uVar1 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar4 >> 0x20),*param_6,param_6[1]);
      if (param_5 == 2) {
        uVar5 = FUN_0c689664(0x20);
        puVar2 = (undefined4 *)uVar5;
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          *(undefined1 *)(puVar2 + 7) = 0;
          puVar2[2] = 0;
          puVar2[3] = 3;
          *puVar2 = param_1;
        }
        uVar5 = common_settings_ecb(param_1,(int)((ulonglong)uVar5 >> 0x20),param_6[2],param_6[3]);
        *(undefined8 *)(puVar2 + 2) = uVar5;
        uVar5 = arm_usagefault(param_1,uRam2013cff0);
        objs_clean((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),puVar2);
      }
      else {
        uVar5 = 0x300000000;
      }
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      FUN_0c81fefc((int)uVar4,uVar1,(int)uVar5,uVar3);
      detail_refresh(param_1,uVar1);
      FUN_0c7d63f8(param_1,extraout_r1,(int)uVar5,uVar3);
      return 0x300000000;
    }
    FUN_0c85475c(2,0x2cc9d79c,0x2cb81714,0x46,param_4);
  }
  return 0x300000000;
}


