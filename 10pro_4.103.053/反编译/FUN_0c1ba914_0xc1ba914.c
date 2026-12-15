// FUN_0c1ba914 @ 0xc1ba914  (thumb)

int FUN_0c1ba914(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [60];
  code *pcStack_24;
  
  puVar1 = (undefined4 *)FUN_0c19df0c(param_1,0xfff0b9d7);
  iVar2 = FUN_0c19dc40(param_1,0xfff0b9d6);
  if (puVar1[1] == 0) {
    uVar4 = 0x2cbbe0d8;
  }
  else {
    FUN_0c19d3c4(param_1,1);
    FUN_0c1a01a4(param_1,iVar2,0x2cbbe088);
    if (0 < iVar2) {
      iVar5 = 1;
      do {
        iVar3 = -0xf462b - iVar5;
        iVar5 = iVar5 + 1;
        FUN_0c19d650(param_1,iVar3);
      } while (iVar5 <= iVar2);
    }
    iVar2 = FUN_0c1ba3f8(param_1,*puVar1,2);
    iVar5 = FUN_0c19dce0(param_1,-iVar2);
    if (iVar5 != 0) {
      return iVar2;
    }
    if (iVar2 < 2) {
      iVar2 = FUN_0c19dce0(param_1,0xfff0b9d5);
      if (iVar2 != 0) {
        FUN_0c19d3c4(param_1,0);
        FUN_0c19d650(param_1,0xfff0b9d7);
        iVar2 = FUN_0c1a00b4(param_1,1,0x2cbbdfac);
        pcStack_24 = *(code **)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 4) = 0;
        (*pcStack_24)(param_1);
      }
      return 0;
    }
    FUN_0c19dd60(param_1,1 - iVar2,0);
    uVar4 = 0x2cbe8de4;
  }
  iVar2 = FUN_0c1a5a10(param_1,1,auStack_8c);
  if ((iVar2 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
    FUN_0c19e1b0(param_1,0x2ccef414);
  }
  else {
    FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
  }
  FUN_0c19e190(param_1,uVar4,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  iVar2 = FUN_0c19f248(param_1);
  return iVar2;
}


