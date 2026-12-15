// FUN_0c66a7d4 @ 0xc66a7d4  (thumb)

void FUN_0c66a7d4(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  FUN_0ca4ef40(6,0,0x2cc5a9fc,0x2cc57734,0x2cdcc3e8);
  iVar6 = iRam20107028;
  if (iRam20107028 == 0) {
    return;
  }
  piVar1 = (int *)(iRam20107028 + 0x28);
  *(undefined1 *)(iRam20107028 + 0x30) = 0;
  if (*piVar1 != 0) {
    func_0x0c596ec8();
    iVar6 = iRam20107028;
    *(undefined4 *)(iRam20107028 + 0x28) = 0;
  }
  iVar5 = *(int *)(iVar6 + 0x1c);
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar6 + 0x2c), iVar3 != 0)) {
    if ((iVar5 == *(int *)(iVar6 + 0x10)) || (iVar5 == *(int *)(iVar6 + 0x14))) {
      uVar4 = 1;
    }
    else {
      if (iVar5 != *(int *)(iVar6 + 0x18)) goto LAB_0c66a824;
      uVar4 = 3;
    }
    (**(code **)(iVar3 + 0x20))(iVar3,uVar4);
    iVar6 = iRam20107028;
  }
LAB_0c66a824:
  if ((*(int *)(iVar6 + 4) == 0) || (iVar5 = func_0x0c597068(), iVar6 = iRam20107028, iVar5 == 0)) {
    FUN_0c666f00(*(undefined4 *)(iVar6 + 0x2c));
  }
  else {
    func_0x0c5972e8(*(undefined4 *)(iRam20107028 + 4));
    puVar2 = (undefined4 *)(iRam20107028 + 0x2c);
    *(undefined4 *)(iRam20107028 + 4) = 0;
    FUN_0c666f00(*puVar2);
  }
  if (iRam20107028 != 0) {
    func_0x0c596b38();
  }
  iRam20107028 = 0;
  return;
}


