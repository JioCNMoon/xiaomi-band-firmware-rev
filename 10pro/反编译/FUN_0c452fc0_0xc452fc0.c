// FUN_0c452fc0 @ 0xc452fc0  (thumb)

void FUN_0c452fc0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c4c9050(0x200d0ca4);
  do {
    if (iVar1 == 0) {
      return;
    }
    while( true ) {
      iVar2 = func_0x0c4c8810(0x200d0ca4,iVar1);
      iVar3 = (**(code **)(iRam200eb658 + 0xc))(iVar1);
      if (iVar3 == 0) break;
      iVar1 = iVar2;
      if (iVar2 == 0) {
        return;
      }
    }
    FUN_0c130d20(6,0x2cb99b78,0x2cb999d0,0x2cd1ff28,iVar1);
    func_0x0c4c7e88(0x200d0ca4,iVar1);
    func_0x0c4c7aa8(iVar1);
    iVar1 = iVar2;
  } while( true );
}


