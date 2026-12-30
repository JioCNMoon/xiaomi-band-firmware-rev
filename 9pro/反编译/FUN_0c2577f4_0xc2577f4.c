// FUN_0c2577f4 @ 0xc2577f4  (thumb)

void FUN_0c2577f4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_1;
  FUN_0c2574e4(auStack_14);
  lVar2 = FUN_0c2606ac(0x11);
  if (lVar2 == 0) {
    uVar1 = 0x2c6b04f2;
  }
  else {
    uVar1 = 0x2c6b0307;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}


