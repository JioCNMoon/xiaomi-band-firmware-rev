// FUN_0c63e7d8 @ 0xc63e7d8  (thumb)

undefined4 FUN_0c63e7d8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c63dc58();
  if (iVar1 == 0) {
    FUN_0c63dc20();
  }
  iVar1 = FUN_0c63dc58();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc51ddc,0x2cdc971c);
    uVar2 = 0;
  }
  else {
    uStack_1c = uRam2cdc972c;
    uStack_18 = uRam2cdc9730;
    uStack_14 = uRam2cdc9734;
    uVar2 = FUN_0c5f58e4(&uStack_1c,param_1);
  }
  return uVar2;
}


