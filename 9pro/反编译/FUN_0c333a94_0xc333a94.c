// FUN_0c333a94 @ 0xc333a94  (thumb)

void FUN_0c333a94(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int *)*puRam200d5140 != 0)) {
    iVar1 = FUN_0c330f78(*param_3);
    if (iVar1 == 0) {
      uVar2 = 7;
    }
    else {
      iVar1 = FUN_0c330fa8();
      if (iVar1 != 0) {
        FUN_0c333908(iVar1,*(undefined2 *)(param_3 + 1));
        goto LAB_0c333aba;
      }
      uVar2 = 4;
    }
    FUN_0c331858(2,0,*param_3,uVar2);
  }
LAB_0c333aba:
  FUN_0c070790(param_3);
  return;
}


