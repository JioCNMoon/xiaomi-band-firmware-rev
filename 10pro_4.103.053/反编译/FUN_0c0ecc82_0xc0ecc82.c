// FUN_0c0ecc82 @ 0xc0ecc82  (thumb)

void FUN_0c0ecc82(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  *param_4 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uVar1 = FUN_0c0ee350();
  FUN_0c0e8e88(0x3005,(int)&uStack_14 + 2);
  if (param_1 == 0) {
    uVar2 = uStack_14._2_2_ & 0xe7ff;
  }
  else {
    uVar2 = uStack_14._2_2_ | 0x1800;
  }
  uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
  FUN_0c0e8f38(0x3005);
  uVar3 = 0x2a15a5;
  if (param_1 == 0) {
    uVar3 = 0;
  }
  FUN_0c0ecb6c(2,uVar3);
  FUN_0c0ee35e(uVar1);
  return;
}


