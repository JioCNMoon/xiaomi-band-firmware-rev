// FUN_0c7efd78 @ 0xc7efd78  (thumb)

void FUN_0c7efd78(int *param_1)

{
  char cVar1;
  
  if ((*param_1 == 0x160014) && (cVar1 = (char)param_1[2], cVar1 != '\x03')) {
    if (iRam20113398 == 0) {
      if (cVar1 == '\0') {
        iRam20113398 = func_0x0c596ed8(0xc7ef78d,72000000);
        func_0x0c596bf0(iRam20113398,72000000);
        (*(code *)0x1c065045)(iRam20113398,1);
        return;
      }
    }
    else if (cVar1 == '\x01') {
      func_0x0c596ec8();
      iRam20113398 = 0;
      return;
    }
  }
  return;
}


