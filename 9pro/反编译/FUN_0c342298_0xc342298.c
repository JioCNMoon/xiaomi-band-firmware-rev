// FUN_0c342298 @ 0xc342298  (thumb)

void FUN_0c342298(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200ad5f8;
  while( true ) {
    if (iVar2 == 0x200ad5f4) {
      return;
    }
    func_0x0c4349c0(&stack0x00000004,0,9);
    func_0x0c4349f0(&stack0x00000004);
    iVar1 = FUN_0c342078(5,iVar2,&stack0x00000004,9);
    if (iVar1 == 0) break;
    FUN_0c341230();
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar2 = FUN_0c3413d0(3);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c06b0e8(3,0x2c6fe484);
  return;
}


