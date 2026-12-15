// FUN_0c40d000 @ 0xc40d000  (thumb)

undefined4 FUN_0c40d000(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  uStack_24 = *(undefined4 *)(param_1 + 0x10);
  iStack_28 = 0x2cdabba0;
  uStack_20 = param_2;
  FUN_0c401b64(*(int *)(param_1 + 8) + 0x4c,&iStack_28);
  if (piStack_18 == &iStack_28) {
    (**(code **)(iStack_28 + 0x10))();
  }
  else if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 0x14))();
  }
  iVar1 = *(int *)(param_1 + 8);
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


