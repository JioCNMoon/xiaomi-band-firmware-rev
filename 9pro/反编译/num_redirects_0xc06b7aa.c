// num_redirects @ 0xc06b7aa  (thumb)

uint num_redirects(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  
  FUN_0c069e40(param_4 + 4);
  uVar1 = FUN_0c06b6d0(param_1,param_3 * param_2,param_4);
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 / param_2;
  }
  FUN_0c069ed4(param_4 + 4);
  return uVar1;
}


