// FUN_0c5bded0 @ 0xc5bded0  (thumb)

void FUN_0c5bded0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_3 + 0x18);
  FUN_0c130d20(6,0x2cbf0240,0x2cb92d88,0x2cd40494,uVar1);
  *(undefined4 *)(param_3 + 0x38) = 5;
  *(undefined4 *)(param_3 + 0x3c) = 0;
  if (param_4 != 0) {
    FUN_0c130d20(6,0x2cbf0268,0x2cb92d88,0x2cd40494,uVar1);
    return;
  }
  dnd_rule_json(param_3);
  FUN_0c5c2fb8();
  return;
}


