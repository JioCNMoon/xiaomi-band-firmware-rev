//  @ 0xc328a7c  (thumb)

undefined2 FUN_0c328a7c(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = *(undefined2 *)(param_1 + 0xc);
  switch(*(byte *)(param_1 + 9) >> 4) {
  case 0:
    func_0x0c30e9e6(param_1 + 0x10);
    return uVar2;
  default:
    return 0;
  case 5:
    puVar1 = *(undefined2 **)(param_1 + 0x10);
    break;
  case 6:
    puVar1 = *(undefined2 **)(param_1 + 0xc);
    uVar2 = *puVar1;
    break;
  case 7:
    while (puVar1 = (undefined2 *)func_0x0c30e9ca(param_1 + 0xc), puVar1 != (undefined2 *)0x0) {
      uVar2 = *puVar1;
      func_0x0c070790(puVar1 + -2);
    }
    return uVar2;
  case 8:
    puVar1 = *(undefined2 **)(param_1 + 0xc);
    uVar2 = puVar1[(uint)*(ushort *)(param_1 + 0x10) * 2 + 1];
  }
  func_0x0c070790(puVar1);
  return uVar2;
}


