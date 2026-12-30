// OPEN_TRAINING_EXERCISE @ 0xc9c7ec8  (thumb)

void OPEN_TRAINING_EXERCISE
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    func_0x0ca006d0(*param_1,&UNK_0ca87551,param_2);
    uVar2 = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 0x19);
    func_0x0ca00c30(uVar2,uVar1,0);
    func_0x0ca00cd8(uVar2,uVar1,0);
    func_0x0ca006d0(*param_1,&UNK_0ca874f1,param_1 + 0x1a);
    return;
  }
  FUN_0c130d20(3,0x2ccb2674,0x2cb8991c,0x2cdbd9c4,param_4);
  return;
}


