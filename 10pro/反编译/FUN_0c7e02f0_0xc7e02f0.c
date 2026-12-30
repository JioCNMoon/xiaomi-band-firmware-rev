// FUN_0c7e02f0 @ 0xc7e02f0  (thumb)

undefined8
FUN_0c7e02f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined8 uStack_48;
  undefined1 auStack_40 [36];
  
  iVar2 = FUN_0c7e0f74(param_1,param_2,*param_6,param_6[1],auStack_40);
  if (iVar2 == 0) {
    FUN_0c85475c(3,0x2cc978c8,0x2cc978b0,0x185);
  }
  else {
    iVar2 = execute_scene(param_1,uRam2013ceac,param_3,param_4,uRam2013ceac);
    if (iVar2 != 0) {
      uStack_48 = unsubscribe_hr_data(param_1);
      uVar1 = (ulonglong)uStack_48 >> 0x20;
      uVar3 = (undefined4)uStack_48;
      if (*(int *)(iVar2 + 0x18) == 5) {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
      FUN_0c7d6b50(param_1,uVar4);
      adjust_temp_by_spec(param_1,0x2cb5f484,uVar3,(int)uVar1,0x2cb5f484);
      FUN_0c7e10a8(auStack_40,1,&uStack_48);
      FUN_0c85475c(1,0x2cc97880,0x2cc978b0,0x19d,*(undefined4 *)(iVar2 + 0x18));
      FUN_0c7d63f8(param_1,extraout_r1,(undefined4)uStack_48,uStack_48._4_4_);
      FUN_0c7e1280(auStack_40);
      FUN_0c7e12f0(auStack_40);
      return 0x100000001;
    }
    FUN_0c7e1110(auStack_40,0x3ee,0x2cc978f8);
    FUN_0c7e1280(auStack_40);
    FUN_0c7e12f0(auStack_40);
  }
  return 0x100000000;
}


