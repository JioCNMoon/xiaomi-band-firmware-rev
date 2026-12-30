// FUN_0c0789b8 @ 0xc0789b8  (thumb)

int * FUN_0c0789b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)param_1[0x10];
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x18))();
    piVar3 = param_1;
    if (iVar1 != 0) {
      piVar3 = (int *)0x0;
    }
    iVar1 = FUN_0c06a1e0(piVar2);
    piVar2 = piVar3;
    if (iVar1 != 0) {
      piVar2 = (int *)0x0;
    }
    param_1[0x10] = 0;
    (**(code **)(*param_1 + 0xc))(param_1,0,0,*(code **)(*param_1 + 0xc),param_4);
  }
  return piVar2;
}


