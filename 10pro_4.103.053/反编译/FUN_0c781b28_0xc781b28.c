// FUN_0c781b28 @ 0xc781b28  (thumb)

int FUN_0c781b28(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 10) {
    uVar6 = 0;
    uVar4 = 0;
    do {
      iVar2 = FUN_0c781800();
      iVar2 = (**(code **)(iVar2 + 8))(uVar6 & 0xff);
      uVar6 = uVar6 + 1;
      if ((iVar2 != 0) && ((int)((uint)*(byte *)(iVar2 + 0xe) << 0x1e) < 0)) {
        if (uVar4 == param_2) {
          return iVar2;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      }
    } while (uVar6 != 0xa3);
  }
  else {
    uVar5 = 0;
    uVar6 = 0;
    uVar4 = 0;
    do {
      iVar2 = FUN_0c781800();
      iVar2 = (**(code **)(iVar2 + 8))(uVar5 & 0xff);
      uVar3 = uVar6 + 1 & 0xffff;
      if ((((iVar2 != 0) && ((int)((uint)*(byte *)(iVar2 + 0xe) << 0x1e) < 0)) &&
          (bVar1 = param_3 <= uVar6, uVar6 = uVar3, bVar1)) && (*(byte *)(iVar2 + 0xc) == param_1))
      {
        if (param_2 == uVar4) {
          return iVar2;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0xa3);
  }
  FUN_0ca4ef40(4,0,0x2cc93174,0x2cc92be8,0x2cdde274);
  return 0;
}


