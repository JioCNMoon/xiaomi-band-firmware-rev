// FUN_0c34b198 @ 0xc34b198  (thumb)

char FUN_0c34b198(int param_1,ushort param_2,uint param_3)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  ushort uStack_2a8;
  
  uStack_2a8 = param_2 & 0xff | (ushort)((param_3 & 0xff) << 8);
  if (param_1 != 0) {
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x3e);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


