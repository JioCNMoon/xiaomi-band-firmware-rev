// FUN_0c33153c @ 0xc33153c  (thumb)

void FUN_0c33153c(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  
  if (param_1 == 0) goto LAB_0c331572;
  if (param_3[1] < 7) {
    bVar1 = 7;
LAB_0c33154c:
    param_3[1] = bVar1;
  }
  else if (0x10 < param_3[1]) {
    bVar1 = 0x10;
    goto LAB_0c33154c;
  }
  if (0x10 < *param_3) {
    *param_3 = 0x10;
  }
  if (*param_3 < param_3[1]) {
    *param_3 = param_3[1];
  }
  func_0x0c4349f0(*piRam200d5350 + 0x14,param_3,8,piRam200d5350,param_4);
LAB_0c331572:
  FUN_0c070790(param_3);
  return;
}


