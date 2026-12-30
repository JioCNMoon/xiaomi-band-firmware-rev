// FUN_0c31dc50 @ 0xc31dc50  (thumb)

void FUN_0c31dc50(int param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  
  if (param_1 != 0) {
    iVar2 = FUN_0c31db30(param_3 + 8);
    if (iVar2 == 0) {
      puVar3 = (undefined2 *)FUN_0c071170(4);
      uVar1 = *param_3;
      puVar3[1] = 0;
      *puVar3 = uVar1;
      FUN_0c31a180();
    }
    else if (param_3[2] == 0) {
      *(undefined2 *)(iVar2 + 0x1c) = *param_3;
    }
    else {
      FUN_0c31d9b4();
    }
  }
  FUN_0c070790(param_3);
  return;
}


