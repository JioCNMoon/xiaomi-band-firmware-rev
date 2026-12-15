// FUN_0c56135c @ 0xc56135c  (thumb)

void FUN_0c56135c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(param_1 + 0x60) = param_3;
  *(undefined4 *)(param_1 + 100) = param_4;
  FUN_0c2789f0(*(undefined4 *)(param_1 + 4));
  uVar1 = *(undefined4 *)(param_1 + 0x60);
  uVar2 = *(undefined4 *)(param_1 + 100);
  uVar3 = FUN_0c280dac(param_1);
  FUN_0c280bc0(param_1,0xc561281,uVar1,uVar2,uVar3);
  return;
}


