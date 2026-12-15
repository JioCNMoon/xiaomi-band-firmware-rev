// FUN_0c401a0c @ 0xc401a0c  (thumb)

undefined4 FUN_0c401a0c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  int *piStack_28;
  
  iVar1 = FUN_0c41cfe8(*(undefined4 *)(param_1 + 4));
  FUN_0ca4584c();
  *(undefined1 *)(param_2 + 0xb4) = 0;
  uStack_30 = *(undefined4 *)(param_2 + 0xac);
  uStack_34 = *(undefined4 *)(param_1 + 0xac);
  iStack_38 = 0x2cdaafa4;
  uStack_2c = (undefined1)param_3;
  piStack_28 = &iStack_38;
  FUN_0c401b64(*(int *)(param_1 + 4) + 0x4c,&iStack_38);
  if (piStack_28 == &iStack_38) {
    (**(code **)(iStack_38 + 0x10))();
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  uVar2 = FUN_0c436510(param_1,param_2,param_3);
  if (iVar1 != 0) {
    FUN_0ca458a8(iVar1);
  }
  return uVar2;
}


