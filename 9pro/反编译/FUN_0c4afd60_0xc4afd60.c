// FUN_0c4afd60 @ 0xc4afd60  (thumb)

int FUN_0c4afd60(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = iRam200aed3c;
  if (iRam200aed3c == 0) {
    func_0x0c434630(0x11,0x2c7acf2b,0x2c7acf9d,0,param_4);
    param_1 = FUN_0c064b8a(0x2c7acf67,0xa0,0x2c7acf4b);
  }
  if (param_1 < uRam200aed38) {
    cVar1 = *(char *)(iVar2 + param_1);
  }
  else {
    cVar1 = *(char *)(iVar2 + uRam200aed38 + -1);
  }
  return (int)cVar1;
}


