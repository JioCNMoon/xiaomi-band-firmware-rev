// FUN_0c22f5c4 @ 0xc22f5c4  (thumb)

void FUN_0c22f5c4(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x54);
  if (iVar5 == 0) {
    uVar4 = 0x2c6a1b4f;
  }
  else if (*(char *)(iVar5 + 0xd) == '\0') {
    if (*(int *)(iVar5 + 4) != 0) {
      uVar4 = **(undefined4 **)(*(int *)(iVar5 + 4) + 4);
      goto LAB_0c22f60a;
    }
    uVar4 = 0x2c6a1b83;
  }
  else {
    iVar5 = *(int *)(iVar5 + 8);
    if (iVar5 != 0) {
      if ((*(int *)(iVar5 + 4) == 0) || (iVar2 = func_0x0c434888(), iVar2 == 0)) {
        uVar4 = *(undefined4 *)(iVar5 + 8);
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 4);
      }
LAB_0c22f60a:
      uVar3 = line_dash_gap(param_1);
      FUN_0c1deb0a(uVar3,1);
      FUN_0c47b804(uVar3,*(undefined4 *)(param_2 + 0x20));
      FUN_0c1bafe2(uVar3,7,0);
      iVar5 = FUN_0c1debbc(param_1);
      FUN_0c1baf58(iVar5,0x27d1,0x25);
      FUN_0c2eee14(iVar5,0x200c9c9c,0xff,0);
      vibrate_custom_timer_cb(iVar5,uVar4);
      watch_sport_swim_outdoor(iVar5,uVar3,0x14,8,0);
      FUN_0c1bc880(iVar5);
      sVar1 = (*(short *)(iVar5 + 0x18) + 1) - *(short *)(iVar5 + 0x14);
      if (0xca < sVar1) {
        FUN_0c1b913a(iVar5,0xca);
        get_connect_state(iVar5,1);
        return;
      }
      if (0x6f < sVar1) {
        return;
      }
      FUN_0c1b913a(iVar5,0x70);
      return;
    }
    uVar4 = 0x2c6a1b65;
  }
  FUN_0c06b0e8(3,uVar4,0x2c6b1b91,0x2c6a4537);
  return;
}


