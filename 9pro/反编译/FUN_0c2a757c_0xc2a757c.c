// FUN_0c2a757c @ 0xc2a757c  (thumb)

undefined4 FUN_0c2a757c(undefined4 param_1,code *param_2,int param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_2 == (code *)0x0) {
    if ((param_3 == 0) || (param_4 == 0)) goto LAB_0c2a758c;
    bVar1 = false;
  }
  else {
    if (param_3 == 0) {
LAB_0c2a758c:
      uVar3 = 0x2c6d0846;
      goto LAB_0c2a7592;
    }
    (*param_2)(param_3);
    bVar1 = true;
  }
  uVar2 = weatherCurrentHumidity(0x2c6d085d,param_1);
  if ((((uVar2 <= param_4) && (uVar2 != 0)) || (bVar1)) &&
     (((uVar2 = weatherCurrentChanceOfRain(0x2c6d085d,param_1,param_3,param_4), uVar2 <= param_4 &&
       (uVar2 != 0)) || (bVar1)))) {
    return 0;
  }
  uVar3 = 0x2c6d0878;
LAB_0c2a7592:
  FUN_0c06b0e8(3,uVar3,0x2c63f2fc,0x2c6d22a0);
  return 0xffffffff;
}


