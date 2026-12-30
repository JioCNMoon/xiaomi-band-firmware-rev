// FUN_0c2f85c8 @ 0xc2f85c8  (thumb)

void FUN_0c2f85c8(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((param_1 != (char *)0x0) && (iVar2 = *(int *)(param_1 + 4), iVar2 != 0)) &&
     (*param_1 == '\x01')) goto LAB_0c2f85e4;
  uVar1 = 0x108;
  while( true ) {
    iVar2 = 0;
    FUN_0c064b8a(0x2c6f021f,uVar1);
LAB_0c2f85e4:
    if ((byte)(*(char *)(iVar2 + 0x20) - 1U) < 0xfe) break;
    uVar1 = 0x10c;
  }
  *(char *)(iVar2 + 0x20) = *(char *)(iVar2 + 0x20) + '\x01';
  return;
}


