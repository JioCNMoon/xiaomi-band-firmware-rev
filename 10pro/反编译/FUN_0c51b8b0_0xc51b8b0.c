// FUN_0c51b8b0 @ 0xc51b8b0  (thumb)

void FUN_0c51b8b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  if ((*param_1 == 0x160016) && (cVar1 = (char)param_1[2], cVar1 != '\x03')) {
    if (iRam20118260 == 0) {
      if (cVar1 == '\0') {
        iRam20118260 = func_0x0c4c7ed0(&UNK_0c5db70d,72000000,0,0x160016,param_4);
        func_0x0c4c8be8(iRam20118260,72000000);
        func_0x0c4c7a28(iRam20118260,1);
        return;
      }
    }
    else if (cVar1 == '\x01') {
      func_0x0c4c8c08();
      iRam20118260 = 0;
      return;
    }
  }
  return;
}


