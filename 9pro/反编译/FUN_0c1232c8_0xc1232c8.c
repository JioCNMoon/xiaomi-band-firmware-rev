// FUN_0c1232c8 @ 0xc1232c8  (thumb)

bool FUN_0c1232c8(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_42c [4];
  undefined1 auStack_428 [1028];
  
  iVar6 = 0;
  puVar5 = auStack_428;
  do {
    bVar1 = *(byte *)(param_2 + iVar6);
    bVar3 = bVar1 & 0xf;
    if (bVar1 < 0xa0) {
      cVar2 = (bVar1 >> 4) + 0x30;
    }
    else {
      cVar2 = (bVar1 >> 4) + 0x37;
    }
    if (bVar3 < 10) {
      cVar4 = bVar3 + 0x30;
    }
    else {
      cVar4 = bVar3 + 0x37;
    }
    FUN_0c068300(auStack_42c,0x2c688777,cVar2);
    *puVar5 = auStack_42c[0];
    FUN_0c068300(auStack_42c,0x2c688777,cVar4);
    iVar6 = iVar6 + 1;
    puVar5[1] = auStack_42c[0];
    puVar5 = puVar5 + 2;
  } while (iVar6 < param_3);
  auStack_428[param_3 * 2] = 0;
  FUN_0c06b0e8(7,0x2c653489,auStack_428);
  iVar6 = func_0x0c434c78(param_1,auStack_428);
  return iVar6 == 0;
}


