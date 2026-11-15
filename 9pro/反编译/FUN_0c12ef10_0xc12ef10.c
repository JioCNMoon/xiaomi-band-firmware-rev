//  @ 0xc12ef10  (thumb)

uint FUN_0c12ef10(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = *(byte *)(param_1 + 0xc8d) & 1;
  *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) & 0x7f;
  if ((*(byte *)(param_1 + 0xc8d) & 1) == 0) {
    iVar1 = func_0x0c4758a8(*(undefined1 *)(param_1 + 0xbac),*(undefined1 *)(param_1 + 0xbad),
                            param_2);
    if ((iVar1 != 0) && (*(byte *)(param_2 + 0x2df) < 0x14)) {
      iVar1 = func_0x0c475bfc(*(undefined4 *)(param_1 + 0x218),0x2c655a29,6);
      if (iVar1 == 0) {
        uVar4 = func_0x0c13bfb4(param_3,0x2c655a30,0x16);
        if (uVar4 != 0) {
          return uVar4;
        }
        bVar3 = *(byte *)(param_1 + 0xc8c) | 0x80;
        uVar4 = 0;
      }
      else {
        uVar2 = FUN_0c12eea2(iVar1,0x2c6244e2,7,0x2c654d7a,0xc);
        bVar3 = *(byte *)(param_1 + 0xc8c) & 0x7f | (byte)((uVar2 & 1) << 7);
      }
      *(byte *)(param_1 + 0xc8c) = bVar3;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


