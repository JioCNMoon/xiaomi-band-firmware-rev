// FUN_0c0cea54 @ 0xc0cea54  (thumb)

void FUN_0c0cea54(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(param_1 + param_2 * 4);
  puVar2 = (undefined4 *)(param_3 + param_4 * 4);
  for (; 0 < param_5; param_5 = param_5 + -1) {
    func_0x0c4349f0(*puVar2,*puVar1,param_6);
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}


