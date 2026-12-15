// FUN_0c3ff2a0 @ 0xc3ff2a0  (thumb)

undefined4 FUN_0c3ff2a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  iStack_28 = 0x2cdab298;
  iStack_24 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  FUN_0c401b64(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
  if (piStack_18 == &iStack_28) {
    (**(code **)(iStack_28 + 0x10))();
  }
  else if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 0x14))();
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x54) == 0) {
    return 0;
  }
  iVar3 = iVar1 + 0x4c;
  FUN_0c401d30(iVar3);
  FUN_0c402c80(iVar1 + 0xcc);
  uVar2 = FUN_0c401d18(iVar3);
  FUN_0c401d44(iVar3);
  return uVar2;
}


