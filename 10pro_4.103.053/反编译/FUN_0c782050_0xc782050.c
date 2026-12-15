// FUN_0c782050 @ 0xc782050  (thumb)

int FUN_0c782050(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))
                    (0x2cc529c0,0x2cc83168,0,*(code **)(iRam200eb21c + 0xb4),in_r3);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0c1ff808(iVar1,0x2cc8317c);
  iVar3 = FUN_0c200264();
  if ((iVar3 != 0) && (iVar3 = FUN_0c200248(uVar2), iVar3 != 0)) {
    iVar3 = 1;
  }
  FUN_0c1feff0(iVar1);
  return iVar3;
}


