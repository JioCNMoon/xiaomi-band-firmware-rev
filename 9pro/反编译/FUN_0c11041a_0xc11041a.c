// FUN_0c11041a @ 0xc11041a  (thumb)

char FUN_0c11041a(undefined1 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0x200bc0ac;
  uVar3 = 0;
  while( true ) {
    if (bRam200bc1ef <= uVar3) {
      uRam200bbd18 = param_3;
      return '\x03';
    }
    if (*(char *)(iVar4 + 0x18) == -0x40) break;
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 0x3c;
  }
  uRam200bbd18 = param_3;
  puVar2 = (undefined2 *)FUN_0c10e820(10);
  if (puVar2 == (undefined2 *)0x0) {
    return '\x03';
  }
  *(undefined1 *)((int)puVar2 + 9) = param_1;
  *puVar2 = 0x206;
  *(undefined1 *)(puVar2 + 4) = 0xc0;
  uRam200bc1f5 = param_1;
  FUN_0c1166b8();
  FUN_0c110210(uRam200bb7f0,12000);
  cVar1 = cRam200bbc30;
  if (cRam200bbc30 != '\0') {
    FUN_0c06b0e8(3,0x2c64d3f6,cRam200bbc30,0x200bbc30,param_4);
    return cVar1;
  }
  return '\0';
}


