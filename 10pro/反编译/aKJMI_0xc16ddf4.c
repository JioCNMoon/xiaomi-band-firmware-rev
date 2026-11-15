// aKJMI @ 0xc16ddf4  (FUN_0c3a2658)

int aKJMI(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = iRam200c9684;
  if (iRam200c9684 == 0) {
    func_0x0c4c83c0(0x11,0x2cccee81,0x2ccda7ad,0,param_4);
    param_1 = func_0x0c124180(0x2ccda794,0xa0,0x2ccceea1);
  }
  if (param_1 < uRam200c9680) {
    cVar1 = *(char *)(iVar2 + param_1);
  }
  else {
    cVar1 = *(char *)(iVar2 + uRam200c9680 + -1);
  }
  return (int)cVar1;
}


