// FUN_0c0b6bb6 @ 0xc0b6bb6  (thumb)

void FUN_0c0b6bb6(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  if (param_1 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    iVar1 = 0;
    iVar5 = *(int *)(iVar4 + 0x54);
    do {
      iVar3 = iVar1;
      if (iVar5 == 0) {
        return;
      }
      bVar7 = iVar5 != param_1;
      iVar2 = *(int *)(iVar5 + 8);
      iVar1 = iVar5;
      iVar5 = iVar2;
    } while (bVar7);
    uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x60) + 8);
    if (iVar3 == 0) {
      *(int *)(iVar4 + 0x54) = iVar2;
    }
    else {
      *(int *)(iVar3 + 8) = iVar2;
    }
    if (*(code **)(param_1 + 0x14) != (code *)0x0) {
      (**(code **)(param_1 + 0x14))(param_1);
    }
    FUN_0c0b6b5a(param_1);
    FUN_0c0b66ba(uVar6,param_1);
  }
  return;
}


