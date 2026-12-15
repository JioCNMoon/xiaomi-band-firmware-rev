// FUN_0c781d38 @ 0xc781d38  (thumb)

undefined4 FUN_0c781d38(uint param_1,short param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  short sVar4;
  
  if (param_1 == 10) {
    uVar3 = 0;
    sVar4 = 0;
    do {
      iVar1 = FUN_0c781800();
      puVar2 = (undefined4 *)(**(code **)(iVar1 + 8))(uVar3 & 0xff);
      if ((puVar2 != (undefined4 *)0x0) && (iVar1 = FUN_0c77ff24(puVar2[2]), iVar1 == 0)) {
        if (param_2 == sVar4) goto LAB_0c781d84;
        sVar4 = sVar4 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0xa3);
  }
  else {
    uVar3 = 0;
    sVar4 = 0;
    do {
      while( true ) {
        iVar1 = FUN_0c781800();
        puVar2 = (undefined4 *)(**(code **)(iVar1 + 8))(uVar3 & 0xff);
        if ((((puVar2 == (undefined4 *)0x0) || ((uVar3 & 0xffff) < param_3)) ||
            (*(byte *)(puVar2 + 3) != param_1)) || (iVar1 = FUN_0c77ff24(puVar2[2]), iVar1 != 0))
        break;
        if (param_2 == sVar4) {
LAB_0c781d84:
          return *puVar2;
        }
        uVar3 = uVar3 + 1;
        sVar4 = sVar4 + 1;
        if (uVar3 == 0xa3) goto LAB_0c781d9a;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0xa3);
  }
LAB_0c781d9a:
  FUN_0ca4ef40(4,0,0x2cc93174,0x2cc92be8,0x2cdde274);
  return 0;
}


