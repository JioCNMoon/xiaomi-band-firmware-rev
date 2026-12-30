// FUN_0c0abf46 @ 0xc0abf46  (thumb)

int FUN_0c0abf46(int param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  
  do {
    bVar1 = *(byte *)(param_3 + param_4);
    uVar2 = param_4 + 1;
    if (*(char *)(param_3 + param_4) < '\0') {
      if ((bVar1 & 0xe0) == 0xc0) {
        if ((*(byte *)(param_3 + uVar2) & 0xc0) == 0x80) {
          uVar2 = param_4 + 2;
        }
      }
      else if ((bVar1 & 0xf0) == 0xe0) {
        if (((*(byte *)(param_3 + uVar2) & 0xc0) == 0x80) &&
           (uVar2 = param_4 + 2, (*(byte *)(param_3 + uVar2) & 0xc0) == 0x80)) {
          uVar2 = param_4 + 3;
        }
      }
      else if (((((bVar1 & 0xf8) == 0xf0) && ((*(byte *)(param_3 + uVar2) & 0xc0) == 0x80)) &&
               (uVar2 = param_4 + 2, (*(byte *)(param_3 + uVar2) & 0xc0) == 0x80)) &&
              (uVar2 = param_4 + 3, (*(byte *)(param_3 + uVar2) & 0xc0) == 0x80)) {
        uVar2 = param_4 + 4;
      }
    }
    param_1 = param_1 + 1;
    param_4 = uVar2;
  } while (uVar2 < param_2);
  return param_1;
}


