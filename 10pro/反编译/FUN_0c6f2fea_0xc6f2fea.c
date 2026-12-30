// FUN_0c6f2fea @ 0xc6f2fea  (thumb)

byte * FUN_0c6f2fea(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  int iStack_c;
  byte *pbStack_8;
  byte *pbStack_4;
  
  pbStack_8 = param_3;
  pbStack_4 = param_1;
  while (pbStack_4 < param_1 + param_2) {
    if ((*pbStack_4 == 0x25) && (pbStack_4 + 2 < param_1 + param_2)) {
      bVar1 = pbStack_4[1];
      bVar2 = pbStack_4[2];
      if (((((bVar1 < 0x30) || (0x39 < bVar1)) && ((bVar1 < 0x41 || (0x46 < bVar1)))) &&
          ((bVar1 < 0x61 || (0x66 < bVar1)))) ||
         (((bVar2 < 0x30 || (0x39 < bVar2)) &&
          (((bVar2 < 0x41 || (0x46 < bVar2)) && ((bVar2 < 0x61 || (0x66 < bVar2)))))))) {
        *pbStack_8 = *pbStack_4;
        pbStack_4 = pbStack_4 + 1;
      }
      else {
        if ((bVar1 < 0x30) || (0x39 < bVar1)) {
          if ((bVar1 < 0x61) || (0x66 < bVar1)) {
            iStack_c = bVar1 - 0x37;
          }
          else {
            iStack_c = bVar1 - 0x57;
          }
        }
        else {
          iStack_c = bVar1 - 0x30;
        }
        if ((bVar2 < 0x30) || (0x39 < bVar2)) {
          if ((bVar2 < 0x61) || (0x66 < bVar2)) {
            bVar2 = bVar2 - 0x37;
          }
          else {
            bVar2 = bVar2 + 0xa9;
          }
        }
        else {
          bVar2 = bVar2 - 0x30;
        }
        *pbStack_8 = bVar2 | (byte)(iStack_c << 4);
        pbStack_4 = pbStack_4 + 3;
      }
      pbStack_8 = pbStack_8 + 1;
    }
    else if (*pbStack_4 == 0x2b) {
      *pbStack_8 = 0x20;
      pbStack_4 = pbStack_4 + 1;
      pbStack_8 = pbStack_8 + 1;
    }
    else {
      *pbStack_8 = *pbStack_4;
      pbStack_4 = pbStack_4 + 1;
      pbStack_8 = pbStack_8 + 1;
    }
  }
  *param_4 = (int)pbStack_8 - (int)param_3;
  return param_3;
}


