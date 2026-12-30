// FUN_0c361790 @ 0xc361790  (thumb)

void FUN_0c361790(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    uVar1 = func_0x0c434888(param_2);
    if (uVar1 < 0xffff) {
      if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x10) == 8)) {
        FUN_0c070790();
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      iVar2 = FUN_0c071170(uVar1 + 1);
      *(int *)(param_1 + 0x18) = iVar2;
      if (iVar2 == 0) {
        FUN_0c35e5e0(3,0x2c70d437,0x2c70d42c,0x76,param_2);
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 8;
        func_0x0c4349f0(iVar2,param_2,uVar1);
        *(undefined1 *)(*(int *)(param_1 + 0x18) + uVar1) = 0;
      }
    }
  }
  return;
}


