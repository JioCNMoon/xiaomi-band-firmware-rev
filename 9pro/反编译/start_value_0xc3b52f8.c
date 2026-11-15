// start_value @ 0xc3b52f8  (thumb)

uint start_value(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  iVar1 = func_0x0c434888();
  if (iVar1 == 8) {
    pbVar4 = (byte *)(param_1 + -1);
    do {
      pbVar4 = pbVar4 + 1;
      if (9 < *pbVar4 - 0x30) goto LAB_0c3b530a;
    } while (pbVar4 != (byte *)(param_1 + 7));
    uVar2 = func_0x0c065b16(param_1);
    if (((uVar2 / 10000 == param_2) && (uVar3 = uVar2 + param_2 * -10000, uVar3 < 0x514)) &&
       (uVar5 = uVar2 % 100, uVar5 < 0x20)) {
      uVar3 = uVar3 / 100;
      if (0xb < (uVar3 & 0xff)) {
        return uVar2;
      }
      if ((-1 < (int)((0xa50U >> (uVar3 & 0xff)) << 0x1f)) || (uVar5 != 0x1f)) {
        if (uVar3 != 2) {
          return uVar2;
        }
        if ((uVar2 / 10000 & 3) == 0) {
          bVar7 = 0x1c < uVar5;
          bVar6 = uVar5 == 0x1d;
        }
        else {
          bVar7 = 0x1b < uVar5;
          bVar6 = uVar5 == 0x1c;
        }
        if (!bVar7 || bVar6) {
          return uVar2;
        }
      }
    }
  }
LAB_0c3b530a:
  func_0x0c06b0e8(3,0x2c74ac21,0x2c6eea2e,0x2c74c7bf,param_1);
  return 0;
}


