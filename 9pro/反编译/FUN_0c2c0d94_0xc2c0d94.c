// FUN_0c2c0d94 @ 0xc2c0d94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c0d94(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_64;
  undefined1 auStack_60 [28];
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  
  num_connects(&uStack_70);
  uStack_64 = 0;
  func_0x0c4349c0(auStack_60,0,0x1c);
  uVar4 = uStack_70;
  FUN_0c06b0e8(6,0x2c6d5b19,0x2c6d872b,0x2c6d9adf,uStack_70,*(undefined4 *)(param_2 + 0x14));
  uVar1 = uVar4 - *(uint *)(param_2 + 0x14);
  iStack_6c = iStack_6c - (uint)(uVar4 < *(uint *)(param_2 + 0x14));
  if (iStack_6c < (int)(uint)(uVar1 < 0x3c)) {
    uVar2 = FUN_0c0645e0(0x2c6d86c4);
    FUN_0c068350(&uStack_64,0x1f,uVar2);
  }
  else if (iStack_6c < (int)(uint)(uVar1 < 0xe10)) {
    uVar2 = FUN_0c486984(uVar1,iStack_6c,0x3c,0);
    uVar3 = FUN_0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar2);
    FUN_0c068350(&uStack_64,0x1f,uVar3,uVar2);
  }
  else {
    FUN_0c0712d4(&uStack_70,auStack_44);
    uStack_70 = uStack_70 - *(int *)(param_2 + 0x14);
    uVar1 = (uStack_70 % 0xe10) / 0x3c;
    if (iStack_40 < (int)uVar1) {
      uVar4 = iStack_40 + 0x3c;
    }
    uVar5 = iStack_3c - uStack_70 / 0xe10 & 0xffff;
    if (iStack_40 < (int)uVar1) {
      uVar4 = uVar4 - uVar1;
      uVar5 = uVar5 - 1 & 0xffff;
    }
    else {
      uVar4 = iStack_40 - uVar1;
    }
    uVar2 = FUN_0c0645e0(_FUN_0c2c0ea4);
    FUN_0c068350(&uStack_64,0x20,uVar2,uVar5,uVar4 & 0xffff);
  }
  vibrate_custom_timer_cb(param_1,&uStack_64);
  return;
}


