// FUN_0c38c07e @ 0xc38c07e  (thumb)

void FUN_0c38c07e(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  piVar2 = *(int **)(param_1 + 4);
  iVar1 = (**(code **)(*piVar2 + 0x90))(piVar2,*(code **)(*piVar2 + 0x90),0,4);
  if (((iVar1 != 0) && (param_2 == 5)) && (*(int *)(iVar1 + 8) != 0)) {
    uStack_3c = *(undefined4 *)(param_1 + 8);
    uStack_30 = 0;
    uStack_2c = 4;
    uStack_24 = 0;
    puStack_28 = &uStack_3c;
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    (**(code **)(*piVar2 + 0xa4))(piVar2,&uStack_38);
    (**(code **)(iVar1 + 8))(piVar2,&uStack_30);
  }
  return;
}


