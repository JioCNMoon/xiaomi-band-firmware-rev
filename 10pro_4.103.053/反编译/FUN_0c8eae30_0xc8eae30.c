// FUN_0c8eae30 @ 0xc8eae30  (thumb)

uint FUN_0c8eae30(byte *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = func_0x0c5975d8();
  if ((((iVar1 == 8) && (*param_1 - 0x30 < 10)) && (param_1[1] - 0x30 < 10)) &&
     ((((param_1[2] - 0x30 < 10 && (param_1[3] - 0x30 < 10)) &&
       ((param_1[4] - 0x30 < 10 && ((param_1[5] - 0x30 < 10 && (param_1[6] - 0x30 < 10)))))) &&
      (param_1[7] - 0x30 < 10)))) {
    uVar2 = FUN_0ca48050(param_1);
    if (((param_2 == uVar2 / 10000) && (uVar4 = uVar2 % 10000, uVar4 < 0x514)) &&
       (uVar3 = uVar2 % 100, uVar3 < 0x20)) {
      if (0x4af < uVar4) {
        return uVar2;
      }
      if ((int)((0xa50U >> uVar4 / 100) << 0x1f) < 0) {
        if (uVar3 != 0x1f) {
          return uVar2;
        }
      }
      else {
        if (uVar4 / 100 != 2) {
          return uVar2;
        }
        if ((uVar2 / 10000 & 3) == 0) {
          if (uVar3 < 0x1e) {
            return uVar2;
          }
        }
        else if (uVar3 < 0x1d) {
          return uVar2;
        }
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2ccd0f70,0x2ccd0ed4,0x2ce02304,param_1);
  return 0;
}


