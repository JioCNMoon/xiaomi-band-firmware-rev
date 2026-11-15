// get_next_next_solar_festival @ 0xc0fbcbc  (thumb)

void get_next_next_solar_festival(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = lc_wxpay_secure_read();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 4) == param_4) {
      wxpay_qrcode_create(param_1,param_2);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = FUN_0c0f793c(param_1,param_2);
    uVar3 = FUN_0c0f793c(param_1,param_3);
    uVar2 = func_0x0c100dfc(uVar4,0x2c64abfe,uVar2,uVar3,param_4);
    on_create(param_1,uVar2);
  }
  return;
}


