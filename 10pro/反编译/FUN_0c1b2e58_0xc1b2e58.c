// FUN_0c1b2e58 @ 0xc1b2e58  (thumb)

undefined4 FUN_0c1b2e58(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_20;
  int iStack_1c;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iStack_20 = func_0x0c4c7b00(param_1 + 0x24);
    if (iStack_20 != 0) {
      uVar3 = *(undefined4 *)(iStack_20 + 0x10);
      uVar1 = func_0x0c4c8360(uVar3,*(undefined4 *)(param_1 + 4));
      func_0x0c4c89d0(uVar3,param_2,*(undefined4 *)(param_1 + 4));
      iStack_1c = func_0x0c4c91a8(param_1 + 0x30);
      if (iStack_1c == 0) {
        func_0x0c4c8e00(param_1 + 0x24,iStack_20);
      }
      else {
        func_0x0c4c89d0(iStack_1c,&iStack_20,4);
        func_0x0c4c89d0(*(int *)(iStack_20 + 0x10) + *(int *)(param_1 + 0x2c) + -4,&iStack_1c);
        func_0x0c4c8c48(uVar1,param_1,*(undefined4 *)(param_1 + 4));
        if (iStack_20 != 0) {
          uVar1 = func_0x0c4c8360(*(undefined4 *)(iStack_20 + 0x10),*(undefined4 *)(param_1 + 4));
          iVar2 = (**(code **)(param_1 + 0x3c))(param_2);
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2;
          return uVar1;
        }
      }
    }
  }
  return 0;
}


