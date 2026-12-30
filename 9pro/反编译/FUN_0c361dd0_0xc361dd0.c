// FUN_0c361dd0 @ 0xc361dd0  (thumb)

void FUN_0c361dd0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (((param_2 != 0) && (param_3 < 0xff)) && (uVar1 = func_0x0c434888(param_2), uVar1 != 0)) {
    if ((param_3 != 0) && (param_3 <= uVar1)) {
      uVar1 = param_3;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0c35e5e0(3,0x2c70d5c6,0x2c70d622,0x529);
      FUN_0c070790(*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar2 = FUN_0c071170(uVar1 + 1);
    *(int *)(param_1 + 0xc) = iVar2;
    if (iVar2 == 0) {
      FUN_0c35e5e0(3,0x2c70d5e7,0x2c70d622,0x531);
    }
    else {
      func_0x0c4349f0(iVar2,param_2,uVar1);
      *(undefined1 *)(*(int *)(param_1 + 0xc) + uVar1) = 0;
    }
  }
  return;
}


