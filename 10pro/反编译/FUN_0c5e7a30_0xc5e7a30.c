// FUN_0c5e7a30 @ 0xc5e7a30  (thumb)

void FUN_0c5e7a30(void)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  if (iRam200de37c == 1) {
    if (iRam200de388 == 2) {
      func_0x0c4c8980(&uStack_54,0,0x34);
      FUN_0c131664(&uStack_60);
      uVar2 = iRam200de3d8 * 0x3c - iRam200de380;
      bVar3 = CARRY4(uStack_60,uVar2);
      uStack_60 = uStack_60 + uVar2;
      iStack_5c = iStack_5c + ((int)uVar2 >> 0x1f) + (uint)bVar3;
      puVar1 = (undefined4 *)FUN_0c134990(&uStack_60);
      uStack_28 = 0xaa;
      uStack_54 = *puVar1;
      uStack_50 = puVar1[1];
      uStack_4c = puVar1[2];
      uStack_48 = puVar1[3];
      uStack_44 = puVar1[4];
      uStack_40 = puVar1[5];
      uStack_3c = puVar1[6];
      uStack_38 = puVar1[7];
      uStack_34 = puVar1[8];
      uStack_30 = puVar1[9];
      uStack_2c = puVar1[10];
      puStack_24 = &UNK_0c6a7c79;
      if (iRam200de368 == 5 && iRam200de36c == 0) {
        uVar4 = FUN_0c9804e0(&uStack_54);
      }
      else {
        generate_other_slots_config(iRam200de368,iRam200de36c);
        uVar4 = FUN_0c9804e0(&uStack_54);
      }
      iRam200de36c = (int)((ulonglong)uVar4 >> 0x20);
      iRam200de368 = (int)uVar4;
      return;
    }
    FUN_0c130d20(4,0x2cbf99d0,0x2cbf71b0,0x2cd436e8);
  }
  else {
    FUN_0c130d20(4,0x2cbf99a4,0x2cbf71b0,0x2cd436e8);
    if (iRam200de368 == 5 && iRam200de36c == 0) {
      if (iRam200de370 != 5 || iRam200de374 != 0) {
LAB_0c5e7af8:
        generate_other_slots_config();
        iRam200de370 = 5;
        iRam200de374 = 0;
        return;
      }
    }
    else {
      generate_other_slots_config();
      iRam200de368 = 5;
      iRam200de36c = 0;
      FUN_0c9d9860(0x53000e);
      if (iRam200de370 != 5 || iRam200de374 != 0) goto LAB_0c5e7af8;
    }
  }
  return;
}


