// local_device_id @ 0xc355940  (FUN_0c3a2658)

void local_device_id(uint param_1)

{
  undefined1 uStack_11;
  
  uStack_11 = (undefined1)(32000 / param_1);
  rock_climbing(uRam20108fdc,0x2a,&uStack_11);
  uStack_11 = (undefined1)(32000 / param_1 >> 8);
  rock_climbing(uRam20108fdc,0x2b,&uStack_11);
  uStack_11 = 0;
  rock_climbing(uRam20108fdc,0x2c,&uStack_11);
  uStack_11 = 2;
  rock_climbing(uRam20108fdc,0x5c,&uStack_11);
  func_0x0c135d0c(1000);
  uStack_11 = 0;
  rock_climbing(uRam20108fdc,0x5c,&uStack_11);
  uRam20108fe4 = 0;
  uRam20108fe8 = 1;
  return;
}


