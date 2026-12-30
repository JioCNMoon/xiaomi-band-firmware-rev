// FUN_0c646050 @ 0xc646050  (thumb)

void FUN_0c646050(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [32];
  
  FUN_0c12a8bc(auStack_30,0x20,0x2cb9281c,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  iVar1 = FUN_0c31ad64(param_1,auStack_30);
  if (iVar1 != 0) {
    uVar2 = FUN_0c2e8f98(param_2);
    FUN_0c130d20(3,0x2cc12950,0x2cb9da58,0x2cd4a134,param_1,uVar2);
    qrcode_pay_active();
    return;
  }
  CURLOPT_SSLKEY();
  uVar2 = FUN_0c2e8f98(param_2);
  FUN_0c130d20(6,0x2cc1296c,0x2cb9da58,0x2cd4a134,param_1,uVar2);
  return;
}


