// FUN_0c4bf0c4 @ 0xc4bf0c4  (thumb)

void FUN_0c4bf0c4(short *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = FUN_0c4bf0bc();
  iVar2 = (**(code **)(iVar1 + 8))(4);
  uVar3 = (**(code **)(iVar1 + 8))(4);
  iVar6 = uVar3 - iVar2;
  iVar7 = 1;
  (**(code **)(iVar1 + 0xc))();
  iVar8 = iVar6;
  if (iVar6 < 0) {
    iVar8 = iVar6 + 3;
  }
  do {
    if (iVar8 >> 2 <= iVar7) {
      sVar5 = 0;
      goto LAB_0c4bf120;
    }
    iVar7 = iVar7 + 1;
    uVar4 = (**(code **)(iVar1 + 8))(iVar7 * 4);
    (**(code **)(iVar1 + 0xc))();
  } while (uVar4 <= uVar3);
  sVar5 = (short)iVar6 - ((short)(iVar7 * 4) + -4);
LAB_0c4bf120:
  (**(code **)(iVar1 + 0xc))(iVar2);
  *param_1 = (short)iVar6;
  param_1[1] = sVar5;
  return;
}


