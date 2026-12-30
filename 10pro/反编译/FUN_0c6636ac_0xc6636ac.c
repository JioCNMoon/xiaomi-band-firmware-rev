// FUN_0c6636ac @ 0xc6636ac  (thumb)

undefined4 FUN_0c6636ac(char param_1)

{
  uint uVar1;
  char acStack_39 [5];
  undefined4 auStack_34 [9];
  
  uVar1 = (uint)bRam20127c58;
  if (uVar1 == 0) {
    return 3;
  }
  acStack_39[0] = param_1;
  if (uVar1 == 1) {
    if (param_1 != '\0') {
      return 3;
    }
    FUN_0c663308(6,acStack_39);
  }
  else {
    auStack_34[0] = uRam2cd50098;
    auStack_34[1] = uRam2cd5009c;
    auStack_34[2] = uRam2cd500a0;
    auStack_34[3] = uRam2cd500a4;
    auStack_34[4] = uRam2cd500a8;
    auStack_34[5] = uRam2cd500ac;
    auStack_34[6] = uRam2cd500b0;
    auStack_34[7] = uRam2cd500b4;
    auStack_34[8] = uRam2cd500b8;
    if (uVar1 < 9) {
      (*(code *)auStack_34[uVar1])(6,acStack_39);
    }
  }
  return 0;
}


