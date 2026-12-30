// FUN_0c662a08 @ 0xc662a08  (thumb)

void FUN_0c662a08(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 auStack_34 [10];
  
  if (param_2 == param_4) {
    auStack_34[0] = uRam2cd50098;
    auStack_34[1] = uRam2cd5009c;
    auStack_34[2] = uRam2cd500a0;
    auStack_34[3] = uRam2cd500a4;
    auStack_34[4] = uRam2cd500a8;
    auStack_34[5] = uRam2cd500ac;
    auStack_34[6] = uRam2cd500b0;
    auStack_34[7] = uRam2cd500b4;
    auStack_34[8] = uRam2cd500b8;
    if (bRam20127c58 < 9) {
      (*(code *)auStack_34[bRam20127c58])(10,0);
      return;
    }
  }
  else if (param_2 == 0x6003) {
    FUN_0c6608d8(*(undefined4 *)(param_3 + 4));
    return;
  }
  return;
}


