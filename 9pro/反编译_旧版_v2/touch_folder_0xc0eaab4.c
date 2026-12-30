// touch_folder @ 0xc0eaab4  (thumb)

void touch_folder(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = 1 << (param_2 & 0xff);
  if (param_3 == 0) {
    uRam200badac = uVar1 | uRam200badac;
  }
  else {
    uRam200badac = uRam200badac & ~uVar1;
  }
  func_0x0c06b0e8(6,0x2c642593,0x2c7439c5,0x2c645fa6,param_2,param_3,uRam200badac);
  func_0x0c453444(param_1,1);
  return;
}


