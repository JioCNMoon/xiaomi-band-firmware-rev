// dial_cfg @ 0xc38c0ec  (thumb)

void dial_cfg(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  piVar2 = *(int **)(param_1 + 4);
  iVar1 = (**(code **)(*piVar2 + 0x90))(piVar2,*(code **)(*piVar2 + 0x90),0,8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    uStack_2c = *(undefined4 *)(param_1 + 8);
    uStack_28 = 0;
    uStack_24 = 8;
    uStack_1c = 0;
    puStack_20 = &uStack_2c;
    (**(code **)(iVar1 + 8))(piVar2,&uStack_28);
  }
  return;
}


