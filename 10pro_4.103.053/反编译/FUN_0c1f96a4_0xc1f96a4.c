// FUN_0c1f96a4 @ 0xc1f96a4  (thumb)

void FUN_0c1f96a4(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x58);
  uStack_18 = 0x96;
  uStack_14 = 0x40;
  if (uVar1 == 1) {
    FUN_0c9cb684();
  }
  uVar2 = func_0x0cbbb320(param_2);
  FUN_0c9dfd78(uVar1,uVar2,param_3,uVar1 * 0x960 + 0x200cacd8,&uStack_18,&uStack_14);
  return;
}


