//  @ 0xc454438  (thumb)

undefined1 * FUN_0c454438(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  char cVar7;
  char cVar8;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  uStack_2c = uRam2c77e279;
  uStack_2a = 0;
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c77e4a2,0x2c77d15c);
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = (undefined1 *)func_0x0c07110c(param_2 * 2 + 1);
    if (param_3 == 0) {
      cVar7 = 'W';
    }
    else {
      cVar7 = '7';
    }
    pbVar5 = (byte *)(param_1 + -1);
    for (puVar6 = puVar2; puVar6 != puVar2 + param_2 * 2; puVar6 = puVar6 + 2) {
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
      bVar4 = bVar1 & 0xf;
      if (bVar1 < 0xa0) {
        cVar3 = (bVar1 >> 4) + 0x30;
      }
      else {
        cVar3 = (bVar1 >> 4) + cVar7;
      }
      if (bVar4 < 10) {
        cVar8 = bVar4 + 0x30;
      }
      else {
        cVar8 = bVar4 + cVar7;
      }
      func_0x0c068300(&uStack_2c,0x2c688777,cVar3);
      *puVar6 = (undefined1)uStack_2c;
      func_0x0c068300(&uStack_2c,0x2c688777,cVar8);
      puVar6[1] = (undefined1)uStack_2c;
    }
  }
  return puVar2;
}


