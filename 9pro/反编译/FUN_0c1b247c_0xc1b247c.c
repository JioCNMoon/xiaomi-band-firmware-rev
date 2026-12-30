// FUN_0c1b247c @ 0xc1b247c  (thumb)

void FUN_0c1b247c(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (((param_2[0x60] == '\x14') && (*param_2 == '\0')) && (*(int *)(param_2 + 8) != 0)) {
    FUN_0c06b0e8(6,0x2c67ae89,0x2c67ae66);
    uVar1 = refresh_cur_watchface();
    FUN_0c182bb4(uVar1,9,1);
    uVar1 = refresh_cur_watchface();
    uVar2 = num_connects(0);
    FUN_0c182bb4(uVar1,8,uVar2);
  }
  return;
}


