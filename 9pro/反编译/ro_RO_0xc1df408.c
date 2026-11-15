// ro_RO @ 0xc1df408  (thumb)

int ro_RO(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      uVar1 = func_0x0c068350(param_1 + 0x124,0x100,0x2c684092,param_1 + 0x24,param_2);
      if (0xff < uVar1) {
        func_0x0c1d97ec(2,0x2c68409c,0x17b,0x2c684f57,0x2c6840bc,uVar1);
      }
      return param_1 + 0x124;
    }
    iVar2 = func_0x0c434c78(param_2,*puVar3);
    if (iVar2 == 0) break;
    puVar3 = *(undefined4 **)((int)puVar3 + *(int *)(param_1 + 0x18) + 4);
  }
  return puVar3[1];
}


