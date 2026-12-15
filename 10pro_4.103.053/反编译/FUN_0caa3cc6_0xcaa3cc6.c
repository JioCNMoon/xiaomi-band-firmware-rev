// FUN_0caa3cc6 @ 0xcaa3cc6  (thumb)

float FUN_0caa3cc6(void)

{
  uint uVar1;
  float fVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar1 = FUN_0caa3538(&uStack_10);
  uVar1 = uVar1 & 3;
  if (uVar1 == 1) {
    fVar2 = (float)FUN_0caa1b3c(uStack_10,uStack_c);
    fVar2 = -fVar2;
  }
  else if (uVar1 == 2) {
    fVar2 = (float)FUN_0caa17c8(uStack_10,uStack_c);
    fVar2 = -fVar2;
  }
  else if (uVar1 == 0) {
    fVar2 = (float)FUN_0caa17c8(uStack_10,uStack_c);
  }
  else {
    fVar2 = (float)FUN_0caa1b3c(uStack_10,uStack_c,1);
  }
  return fVar2;
}


