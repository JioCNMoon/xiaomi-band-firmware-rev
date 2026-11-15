// on_item_scroll_end @ 0xc11f394  (thumb)

void on_item_scroll_end(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  undefined4 uStack_20;
  
  pcVar4 = (char *)((int)&uStack_20 - (param_2 * 3 + 8 & 0xfffffff8));
  uStack_20 = param_4;
  if (param_1 == 0) {
    func_0x0c06b0e8(4,0x2c6507d5,0x2c653780);
  }
  else {
    pcVar5 = pcVar4;
    for (uVar7 = 0; uVar7 < param_2; uVar7 = uVar7 + 1) {
      bVar1 = *(byte *)(param_1 + uVar7);
      pcVar5[2] = ' ';
      bVar2 = bVar1 & 0xf;
      if (bVar1 < 0xa0) {
        cVar6 = (bVar1 >> 4) + 0x30;
      }
      else {
        cVar6 = (bVar1 >> 4) + 0x37;
      }
      if (bVar2 < 10) {
        cVar3 = bVar2 + 0x30;
      }
      else {
        cVar3 = bVar2 + 0x37;
      }
      *pcVar5 = cVar6;
      pcVar5[1] = cVar3;
      pcVar5 = pcVar5 + 3;
    }
    pcVar4[param_2 * 3] = '\0';
    func_0x0c06b0e8(4,0x2c650802,0x2c653780);
  }
  return;
}


