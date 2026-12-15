// FUN_0c1fd3a8 @ 0xc1fd3a8  (thumb)

int FUN_0c1fd3a8(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c92a8a8();
  FUN_0c1fc624();
  FUN_0c1fcf98();
  FUN_0c1fd340();
  iVar1 = FUN_0c957e70(0x2cbd7d1c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf0284,0x2ce0f6a0,0x2ccf014c);
    iVar1 = -0x13;
  }
  else if (*(int *)(iVar1 + 0x68) == 0) {
    *(undefined4 *)(iVar1 + 0x68) = 0x2ce0f6d0;
    *(undefined4 *)(iVar1 + 0x60) = 0x2ccf014c;
    *(undefined4 *)(iVar1 + 100) = 0x2ce0f6ec;
    *(undefined4 *)(iVar1 + 0x6c) = 100;
    iVar2 = FUN_0c984650(iVar1 + 0x58);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2ccf02a0,0x2ce0f6a0,0x2ccf014c,iVar2);
      *(undefined4 *)(iVar1 + 0x60) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      *(undefined4 *)(iVar1 + 0x6c) = 0;
      return iVar2;
    }
    FUN_0ca4ef40(6,0,0x2ccf02c4,0x2ce0f6a0,0x2ccf014c);
    iVar1 = 0;
  }
  else {
    iVar1 = -0x72;
  }
  return iVar1;
}


