// FUN_0c9dd1ec @ 0xc9dd1ec  (thumb)

int FUN_0c9dd1ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c176920();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2ccb6200,0x2cdbfd6c,0x2ccb98a4);
  }
  else {
    uVar2 = FUN_0c67ddd8(*(undefined4 *)(param_1 + 4));
    iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2ccb620c);
    if (iVar3 != 0) {
      uVar2 = FUN_0c67ddd8(*(undefined4 *)(param_1 + 8));
      iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2ccb6214);
      if (iVar3 != 0) {
        return iVar1;
      }
    }
    FUN_0c130d20(3,0x2cb88760,0x2ccb6200,0x2cdbfd6c,0x2cb98ef0);
    png_set_keep_unknown_chunks(iVar1);
  }
  return 0;
}


