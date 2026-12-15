// FUN_0c90fbc4 @ 0xc90fbc4  (thumb)

int FUN_0c90fbc4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (*(ushort *)(param_1 + 0x2c) == 0) {
    iVar2 = 0x10c;
  }
  else {
    iVar2 = *(ushort *)(param_1 + 0x2c) - 0x2c;
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x20);
  if (uVar1 == 0) {
    uVar1 = 0x28;
  }
  iVar2 = (iVar2 - uVar1) + -8;
  if (((*(char *)(param_1 + 0x22) == '\x02') && (*(int *)(param_1 + 0x18) != 0)) &&
     (*(int *)(param_1 + 0x1c) != 0)) {
    if (*(byte *)(param_1 + 0x21) == 0) {
      iVar3 = 0x30;
    }
    else {
      iVar3 = *(byte *)(param_1 + 0x21) + 8;
    }
    iVar2 = iVar2 - iVar3;
  }
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  return iVar2;
}


