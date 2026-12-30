// FUN_0c16a95c @ 0xc16a95c  (thumb)

undefined8 FUN_0c16a95c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint auStack_24 [2];
  
  uVar3 = *param_1;
  iVar1 = videography_bt_state(param_1,auStack_24);
  if (iVar1 == 0) {
    if ((uint)(param_1[3] - param_1[2]) < auStack_24[0]) {
      media_main_sport_on_create(param_1);
    }
    else {
      uVar4 = FUN_0c17af94(uVar3,param_1[2],auStack_24[0]);
      iVar2 = (int)((ulonglong)uVar4 >> 0x20);
      iVar1 = iVar2;
      if (iVar2 != 6) {
        uVar5 = handle_key_long_pressed(param_1,(int)uVar4);
        iVar1 = (int)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 == 0) {
          param_1[2] = param_1[2] + auStack_24[0];
          return uVar4;
        }
      }
      FUN_0c14c0d0(uVar3,iVar1,(int)uVar4,iVar2);
    }
  }
  return 0x600000000;
}


