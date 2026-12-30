// FUN_0c760140 @ 0xc760140  (thumb)

undefined2 FUN_0c760140(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  switch(*(byte *)(param_1 + 9) >> 4) {
  case 0:
    FUN_0c72af0c(param_1 + 0x10);
    return uVar1;
  default:
    return 0;
  case 5:
    status_init(*(undefined4 *)(param_1 + 0x10));
    return uVar1;
  case 6:
    uVar1 = **(undefined2 **)(param_1 + 0xc);
    status_init();
    return uVar1;
  case 7:
    break;
  case 8:
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4 + 2);
    status_init(*(int *)(param_1 + 0xc));
    return uVar1;
  }
  while (puVar2 = (undefined2 *)FUN_0c72aee8(param_1 + 0xc), puVar2 != (undefined2 *)0x0) {
    uVar1 = *puVar2;
    status_init(puVar2 + -2);
  }
  return uVar1;
}


