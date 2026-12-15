// FUN_0c99fb14 @ 0xc99fb14  (thumb)

undefined4 FUN_0c99fb14(char param_1)

{
  uint uVar1;
  char acStack_39 [5];
  undefined4 auStack_34 [9];
  
  uVar1 = (uint)bRam2011e7c4;
  if (uVar1 == 0) {
    return 3;
  }
  acStack_39[0] = param_1;
  if (uVar1 == 1) {
    if (param_1 != '\0') {
      return 3;
    }
    FUN_0c99f768(6,acStack_39);
  }
  else {
    auStack_34[0] = uRam2ce121b4;
    auStack_34[1] = uRam2ce121b8;
    auStack_34[2] = uRam2ce121bc;
    auStack_34[3] = uRam2ce121c0;
    auStack_34[4] = uRam2ce121c4;
    auStack_34[5] = uRam2ce121c8;
    auStack_34[6] = uRam2ce121cc;
    auStack_34[7] = uRam2ce121d0;
    auStack_34[8] = uRam2ce121d4;
    if (uVar1 < 9) {
      (*(code *)auStack_34[uVar1])(6,acStack_39);
    }
  }
  return 0;
}


