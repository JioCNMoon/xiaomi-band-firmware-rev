// FUN_0c5e4070 @ 0xc5e4070  (thumb)

void FUN_0c5e4070(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != 0x2ce0a738) {
    return;
  }
  if (param_3 != 0) {
    return;
  }
  FUN_0cb06094();
  FUN_0cb060e8();
  FUN_0cb05b98(0xc5e3e1d);
  FUN_0ca4ef40(6,0,0x2cc3e3e4,0x2cc3e354);
  uRam20104da4 = 0;
  uVar1 = 0;
  if (iRam20104da0 != 0) {
    FUN_0c54f3e8(param_1);
    iRam20104da0 = 0;
    uVar1 = uRam20104da4;
  }
  uRam20104da4 = uVar1;
  uStack_20 = 0x2cd93e0c;
  uStack_1c = 0;
  (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_1,&uStack_20,0x19,1);
  return;
}


