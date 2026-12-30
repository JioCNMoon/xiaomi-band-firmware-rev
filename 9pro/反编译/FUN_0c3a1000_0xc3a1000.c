// FUN_0c3a1000 @ 0xc3a1000  (thumb)

int FUN_0c3a1000(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = update_temperature_unit();
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = FUN_0c1bf09c(uVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    FUN_0c37db40();
    iVar2 = FUN_0c382d38(param_1);
    if (iVar2 == 0) {
      FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x10);
      iVar3 = FUN_0c1bf09c(*(undefined4 *)(param_1 + 0x14));
      *(int *)(param_1 + 0x240) = iVar3;
      *(int *)(iVar3 + 0x10) = param_1;
      FUN_0c37db40(*(undefined4 *)(param_1 + 0x240));
      remove_app_from_list(*(undefined4 *)(param_1 + 0x240));
      close_sync_timer(*(undefined4 *)(param_1 + 0x240),&UNK_0c425e21,0,param_1);
      render_categories_list_item(*(undefined4 *)(param_1 + 0x240),0);
      FUN_0c1bba44(*(undefined4 *)(param_1 + 0x240),0x10);
      FUN_0c1bba44(*(undefined4 *)(param_1 + 0x240),0x4000);
      FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x240),0x20);
      FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x240),0x40);
      uVar1 = FUN_0c1bf09c(*(undefined4 *)(param_1 + 0x240));
      FUN_0c37db40();
      FUN_0c1bbaba(uVar1,2);
      FUN_0c1bba44(uVar1,0x40000);
      FUN_0c1bba44(uVar1,0x4000);
      FUN_0c1bba44(uVar1,0x8000);
      FUN_0c1bba44(uVar1,0x20000);
      FUN_0c1c96dc(uVar1,4,2);
      FUN_0c1d920c();
      FUN_0c1d9f22(param_1 + 0x2b4,0x7fff);
      FUN_0c1d920c(param_1 + 700);
      *(undefined4 *)(param_1 + 0x2b0) = uVar1;
      uVar1 = FUN_0c1da288(&UNK_0c421e25,3000,param_1);
      *(undefined4 *)(param_1 + 0x244) = uVar1;
      iVar3 = FUN_0c1da288(0xc421899,8,param_1);
      *(int *)(param_1 + 0x248) = iVar3;
      *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
      *(undefined4 *)(param_1 + 0x304) = 0x3f4ccccd;
      *(undefined4 *)(param_1 + 0x2e4) = 0;
      *(undefined4 *)(param_1 + 0x2e8) = 0;
      *(undefined4 *)(param_1 + 0x2f8) = 0x40a00000;
      *(undefined4 *)(param_1 + 0x2dc) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x2e0) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x2ec) = 0;
      *(undefined4 *)(param_1 + 0x2f0) = 0;
      *(undefined4 *)(param_1 + 0x2f4) = 0;
      FUN_0c3a0ee0(param_1,0x2c6797c4);
      FUN_0c39e802(param_1,0x2c6af372);
      FUN_0c3a0f30(param_1,0x2c7462aa);
      FUN_0c39e476(param_1,0x2c68ec59);
      FUN_0c39e2fe(param_1,0x2c68ec59);
      FUN_0c39e4c2(param_1,0x2c6af372);
      FUN_0c3a0fe0(param_1,0x2c7462da);
      FUN_0c3a0ff0(param_1,0x2c7462da);
      FUN_0c39e49c(param_1,0x2c68ec59);
      uVar1 = blend_mode(0x2c7462b1);
      *(undefined4 *)(param_1 + 0x274) = uVar1;
      uVar1 = blend_mode(0x2c7462c4);
      *(undefined4 *)(param_1 + 0x278) = uVar1;
      FUN_0c3a0e48(param_1,0x2c742850);
      FUN_0c3a0e64(param_1,0x2c7462d6);
      FUN_0c0783be(param_1 + 0x294,0x2c7504cb);
    }
  }
  else {
    iVar2 = 3;
  }
  return iVar2;
}


