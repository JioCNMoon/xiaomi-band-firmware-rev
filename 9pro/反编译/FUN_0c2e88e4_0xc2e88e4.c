// FUN_0c2e88e4 @ 0xc2e88e4  (thumb)

undefined4 FUN_0c2e88e4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = uRam200d0e5c;
  if ((iRam200d0e64 == param_2) || (uVar2 = uRam200d0e70, iRam200d0e78 == param_2)) {
    uVar1 = 0;
    *param_3 = uVar2;
  }
  else {
    FUN_0c06b0e8(4,0x2c6e9880,0x2c6ec481,param_2,iRam200d0e64,iRam200d0e78);
    uVar1 = 2;
  }
  return uVar1;
}


