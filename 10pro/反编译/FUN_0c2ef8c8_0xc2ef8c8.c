// FUN_0c2ef8c8 @ 0xc2ef8c8  (thumb)

char FUN_0c2ef8c8(int param_1,ushort param_2,uint param_3)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  ushort uStack_290;
  
  uStack_290 = param_2 & 0xff | (ushort)((param_3 & 0xff) << 8);
  if (param_1 != 0) {
    cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x3d);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c0;
    }
    return cVar1;
  }
  return '\a';
}


