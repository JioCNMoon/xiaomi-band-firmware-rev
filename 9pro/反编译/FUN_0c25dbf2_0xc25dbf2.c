// FUN_0c25dbf2 @ 0xc25dbf2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c25dbf2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_34 = 0xf0000;
  puStack_2c = &UNK_0c36e2e9;
  puStack_28 = &UNK_0c373c09;
  uVar5 = param_2;
  uStack_30 = param_1;
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  FUN_0c06b0e8(6,0x2c6b280c,0x2c6bf31a,0x2c6b378b,param_2);
  switch(param_2) {
  case 0:
    FUN_0c2eeeb0(0xf0000);
    FUN_0c06b0e8(6,0x2c6b2827,0x2c6bf31a,0x2c6b378b,uVar5);
    FUN_0c257e1c(0x14);
    break;
  case 1:
    iVar3 = FUN_0c2606c8();
    if (iVar3 != 0) {
      FUN_0c46aa64(&uStack_34);
      return;
    }
    uVar4 = 0x2c6b2841;
    goto code_r0x0c25dc60;
  case 2:
    iVar3 = FUN_0c2606c8();
    if (iVar3 == 0) {
      return;
    }
    FUN_0c2eeeb0(0xf0000);
    uVar4 = FUN_0c2606ac(0xc);
    uVar1 = FUN_0c2606ac(1);
    uVar2 = FUN_0c2606ac(2);
    uVar6 = FUN_0c2606ac(3);
    uVar5 = (undefined4)uVar6;
    FUN_0c266104(5,uVar4,uVar2,uStack_44,uVar6,uVar1);
    uVar4 = 0x2c6b28d4;
code_r0x0c25dc60:
    FUN_0c06b0e8(4,uVar4,0x2c6bf31a,0x2c6b378b,uVar5);
    break;
  case 3:
    iVar3 = FUN_0c2606c8();
    if (iVar3 == 0) {
      if (0 < iRam200cd754) {
        FUN_0c06b0e8(4,_FUN_0c25dd50,0x2c6bf31a,0x2c6b378b,iRam200cd754);
      }
      FUN_0c25db30(1);
      FUN_0c257e1c(0x15);
    }
    else {
      iVar3 = FUN_0c2588ec(0x42);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x1c) != 0)) {
        FUN_0c06b0e8(4,0x2c6b2863,0x2c6bf31a,0x2c6b378b,*(int *)(iVar3 + 0x1c));
      }
    }
    iVar3 = FUN_0c2606c8();
    uVar5 = 0x2c629b05;
    if (iVar3 == 0) {
      uVar5 = 0x2c6b285e;
    }
    FUN_0c06b0e8(6,0x2c6b28b9,0x2c6bf31a,0x2c6b378b,uVar5);
  }
  return;
}


