// FUN_0c42d2d4 @ 0xc42d2d4  (thumb)

byte * FUN_0c42d2d4(byte *param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  
  if (*param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6b8176,0x2c6bf31a,0x2c76d524,0,0);
    pbVar1 = (byte *)0x0;
  }
  else {
    bVar2 = 0;
    pbVar3 = param_1 + 1;
    cVar4 = '\0';
    pbVar1 = (byte *)0x0;
    do {
      if (pbVar3[1] == param_2) {
        if (cVar4 == '\0') {
          pbVar1 = pbVar3;
        }
        cVar4 = cVar4 + '\x01';
      }
      bVar2 = bVar2 + 1;
      pbVar3 = pbVar3 + 0xe;
    } while (bVar2 < *param_1);
  }
  return pbVar1;
}


