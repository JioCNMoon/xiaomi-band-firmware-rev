// FUN_0c490390 @ 0xc490390  (thumb)

void FUN_0c490390(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xb0) != 0) {
    if (param_2 == 2) {
      uVar1 = 1;
    }
    else if (param_2 == 3) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    (*(code *)0x2c5d15)(*(int *)(param_1 + 0xb0),uVar1);
    return;
  }
  return;
}


