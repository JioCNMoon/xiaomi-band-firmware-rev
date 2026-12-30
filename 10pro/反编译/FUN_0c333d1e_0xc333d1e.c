// FUN_0c333d1e @ 0xc333d1e  (thumb)

undefined4 FUN_0c333d1e(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c130d20();
  (**(code **)(unaff_r4 + 0x10))();
  uVar3 = (**(code **)(unaff_r4 + 0x1c))();
  uVar1 = (**(code **)(unaff_r4 + 0x1c))();
  uVar2 = (**(code **)(unaff_r4 + 0x1c))();
  FUN_0c130d20(6,0x2cb630b4,0x2cb62860,uVar3);
  iVar4 = (**(code **)(unaff_r4 + 0x24))();
  if (iVar4 == 0) {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc);
    uVar5 = (**(code **)(unaff_r4 + 0x24))();
    uVar6 = (**(code **)(unaff_r4 + 0x24))();
    *(undefined4 *)(unaff_r7 + 4) = uVar5;
    FUN_0c130d20(6,0x2cb630ec,0x2cb62860,uVar5);
    iVar4 = (**(code **)(unaff_r4 + 4))();
    if (iVar4 == 0x5a) {
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc);
      (**(code **)(unaff_r4 + 0x10))(0x5a);
      *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r5 + 0x10) = uVar6;
      *(short *)(unaff_r5 + 4) = (short)uVar3;
      *(undefined2 *)(unaff_r5 + 6) = uVar1;
      *(undefined2 *)(unaff_r5 + 8) = uVar2;
      return 1;
    }
  }
  FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb630dc);
  return 0;
}


