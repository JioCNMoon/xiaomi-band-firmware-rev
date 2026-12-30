// FUN_0c3efdf0 @ 0xc3efdf0  (thumb)

undefined4 FUN_0c3efdf0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char in_ZR;
  float fVar2;
  
  if (in_ZR == '\0') {
    fVar2 = (float)FUN_0c3ef888(param_2);
    if (fVar2 == 0.0) {
      fVar2 = (float)FUN_0c3ef8c4();
      if (fVar2 == 0.0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


