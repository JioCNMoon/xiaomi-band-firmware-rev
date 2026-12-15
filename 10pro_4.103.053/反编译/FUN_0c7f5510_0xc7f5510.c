// FUN_0c7f5510 @ 0xc7f5510  (thumb)

void FUN_0c7f5510(uint param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 == param_1) {
    return;
  }
  iVar1 = FUN_0c8fff18();
  uVar2 = CONCAT44(uRam200e7b44,uRam200e7b40);
  if (iVar1 != 1) {
    uVar2 = CONCAT44(uRam200e7b44,uRam200e7b40);
    if ((param_2 == 2) && (uVar2 = CONCAT44(uRam200e7b44,uRam200e7b40), cRam200e7b38 == '\0')) {
      FUN_0c8aae2c();
      uVar2 = CONCAT44(uRam200e7b44,uRam200e7b40);
      cRam200e7b38 = '\x01';
      if (uRam200e7b44 != 0 || uRam200e7b44 < (5 < uRam200e7b40)) {
        FUN_0c8edbd8();
        uVar2 = 5;
      }
    }
    goto LAB_0c7f552a;
  }
  if (param_2 == 2) {
    FUN_0c8aae2c();
    uVar2 = CONCAT44(uRam200e7b44,uRam200e7b40);
    cRam200e7b38 = '\x01';
    if (uRam200e7b44 == 0 && (5 < uRam200e7b40) <= uRam200e7b44) goto LAB_0c7f552a;
  }
  else {
    if (param_2 < 3) {
      FUN_0c8aae74();
      cRam200e7b38 = '\0';
      FUN_0c8aba64();
      iVar1 = (**(code **)(iRam200eade4 + 0x1c))();
      uVar2 = CONCAT44(uRam200e7b44,uRam200e7b40);
      if (iVar1 == 0) {
        iVar1 = FUN_0c8f3220();
        uVar2 = CONCAT44(uRam200e7b44,uRam200e7b40);
        if (iVar1 == 0) {
          if (uRam200e7b44 == 0 && (5 < uRam200e7b40) <= uRam200e7b44) {
            iStack_28 = FUN_0c8d9588();
            if (iStack_28 < 1) {
              iStack_28 = 10;
              iStack_24 = 0;
            }
            else {
              iStack_28 = iStack_28 / 1000;
              iStack_24 = iStack_28 >> 0x1f;
            }
            uStack_20 = 0;
            puStack_1c = &UNK_0c7f563d;
            uStack_18 = 0;
            uStack_14 = 0;
            uVar2 = FUN_0c8ed49c(&iStack_28);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cca75f0,0x2cc85440,0x2cde9854);
            uVar2 = CONCAT44(uRam200e7b44,uRam200e7b40);
          }
        }
      }
      goto LAB_0c7f552a;
    }
    if (param_2 != 3) goto LAB_0c7f552a;
    FUN_0c8aba64();
    uVar2 = CONCAT44(uRam200e7b44,uRam200e7b40);
    if (uRam200e7b44 == 0 && (5 < uRam200e7b40) <= uRam200e7b44) goto LAB_0c7f552a;
  }
  FUN_0c8edbd8();
  uVar2 = 5;
LAB_0c7f552a:
  uRam200e7b44 = (uint)((ulonglong)uVar2 >> 0x20);
  uRam200e7b40 = (uint)uVar2;
  return;
}


