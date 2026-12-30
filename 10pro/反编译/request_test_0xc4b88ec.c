// request_test @ 0xc4b88ec  (thumb)

void request_test(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c4b8830();
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c8310(param_1);
    FUN_0c130d20(6,0x2cbb07cc,0x2cbb07bc,0x2cd26768,iVar1);
    if (iVar1 != 0xffff) {
      uRam20117720 = 0;
      uVar2 = FUN_0c4f81a4(iVar1);
      FUN_0c4f881c(iVar1,uVar2,0x26,0);
      uStack_28 = uStack_28 & 0xffffff00;
      FUN_0c4bb738(iVar1,0,uStack_28,uStack_24,0,0,0);
      func_0x0c4c8458(param_1);
    }
    return;
  }
  FUN_0c4ee2c0(0x21,0,0,0,0);
  return;
}


