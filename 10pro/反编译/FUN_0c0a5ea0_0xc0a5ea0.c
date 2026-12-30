// FUN_0c0a5ea0 @ 0xc0a5ea0  (thumb)

void FUN_0c0a5ea0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c0b5754(param_2);
  iVar2 = FUN_0c07ea70(0x82,0x82,7,0);
  if (iVar2 == 0) {
    FUN_0c0a9fa0(3,0x2cb38cb0,0x42,0x2cce53a8,0x2cb380a0);
  }
  else {
    FUN_0c0b55d8(param_2,iVar2);
    FUN_0c07eedc(iVar2,0);
    if (iVar1 != 0) {
      FUN_0c07ee04(iVar1);
    }
  }
  *(undefined4 *)(param_2 + 0x94) = 0xff000000;
  *(undefined2 *)(param_2 + 0x98) = 0xffff;
  return;
}


