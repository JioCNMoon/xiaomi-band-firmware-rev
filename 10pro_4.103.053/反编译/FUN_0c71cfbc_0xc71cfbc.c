// FUN_0c71cfbc @ 0xc71cfbc  (thumb)

undefined4 FUN_0c71cfbc(int param_1)

{
  undefined4 uVar1;
  
  if (iRam2010b860 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e028,0x2cc87ddc,0x2cdd6d84);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc7e088,0x2cc87ddc,0x2cdd6d84,param_1);
    uVar1 = 0;
    *(int *)(iRam2010b860 + 0x38) = param_1 + 500;
  }
  return uVar1;
}


