// FUN_0cb94abc @ 0xcb94abc  (thumb)

undefined2 FUN_0cb94abc(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  switch(*(byte *)(param_1 + 9) >> 4) {
  case 0:
    FUN_0cb5feec(param_1 + 0x10);
    return uVar1;
  default:
    return 0;
  case 5:
    FUN_0cbb5f4c(*(undefined4 *)(param_1 + 0x10));
    return uVar1;
  case 6:
    uVar1 = **(undefined2 **)(param_1 + 0xc);
    FUN_0cbb5f4c();
    return uVar1;
  case 7:
    break;
  case 8:
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4 + 2);
    FUN_0cbb5f4c(*(int *)(param_1 + 0xc));
    return uVar1;
  }
  while (puVar2 = (undefined2 *)FUN_0cb5fec8(param_1 + 0xc), puVar2 != (undefined2 *)0x0) {
    uVar1 = *puVar2;
    FUN_0cbb5f4c(puVar2 + -2);
  }
  return uVar1;
}


