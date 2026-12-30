// FUN_0c22ef08 @ 0xc22ef08  (thumb)

void FUN_0c22ef08(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_60 [64];
  
  uVar6 = uRam200cb6bc;
  uVar5 = uRam200cb6b8;
  puVar2 = auStack_60;
  iVar1 = FUN_0c3db6e4(uRam200cb6b8,uRam200cb6bc);
  if (param_3 == iVar1) {
    iVar1 = FUN_0c1c073c(param_2,0);
    if (iVar1 == 0) {
      uVar5 = 0x2c7439c5;
    }
    else {
      iVar1 = FUN_0c1c073c(iVar1,0);
      if (iVar1 != 0) {
        puVar2 = (undefined1 *)FUN_0c0645e0(0x2c69ff1b);
LAB_0c22ef60:
        vibrate_custom_timer_cb(iVar1,puVar2);
        return;
      }
      uVar5 = 0x2c658c8f;
    }
    uVar6 = 0x2c6a4594;
  }
  else {
    iVar3 = FUN_0c3db764(uVar5,uVar6,param_3);
    if (9 < iVar1) {
      iVar1 = 10;
    }
    if (iVar1 <= param_3) {
      return;
    }
    iVar1 = FUN_0c1c073c(param_2,0);
    if (iVar1 == 0) {
      uVar5 = 0x2c6a19af;
    }
    else {
      FUN_0c1c11e4(iVar1,&UNK_0c2ae56d);
      close_sync_timer(iVar1,&UNK_0c2ae56d,7,iVar3);
      uVar5 = FUN_0c1c073c(iVar1,0);
      FUN_0c47b804(uVar5,*(undefined4 *)(iVar3 + 0x20));
      iVar4 = FUN_0c1c073c(iVar1,1);
      if (iVar4 == 0) {
        uVar5 = 0x2c69ff2c;
      }
      else {
        vibrate_custom_timer_cb(iVar4,*(undefined4 *)(iVar3 + 0xc));
        iVar4 = FUN_0c1c073c(iVar1,2);
        if (iVar4 == 0) {
          uVar5 = 0x2c69ff3e;
        }
        else {
          vibrate_custom_timer_cb(iVar4,*(undefined4 *)(iVar3 + 0x10));
          iVar4 = FUN_0c1c073c(iVar1,3);
          if (iVar4 == 0) {
            uVar5 = 0x2c69ff47;
          }
          else {
            vibrate_custom_timer_cb(iVar4,*(undefined4 *)(iVar3 + 0x14));
            iVar1 = FUN_0c1c073c(iVar1,4);
            if (iVar1 != 0) {
              FUN_0c437798(*(undefined4 *)(iVar3 + 0x2c),0,puVar2);
              goto LAB_0c22ef60;
            }
            uVar5 = 0x2c69ff38;
          }
        }
      }
    }
    uVar6 = 0x2c6a4203;
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,uVar6,uVar5);
  return;
}


