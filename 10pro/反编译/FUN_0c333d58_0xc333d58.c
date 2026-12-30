// FUN_0c333d58 @ 0xc333d58  (thumb)

bool FUN_0c333d58(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined2 unaff_r9;
  
  FUN_0c130d20();
  uVar1 = (**(code **)(unaff_r4 + 0x24))();
  uVar2 = (**(code **)(unaff_r4 + 0x24))();
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  FUN_0c130d20(6,0x2cb630ec,0x2cb62860,uVar1);
  iVar3 = (**(code **)(unaff_r4 + 4))();
  if (iVar3 != 0x5a) {
    FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb630dc);
  }
  else {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb630dc);
    (**(code **)(unaff_r4 + 0x10))(0x5a);
    *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r5 + 0x10) = uVar2;
    *(undefined2 *)(unaff_r5 + 4) = unaff_r9;
    *(undefined2 *)(unaff_r5 + 6) = unaff_r8;
    *(undefined2 *)(unaff_r5 + 8) = unaff_r6;
  }
  return iVar3 == 0x5a;
}


