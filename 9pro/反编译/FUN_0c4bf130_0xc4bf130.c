// FUN_0c4bf130 @ 0xc4bf130  (thumb)

void FUN_0c4bf130(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  
  iVar5 = FUN_0c4bf0bc();
  iVar6 = (**(code **)(iVar5 + 8))(0x18);
  iRam200edb4c = iVar6;
  func_0x0c4349c0(iVar6,0,0x18);
  *(undefined2 *)(iVar6 + 0x10) = 8;
  uVar7 = (**(code **)(iVar5 + 8))(0x60);
  *(undefined4 *)(iVar6 + 0xc) = uVar7;
  iVar5 = iRam200edb4c;
  func_0x0c4349c0(*(undefined4 *)(iRam200edb4c + 0xc),0);
  iVar1 = FUN_0c4bf0bc();
  iVar2 = (**(code **)(iVar1 + 8))(4);
  uVar3 = (**(code **)(iVar1 + 8))(4);
  iVar9 = uVar3 - iVar2;
  iVar10 = 1;
  (**(code **)(iVar1 + 0xc))();
  iVar6 = iVar9;
  if (iVar9 < 0) {
    iVar6 = iVar9 + 3;
  }
  do {
    if (iVar6 >> 2 <= iVar10) {
      sVar8 = 0;
      goto LAB_0c4bf120;
    }
    iVar10 = iVar10 + 1;
    uVar4 = (**(code **)(iVar1 + 8))(iVar10 * 4);
    (**(code **)(iVar1 + 0xc))();
  } while (uVar4 <= uVar3);
  sVar8 = (short)iVar9 - ((short)(iVar10 * 4) + -4);
LAB_0c4bf120:
  (**(code **)(iVar1 + 0xc))(iVar2);
  *(short *)(iVar5 + 8) = (short)iVar9;
  *(short *)(iVar5 + 10) = sVar8;
  return;
}


