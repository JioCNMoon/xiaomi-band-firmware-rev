// FUN_0c14119c @ 0xc14119c  (thumb)

uint FUN_0c14119c(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_30;
  byte bStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c13d740(param_1,2);
  if (iVar1 != 0) {
    uStack_24 = *(undefined4 *)(param_1 + 0x20);
    uStack_20 = *(undefined4 *)(param_1 + 0x24);
    uStack_1c = *(undefined4 *)(param_1 + 0x28);
    uStack_28 = *(undefined4 *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c172dd4(&uStack_28,*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c));
    }
    uVar2 = FUN_0c172ff8(&uStack_28,param_2,0);
    if (uVar2 != 0) {
      iVar1 = FUN_0c13d740(param_1,0x10000);
      if (iVar1 == 0) {
        return uVar2;
      }
      bStack_2c = 1;
      uStack_30 = param_2;
      func_0x0c196174(param_1,0x15,&uStack_30);
      return (uint)bStack_2c;
    }
  }
  return 0;
}


