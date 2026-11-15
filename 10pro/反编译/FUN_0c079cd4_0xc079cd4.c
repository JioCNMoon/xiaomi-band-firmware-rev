// FUN_0c079cd4 @ 0xc079cd4  (FUN_0c3a2658)

uint FUN_0c079cd4(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_30;
  byte bStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c0761d4(param_1,2);
  if (iVar1 != 0) {
    uStack_24 = *(undefined4 *)(param_1 + 0x20);
    uStack_20 = *(undefined4 *)(param_1 + 0x24);
    uStack_1c = *(undefined4 *)(param_1 + 0x28);
    uStack_28 = *(undefined4 *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c0a77cc(&uStack_28,*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
    }
    uVar2 = func_0x0c0a79f0(&uStack_28,param_2,0);
    if (uVar2 != 0) {
      iVar1 = func_0x0c0761d4(param_1,0x10000);
      if (iVar1 == 0) {
        return uVar2;
      }
      bStack_2c = 1;
      uStack_30 = param_2;
      func_0x0c0c7dd0(param_1,0x13,&uStack_30);
      return (uint)bStack_2c;
    }
  }
  return 0;
}


