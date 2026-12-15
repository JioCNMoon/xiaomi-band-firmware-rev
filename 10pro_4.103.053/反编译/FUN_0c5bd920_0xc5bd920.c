// FUN_0c5bd920 @ 0xc5bd920  (thumb)

void FUN_0c5bd920(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x59) == '\x01') {
    FUN_0ca4ef40(4,0,0x2cc39374,0x2cc39260,1);
    return;
  }
  iVar1 = FUN_0c5a2048();
  uVar2 = (uint)*(ushort *)(iVar1 + 4);
  if ((2 < uVar2 - 0x2c4) && (uVar2 != 0xd0)) {
    if ((*(uint *)(param_1 + 0x2c) & 2) != 0) {
      return;
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 2;
    FUN_0c54f0a8(param_1,0x2cdbc30c,0,0,0);
    FUN_0ca4ef40(6,0,0x2cc393ac,0x2cc39260,*(undefined1 *)(param_1 + 0x59));
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc39390,0x2cc39260,uVar2);
  return;
}


