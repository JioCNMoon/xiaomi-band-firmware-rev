// FUN_0c35e074 @ 0xc35e074  (thumb)

void FUN_0c35e074(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfe3e0,0x2cda0a5c);
  }
  uStack_20 = *param_1;
  uStack_1c = *(undefined2 *)(param_1 + 1);
  if (3 < *(byte *)(param_1 + 3)) {
    return;
  }
  FUN_0c355fe0(&uStack_20,1,param_1[2],*(byte *)(param_1 + 3),param_1[4],param_1 + 5);
  return;
}


