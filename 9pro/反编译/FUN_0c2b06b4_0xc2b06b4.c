// FUN_0c2b06b4 @ 0xc2b06b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b06b4(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0c06b0e8(6,0x2c6d40b8,0x2c6923b3,0x2c6d4df5);
  if (param_2 != 0) {
    FUN_0c3be6bc(param_2,1);
    puRam200cf474 = (undefined4 *)FUN_0c071170(0xc);
    if (puRam200cf474 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c69cc2c,0x2c6d40e3,0x2c6d4df5);
    }
    else {
      FUN_0c066740(puRam200cf474,0xc);
      uVar2 = FUN_0c0645e0(0x2c6d34f7);
      puVar1 = puRam200cf474;
      uVar2 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_2,uVar2,1,0,0);
      *puVar1 = uVar2;
      puVar1 = puRam200cf474;
      uVar2 = FUN_0c1f02b4(param_2);
      puVar1[1] = uVar2;
      puVar1 = puRam200cf474;
      uVar2 = FUN_0c1f02b4(param_2);
      puVar1[2] = uVar2;
      FUN_0c06b0e8(6,0x2c6d3551,0x2c6d3539,0x2c6d4ae7,cRam200c8ac8);
      FUN_0c06b0e8(6,0x2c6d3569,0x2c6d3539,0x2c6d4ae7,cRam200c8ac9);
      uVar2 = _FUN_0c2b0840;
      if (cRam200c8ac8 != '\x02') {
        uVar2 = 0x2c6d348d;
      }
      uVar3 = FUN_0c0645e0(uVar2);
      uVar2 = _FUN_0c2b0840;
      if (cRam200c8ac9 != '\x02') {
        uVar2 = 0x2c6d348d;
      }
      uVar2 = FUN_0c0645e0(uVar2);
      uVar5 = puRam200cf474[1];
      uVar4 = FUN_0c0645e0(0x2c6d350b);
      system_network_init(uVar5,0,uVar4,uVar3,0,0,0);
      uVar4 = puRam200cf474[2];
      uVar3 = FUN_0c0645e0(0x2c6d3520);
      system_network_init(uVar4,0,uVar3,uVar2,0,0,0);
      close_sync_timer(puRam200cf474[1],&UNK_0c32b255,7,1);
      close_sync_timer(puRam200cf474[2],&UNK_0c32b255,7,2);
      FUN_0c1bafe2(puRam200cf474[1],2,0,0x3c);
      FUN_0c1f67f8(puRam200cf474[1],2);
      watch_sport_swim_outdoor(puRam200cf474[2],puRam200cf474[1],0xe,0,8);
      FUN_0c1f67f8(puRam200cf474[2],2);
      if (iRam200cf2e4 == 0) {
        iRam200cf2e4 = bg_grad_stop(0xc0004,&UNK_0c32e711,0);
      }
    }
  }
  return;
}


