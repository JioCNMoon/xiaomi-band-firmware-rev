// FUN_0c109898 @ 0xc109898  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c109898(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined8 uVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  *param_1 = param_1;
  param_1[1] = param_3;
  param_1[2] = unaff_r5;
  param_1[3] = unaff_r6;
  param_1[4] = unaff_r7;
  *param_1 = param_2;
  param_1[1] = param_4;
  param_1[2] = unaff_r5;
  param_1[3] = unaff_r6;
  param_1[4] = unaff_r7;
  param_1 = param_1 + 5;
  iVar1 = FUN_0c0ffea4(param_1,1);
  if (iVar1 < 1) {
    uVar3 = num_connects(0);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  }
  else {
    FUN_0c0ffec8(param_1,1,5);
    FUN_0c0ffd16(param_1,1);
    uStack_30 = FUN_0c108958(param_1,0x2c64c0d7,0xffffffff,0x76c);
    uStack_34 = FUN_0c108958(param_1,0x2c79cfdf,0xffffffff,1);
    uStack_38 = FUN_0c108958(param_1,0x2c6af31f,0xffffffff,0);
    uStack_3c = FUN_0c108958(param_1,_FUN_0c1099a4,0xc,0);
    uStack_40 = FUN_0c108958(param_1,0x2c684922,0);
    uStack_44 = FUN_0c108958(param_1,0x2c64c0dc,0);
    iVar1 = FUN_0c10889c(param_1,0xffffffff,_pause_button_cb);
    if (iVar1 == 0) {
      uStack_24 = 0xffffffff;
    }
    else {
      uStack_24 = FUN_0c0fff1c(param_1,0xffffffff);
    }
    FUN_0c0ffd16(param_1,0xfffffffe);
    uVar3 = FUN_0c0712f4(&uStack_44);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    stop_button_cb(param_1,&uStack_44);
    uVar3 = CONCAT44(extraout_r1,(int)uVar3);
  }
  if (iVar1 == -1 && (int)uVar3 == -1) {
    uVar2 = FUN_0c100968(param_1,0x2c64c0f0);
  }
  else {
    FUN_0c107540(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


