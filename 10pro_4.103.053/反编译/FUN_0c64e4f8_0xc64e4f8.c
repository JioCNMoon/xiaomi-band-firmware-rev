// FUN_0c64e4f8 @ 0xc64e4f8  (thumb)

undefined4 FUN_0c64e4f8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)*(byte *)(param_1 + 2);
  uVar3 = (uint)*(byte *)(param_1 + 1);
  FUN_0ca4ef40(6,0,0x2cc545d0,0x2cdca230,uVar3,uVar2);
  if (*(char *)(param_1 + 2) != '\0') {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c6541c8();
    }
    *(undefined1 *)(param_1 + 2) = 0;
    iVar1 = (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc545f4,0x2cdca230,uVar3,uVar2);
      return 0xffffffff;
    }
  }
  return 0;
}


