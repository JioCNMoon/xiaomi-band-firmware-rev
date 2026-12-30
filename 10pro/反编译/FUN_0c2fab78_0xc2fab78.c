// FUN_0c2fab78 @ 0xc2fab78  (thumb)

void FUN_0c2fab78(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    FUN_0c130d20(7,0x2cb5510c,0x2ccff5b8);
  }
  uStack_20 = *param_1;
  uStack_1c = *(undefined2 *)(param_1 + 1);
  if (3 < *(byte *)(param_1 + 3)) {
    return;
  }
  FUN_0c2f4d44(&uStack_20,0,param_1[2],*(byte *)(param_1 + 3),param_1[4],param_1 + 5);
  return;
}


