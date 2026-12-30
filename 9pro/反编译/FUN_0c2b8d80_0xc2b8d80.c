// FUN_0c2b8d80 @ 0xc2b8d80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b8d80(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0c06b0e8(6,0x2c6d6465,0x2c6923b3,_FUN_0c2b8e94);
  if (param_2 == 0) {
    uVar5 = 0x2c6d9425;
    uVar4 = 0x2c6d56e7;
  }
  else {
    uRam200cf6a0 = 0;
    iRam200cf6d0 = param_2;
    uRam200cf678 = FUN_0c3be6a0(param_2);
    uVar4 = FUN_0c0645e0(0x2c6d57fa);
    FUN_0c4340b0(param_2,uVar4,1,0);
    FUN_0c1c2efa(uRam200cf678,4,0);
    FUN_0c3be6bc(uRam200cf678,1);
    iRam200cf67c = FUN_0c071170(0x30);
    if (iRam200cf67c != 0) {
      FUN_0c066740(iRam200cf67c,0x30);
      iVar3 = motion_handle_game(0x200cf5f4);
      if (2 < iVar3) {
        FUN_0c2b5118(uRam200cf678,0,iVar3);
        FUN_0c2b5118(uRam200cf678,1,iVar3);
        return;
      }
      if (iVar3 < 1) {
        return;
      }
      FUN_0c2b5118(uRam200cf678,0,iVar3);
      if (iVar3 == 2) {
        FUN_0c2b5118(uRam200cf678,1,2);
      }
      iVar1 = iRam200cf67c;
      uVar4 = FUN_0c1deba0(uRam200cf678);
      iVar2 = iRam200cf67c;
      *(undefined4 *)(iVar1 + 0x2c) = uVar4;
      ingore_call_or_msg(*(undefined4 *)(iVar2 + 0x2c),0x2c6ad2b3);
      FUN_0c1bba44(*(undefined4 *)(iRam200cf67c + 0x2c),2);
      close_sync_timer(*(undefined4 *)(iRam200cf67c + 0x2c),&UNK_0c333b89,7,5);
      if (iVar3 == 1) {
        FUN_0c1bafe2(*(undefined4 *)(iRam200cf67c + 0x2c),5,0,4);
        return;
      }
      watch_sport_swim_outdoor
                (*(undefined4 *)(iRam200cf67c + 0x2c),*(undefined4 *)(iRam200cf67c + 0xc),0xe,0,0x5d
                );
      return;
    }
    uVar5 = 0x2c6d2b51;
    uVar4 = 0x2c6d6490;
    iRam200cf67c = 0;
  }
  FUN_0c06b0e8(3,uVar4,uVar5,_FUN_0c2b8e94);
  return;
}


