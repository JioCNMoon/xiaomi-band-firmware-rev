// FUN_0c7484d8 @ 0xc7484d8  (thumb)

void FUN_0c7484d8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = func_0x0c596998();
  if (iVar4 != 7) {
    return;
  }
  func_0x0c5964b8(uRam2010d184,1);
  func_0x0c596cf0(uRam2010d178,1);
  iVar4 = FUN_0c8a1664(uRam2010d0b4);
  if (iVar4 != 0) {
    FUN_0c8a1664(uRam2010d0b4);
    iRam2010d0dc = FUN_0ca4803c();
  }
  iVar4 = FUN_0c8a1664(uRam2010d0b8);
  if (iVar4 != 0) {
    FUN_0c8a1664(uRam2010d0b8);
    uRam2010d0d8 = FUN_0ca4803c();
  }
  if (((cRam2010d0d0 == '\x01') && (iRam2010d0b0 != 0)) && (iVar4 = FUN_0c8a1664(), iVar4 != 0)) {
    uVar2 = FUN_0c8a1664(iRam2010d0b0);
    uVar1 = uRam2010d0c8;
    uVar3 = func_0x0c5975d8(uRam2010d0c8);
    iVar4 = FUN_0ca4eea8(uVar2,uVar1,uVar3);
    if (iVar4 == 0) {
      if (iRam2010d0dc == 0xc) {
        iRam2010d0dc = 0;
      }
    }
    else if (iRam2010d0dc != 0xc) {
      iRam2010d0dc = iRam2010d0dc + 0xc;
    }
  }
  if (iRam2010d0a8 != 0) {
    uStack_70 = uRam2010d100;
    uStack_6c = uRam2010d104;
    uStack_68 = uRam2010d108;
    uStack_64 = uRam2010d10c;
    uStack_60 = uRam2010d110;
    uStack_5c = uRam2010d114;
    uStack_58 = uRam2010d118;
    uStack_54 = uRam2010d11c;
    uStack_50 = uRam2010d120;
    uStack_4c = uRam2010d124;
    uStack_48 = uRam2010d128;
    uStack_44 = uRam2010d0d4;
    uStack_40 = uRam2010d0d8;
    iStack_3c = iRam2010d0dc;
    uStack_38 = uRam2010d0e0;
    uStack_34 = uRam2010d0e4;
    uStack_30 = uRam2010d0e8;
    uStack_2c = uRam2010d0ec;
    uStack_28 = uRam2010d0f0;
    uStack_24 = uRam2010d0f4;
    uStack_20 = uRam2010d0f8;
    uStack_1c = uRam2010d0fc;
    (**(code **)(iRam2010d0a8 + 0x70))(iRam2010d0a8,&uStack_70);
  }
  return;
}


