// FUN_0c31741c @ 0xc31741c  (thumb)

byte FUN_0c31741c(uint *param_1,uint *param_2)

{
  undefined8 uVar1;
  byte abStack_11 [5];
  
  while( true ) {
    if (param_1[1] <= *param_1) {
      return 0;
    }
    uVar1 = FUN_0c317374(param_1,param_2,abStack_11);
    param_2 = (uint *)((ulonglong)uVar1 >> 0x20);
    if ((int)uVar1 != 0) break;
    if (1 < (abStack_11[0] >> 3) - 6) {
      *param_1 = param_2[1];
      return abStack_11[0];
    }
    *param_1 = *param_2;
  }
  return 0;
}


