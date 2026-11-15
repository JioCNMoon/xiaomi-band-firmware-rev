// __runApplicationExt @ 0xc5554d8  (FUN_0c3a2658)

int __runApplicationExt(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cbd4b00,0x2cbd4ddc,0x2cd365a8);
  }
  else {
    iVar2 = iRam2011c67c;
    if (iRam2011c67c == 0) {
      func_0x0c130d20(4,0x2cbd4b1c,0x2cbd4ddc,0x2cd365a8);
    }
    else {
      do {
        iVar1 = func_0x0c4c9518(param_1,iVar2);
        if (iVar1 == 0) {
          return iVar2;
        }
        iVar2 = *(int *)(iVar2 + 0xdc);
      } while (iVar2 != 0);
    }
  }
  return 0;
}


