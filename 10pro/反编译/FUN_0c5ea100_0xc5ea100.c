// FUN_0c5ea100 @ 0xc5ea100  (thumb)

void FUN_0c5ea100(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_38;
  undefined8 uStack_30;
  
  uVar2 = func_0x0c4c8310();
  uVar1 = uRam2cd439a8;
  uVar3 = uRam2cd439a4;
  uVar5 = uRam2cd439a0;
  iVar4 = iRam20124300;
  switch(uVar2) {
  case 1:
    iVar6 = *(int *)(iRam201244fc + 0x4c) + -1;
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    uStack_60 = uRam2cd439a0;
    uStack_5c = uRam2cd439a4;
    uStack_58 = uRam2cd439a8;
    uStack_54 = uRam2cd439a0;
    uStack_50 = uRam2cd439a4;
    uStack_4c = uRam2cd439a8;
    *(int *)(iRam201244fc + 0x4c) = iVar6;
    if (iVar4 != 0) {
      uStack_48 = uVar5;
      uStack_44 = uVar3;
      uStack_40 = uVar1;
      uStack_38 = 2;
      uStack_68 = 1;
      uStack_30 = FUN_0c67ddd8(iVar6);
      puStack_64 = &uStack_48;
      (**(code **)(iVar4 + 0x20))(uRam20124304,&uStack_68,&UNK_0c6aa065,0);
      if (iRam201244f4 != 0) {
        uRam201244f0 = 1;
        FUN_0c223b84(iRam201244f4,&UNK_0c6aa591,800,0,0,0);
      }
    }
    FUN_0c5ea08c();
    return;
  case 2:
    FUN_0c5e0da0();
    uRam20124500 = func_0x0c4c7f80();
    FUN_0c130d20(6,0x2cbf8c00,0x2cbf71b0,0x2cd43860,uRam20124500);
    uVar3 = FUN_0c5e0da0();
    uVar5 = 9;
    iVar4 = iRam201244fc;
    goto LAB_0c5ea13e;
  case 3:
    uVar5 = 1;
    break;
  case 4:
    uVar5 = 4;
    break;
  default:
    goto LAB_0c5ea144;
  }
  FUN_0c5e0da0();
  uRam20124500 = func_0x0c4c7f80();
  FUN_0c130d20(6,0x2cbf8c00,0x2cbf71b0,0x2cd43860,uRam20124500);
  uVar3 = FUN_0c5e0da0();
  iVar4 = 0;
LAB_0c5ea13e:
  FUN_0c5e0ea8(uVar3,uVar5,iVar4);
LAB_0c5ea144:
  return;
}


