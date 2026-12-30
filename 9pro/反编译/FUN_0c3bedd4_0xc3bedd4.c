// FUN_0c3bedd4 @ 0xc3bedd4  (thumb)

void FUN_0c3bedd4(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < *(short *)(param_1 + 0x5c); iVar2 = iVar2 + 1) {
    iVar1 = FUN_0c3bed7c(param_1,iVar2);
    if (iVar1 == 0) {
      FUN_0c1d97ec(3,0x2c6c54a5,0x2c0,0x2c74e4ea,0x2c75542e);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x24);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) &&
         (*(code **)(iVar1 + 0xc) != (code *)0x0)) {
        (**(code **)(iVar1 + 0xc))(*(int *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x14));
      }
    }
  }
  return;
}


