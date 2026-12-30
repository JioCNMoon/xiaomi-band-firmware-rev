// FUN_0c4848f4 @ 0xc4848f4  (thumb)

void FUN_0c4848f4(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_3 & 3;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  iVar1 = FUN_0c4846d8(param_1,uVar2 + (param_3 >> 2),param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c0ae228(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),param_2,param_3);
  }
  return;
}


