// FUN_0c90fc18 @ 0xc90fc18  (thumb)

uint FUN_0c90fc18(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (*(byte *)(param_1 + 0x20) == 0) {
    iVar3 = 0x54;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x20) + 0x2c;
  }
  uVar2 = param_2 + 8 + iVar3;
  if (((*(char *)(param_1 + 0x22) == '\x02') && (*(int *)(param_1 + 0x18) != 0)) &&
     (*(int *)(param_1 + 0x1c) != 0)) {
    if (*(byte *)(param_1 + 0x21) == 0) {
      uVar2 = uVar2 + 0x30;
    }
    else {
      uVar2 = uVar2 + *(byte *)(param_1 + 0x21) + 8;
    }
  }
  uVar1 = (uint)*(ushort *)(param_1 + 0x2c);
  if (uVar1 == 0) {
    uVar1 = 0x138;
  }
  if ((int)uVar2 <= (int)uVar1) {
    uVar1 = uVar2;
  }
  return uVar1;
}


