// FUN_0c1103b2 @ 0xc1103b2  (thumb)

char FUN_0c1103b2(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  char cVar3;
  
  uRam200bbd18 = param_3;
  if ((cRam200bc1f8 == '\0') ||
     (puVar1 = (undefined2 *)FUN_0c10e820(10), puVar1 == (undefined2 *)0x0)) {
    cVar3 = '\x03';
  }
  else {
    *puVar1 = 0x50f;
    puVar1[4] = 0xf3;
    FUN_0c1166b8();
    iVar2 = FUN_0c110210(uRam200bb7f8,4000);
    if (iVar2 == 0) {
      cVar3 = cRam200bbc30;
      if (cRam200bbc30 == '\0') {
        return '\0';
      }
    }
    else {
      cVar3 = '\x03';
    }
    FUN_0c06b0e8(3,0x2c64d3c2,cVar3);
  }
  return cVar3;
}


