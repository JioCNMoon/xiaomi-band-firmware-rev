// FUN_0c333cc0 @ 0xc333cc0  (thumb)

undefined4 FUN_0c333cc0(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c130d20(param_1,0x2cb6302c,0x2cb62860);
  (**(code **)(unaff_r4 + 0x10))(0x5a);
  iVar3 = (**(code **)(unaff_r4 + 4))();
  if (iVar3 == 0x5a) {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb6307c);
    iVar3 = (**(code **)(unaff_r4 + 4))();
    if (iVar3 == 0x69) {
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63098);
      (**(code **)(unaff_r4 + 0x10))(0x5a);
      uVar4 = (**(code **)(unaff_r4 + 0x1c))();
      uVar1 = (**(code **)(unaff_r4 + 0x1c))();
      uVar2 = (**(code **)(unaff_r4 + 0x1c))();
      FUN_0c130d20(6,0x2cb630b4,0x2cb62860,uVar4);
      iVar3 = (**(code **)(unaff_r4 + 0x24))();
      if (iVar3 == 0) {
        FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc);
        uVar5 = (**(code **)(unaff_r4 + 0x24))();
        uVar6 = (**(code **)(unaff_r4 + 0x24))();
        *(undefined4 *)(unaff_r7 + 4) = uVar5;
        FUN_0c130d20(6,0x2cb630ec,0x2cb62860,uVar5);
        iVar3 = (**(code **)(unaff_r4 + 4))();
        if (iVar3 == 0x5a) {
          FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc);
          (**(code **)(unaff_r4 + 0x10))(0x5a);
          *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
          *(undefined4 *)(unaff_r5 + 0x10) = uVar6;
          *(short *)(unaff_r5 + 4) = (short)uVar4;
          *(undefined2 *)(unaff_r5 + 6) = uVar1;
          *(undefined2 *)(unaff_r5 + 8) = uVar2;
          return 1;
        }
      }
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb630dc);
    }
    else {
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63098);
    }
  }
  else {
    FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb6307c);
  }
  return 0;
}


