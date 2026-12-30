// hal_gpio_pin_clr @ 0xc48c266  (thumb)

float hal_gpio_pin_clr(void)

{
  uint uVar1;
  float fVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar1 = FUN_0c490524(&uStack_10);
  uVar1 = uVar1 & 3;
  if (uVar1 == 1) {
    fVar2 = (float)FUN_0c48a094(uStack_10,uStack_c);
    fVar2 = -fVar2;
  }
  else if (uVar1 == 2) {
    fVar2 = (float)FUN_0c48fd8c(uStack_10,uStack_c);
    fVar2 = -fVar2;
  }
  else if (uVar1 == 0) {
    fVar2 = (float)FUN_0c48fd8c(uStack_10,uStack_c);
  }
  else {
    fVar2 = (float)FUN_0c48a094(uStack_10,uStack_c,1);
  }
  return fVar2;
}


