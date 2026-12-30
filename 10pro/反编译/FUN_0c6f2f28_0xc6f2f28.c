// FUN_0c6f2f28 @ 0xc6f2f28  (thumb)

void FUN_0c6f2f28(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0;
  for (uStack_4 = 0; uStack_4 < param_2; uStack_4 = uStack_4 + 1) {
    bVar1 = *(byte *)(uStack_4 + param_1) >> 4;
    bVar2 = *(byte *)(uStack_4 + param_1) & 0xf;
    if (bVar1 < 10) {
      *(byte *)(uStack_8 + param_3) = bVar1 + 0x30;
    }
    else if ((9 < bVar1) && (bVar1 < 0x10)) {
      *(byte *)(uStack_8 + param_3) = bVar1 + 0x37;
    }
    if (bVar2 < 10) {
      *(byte *)(uStack_8 + 1 + param_3) = bVar2 + 0x30;
    }
    else if ((9 < bVar2) && (bVar2 < 0x10)) {
      *(byte *)(uStack_8 + 1 + param_3) = bVar2 + 0x37;
    }
    uStack_8 = uStack_8 + 2;
  }
  return;
}


