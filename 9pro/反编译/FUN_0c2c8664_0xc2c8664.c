// FUN_0c2c8664 @ 0xc2c8664  (thumb)

void FUN_0c2c8664(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined8 uVar1;
  undefined4 uStack_14;
  
  FUN_0c06b0e8(6,0x2c6dab4a,0x2c6dab2f,0x2c6dcde0);
  bg_img_opa(0x2bfffa,0);
  uStack_14 = 2;
  uVar1 = num_connects(0);
  loadBinaryValue(8,&uStack_14,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&uStack_14,1);
  FUN_0c06b0e8(6,0x2c6dab4a,0x2c6dab2f,0x2c6dcde0);
  if (param_3 != (int *)0x0) {
    if (*param_3 != 0) {
      FUN_0c070790();
      *param_3 = 0;
    }
    if (param_3[1] != 0) {
      FUN_0c070790();
      param_3[1] = 0;
    }
    if (param_3[2] != 0) {
      FUN_0c070790();
      param_3[2] = 0;
    }
    FUN_0c070790(param_3);
  }
  return;
}


