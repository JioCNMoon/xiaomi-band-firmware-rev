// FUN_0c32ad88 @ 0xc32ad88  (thumb)

void FUN_0c32ad88(int param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c3288f8(param_3 + 8,0x81,param_3,param_4,param_4);
    if (iVar1 == 0) {
      puVar2 = (undefined2 *)FUN_0c071170(4);
      func_0x0c4349c0(puVar2,0,4);
      *puVar2 = *param_3;
      FUN_0c31a180(puVar2);
    }
    else if (param_3[2] == 0) {
      *(undefined2 *)(iVar1 + 0xc) = *param_3;
    }
    else {
      FUN_0c32ac3c();
    }
  }
  FUN_0c070790(param_3);
  return;
}


