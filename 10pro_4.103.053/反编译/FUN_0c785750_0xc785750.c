// FUN_0c785750 @ 0xc785750  (thumb)

void FUN_0c785750(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 2) {
    uVar2 = 0xe7ff0f;
    uVar1 = 0x262600;
  }
  else if (param_2 - 3U < 2) {
    uVar1 = 0x340a00;
    uVar2 = 0xff4b1e;
  }
  else {
    uVar1 = 0;
    uVar2 = uVar1;
  }
  param_1[1] = 0;
  param_1[2] = uVar1;
  *param_1 = uVar2;
  return;
}


