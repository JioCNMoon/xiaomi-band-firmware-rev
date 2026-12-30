// FUN_0c474a98 @ 0xc474a98  (thumb)

void FUN_0c474a98(void)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uRam2011132c = 0;
  if (iRam20111334 == 0) {
    FUN_0c130d20(4,0x2cba1844,0x2cba0f00,0x2cd22868);
    return;
  }
  FUN_0c4056b0();
  FUN_0c31ba0c();
  FUN_0c474ff4();
  if (uRam200d12d4 != 0 || uRam200d12d4 < (5 < uRam200d12d0)) {
    generate_other_slots_config();
    uRam200d12d0 = 5;
    uRam200d12d4 = 0;
  }
  if (bRam200d12c4 == 1) {
    FUN_0c130d20(6,0x2cba1870,0x2cba0f00,0x2cd22868);
    pcVar1 = *(code **)((uint)bRam200d12c4 * 0xc + 0x2cd22980);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(0);
    }
    FUN_0c9d9860(0x230000);
    uVar2 = CONCAT44(uRam200d12cc,uRam200d12c8);
    bRam200d12c4 = 0;
  }
  else {
    if (uRam200d12cc != 0 || uRam200d12cc < (5 < uRam200d12c8)) {
      FUN_0c130d20(6,0x2cba189c,0x2cba0f00,0x2cd22868);
      return;
    }
    uStack_28 = 1;
    uStack_18 = 0;
    uStack_14 = 0;
    puStack_1c = &UNK_0c534461;
    uStack_20 = 0;
    uVar2 = FUN_0c980370(&uStack_28);
  }
  uRam200d12cc = (uint)((ulonglong)uVar2 >> 0x20);
  uRam200d12c8 = (uint)uVar2;
  return;
}


