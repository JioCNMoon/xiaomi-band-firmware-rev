// FUN_0c830fac @ 0xc830fac  (thumb)

void FUN_0c830fac(undefined4 *param_1)

{
  undefined2 auStack_20 [2];
  undefined4 uStack_1c;
  
  func_0x0c5964b8(*param_1,1);
  (*(code *)param_1[7])(param_1);
  if (iRam2011598c != 0) {
    uStack_1c = 0x20115b6c;
    auStack_20[0] = 0;
    (**(code **)(iRam2011598c + 0x18c))(iRam2011598c,auStack_20);
  }
  return;
}


