// FUN_0c419934 @ 0xc419934  (thumb)

void FUN_0c419934(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 2) {
    FUN_0c130d20(4,0x2cb9069c,0x2cb8e884,0x2cd1cab8,param_4);
    iVar1 = FUN_0c6f19b4();
    if (iVar1 != 0) {
      if (iRam2010e70c != 0) {
        func_0x0c4c8c08();
        iRam2010e70c = 0;
      }
      iRam2010e70c = func_0x0c4c7ed0(&UNK_0c4db08d,200,0);
      if (iRam2010e70c == 0) {
        FUN_0c130d20(4,0x2cb906bc,0x2cb8e884,0x2cd1cab8,param_4);
        return;
      }
    }
  }
  else {
    FUN_0c130d20(4,0x2cb906ec,0x2cb8e884,0x2cd1cab8,param_4);
    if (iRam2010e704 != 0) {
      func_0x0c4c8c08();
      iRam2010e704 = 0;
    }
    if (iRam2010e6fc != 0) {
      func_0x0c4c8c08();
      iRam2010e6fc = 0;
    }
    if (iRam2010e700 != 0) {
      func_0x0c4c8c08();
      iRam2010e700 = 0;
    }
  }
  return;
}


