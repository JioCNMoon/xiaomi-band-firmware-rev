// FUN_0c333e22 @ 0xc333e22  (thumb)

undefined4 FUN_0c333e22(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r6;
  
  (**(code **)(unaff_r4 + 0x10))();
  (**(code **)(unaff_r4 + 0x28))(unaff_r6[4]);
  (**(code **)(unaff_r4 + 0x28))(unaff_r6[5]);
  iVar1 = (**(code **)(unaff_r4 + 4))();
  if (iVar1 == 0x5a) {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63134);
    iVar1 = (**(code **)(unaff_r4 + 4))();
    if (iVar1 == 0x5a) {
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63144);
      if ((code *)*unaff_r6 != (code *)0x0) {
        (*(code *)*unaff_r6)(unaff_r6[1]);
      }
      while (iVar1 = (**(code **)(unaff_r4 + 0x24))(), iVar1 != 0) {
        if (iVar1 != 0xbcd) {
          uVar2 = (**(code **)(unaff_r4 + 0x24))();
          (**(code **)(unaff_r4 + 4))();
          FUN_0c130d20(3,0x2cb63190,0x2cb62860,uVar2);
          return 0;
        }
        uVar2 = (**(code **)(unaff_r4 + 4))();
        (**(code **)(unaff_r4 + 0x10))(0x5a);
        if ((code *)unaff_r6[2] != (code *)0x0) {
          (*(code *)unaff_r6[2])(unaff_r6[3],uVar2);
        }
      }
      uVar2 = (**(code **)(unaff_r4 + 4))();
      (**(code **)(unaff_r4 + 0x10))(0x5a);
      FUN_0c130d20(6,0x2cb6316c,0x2cb62860,uVar2);
      if ((code *)unaff_r6[2] != (code *)0x0) {
        (*(code *)unaff_r6[2])(unaff_r6[3],100);
      }
      iVar1 = (**(code **)(unaff_r4 + 4))();
      if (iVar1 != 0x5a) {
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb631d0);
        return 0;
      }
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb631d0);
      return 1;
    }
    if (iVar1 != 0xa5) {
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63144);
      return 0;
    }
    iVar1 = (**(code **)(unaff_r4 + 0x24))();
    FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63144);
  }
  else {
    if (iVar1 != 0xa5) {
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63134);
      return 0;
    }
    iVar1 = (**(code **)(unaff_r4 + 0x24))();
    FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63134);
  }
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb631e4,0x2cb62860,iVar1);
  }
  return 0;
}


