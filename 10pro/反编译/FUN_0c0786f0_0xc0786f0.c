// FUN_0c0786f0 @ 0xc0786f0  (thumb)

void FUN_0c0786f0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c07c4b8();
  iVar1 = FUN_0c07da68();
  if (iVar1 != 0) {
    uStack_20 = *param_2;
    uStack_14 = param_2[3];
    uStack_1c = param_2[1];
    uStack_18 = param_2[2];
    iVar1 = FUN_0c0785e8(param_1,&uStack_20);
    if (iVar1 != 0) {
      FUN_0c0a77cc(&uStack_20,5);
      uVar2 = FUN_0c07c4b8(param_1);
      func_0x0c0c78d8(uVar2,&uStack_20);
      return;
    }
  }
  return;
}


