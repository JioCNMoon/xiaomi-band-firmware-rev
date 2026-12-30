// FUN_0c0f04a4 @ 0xc0f04a4  (thumb)

int FUN_0c0f04a4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200a1644;
  while( true ) {
    if (iVar3 == 0x200a1640) {
      uVar1 = FUN_0c3451e0(param_1);
      FUN_0c06b0e8(3,0x2c6474e5,0x2c7439c5,0x2c649a93,uVar1);
      return 0;
    }
    iVar2 = FUN_0c3451cc(*(undefined4 *)(iVar3 + 0x2c),param_1);
    if (iVar2 != 0) break;
    iVar3 = *(int *)(iVar3 + 4);
  }
  return iVar3;
}


