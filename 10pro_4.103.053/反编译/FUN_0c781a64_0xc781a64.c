// FUN_0c781a64 @ 0xc781a64  (thumb)

short FUN_0c781a64(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  
  if (param_1 != 10) {
    uVar5 = 0;
    uVar6 = 0;
    sVar7 = 0;
    do {
      iVar2 = FUN_0c781800();
      iVar2 = (**(code **)(iVar2 + 8))(uVar5 & 0xff);
      if (iVar2 != 0) {
        iVar3 = FUN_0c77ff24(*(undefined4 *)(iVar2 + 8));
        uVar4 = uVar6 + 1 & 0xffff;
        if ((((iVar3 == 0) && ((int)((uint)*(byte *)(iVar2 + 0xe) << 0x1e) < 0)) &&
            (bVar1 = param_2 <= uVar6, uVar6 = uVar4, bVar1)) && (*(byte *)(iVar2 + 0xc) == param_1)
           ) {
          sVar7 = sVar7 + 1;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0xa3);
    return sVar7;
  }
  uVar5 = 0;
  sVar7 = 0;
  do {
    iVar2 = FUN_0c781800();
    iVar2 = (**(code **)(iVar2 + 8))(uVar5 & 0xff);
    if (iVar2 != 0) {
      iVar3 = FUN_0c77ff24(*(undefined4 *)(iVar2 + 8));
      if ((iVar3 == 0) && ((int)((uint)*(byte *)(iVar2 + 0xe) << 0x1e) < 0)) {
        sVar7 = sVar7 + 1;
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0xa3);
  return sVar7;
}


