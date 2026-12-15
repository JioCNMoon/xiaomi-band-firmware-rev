// FUN_0c660844 @ 0xc660844  (thumb)

undefined4 FUN_0c660844(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c597140(param_1,0x2cc5905c,param_3,param_4,param_4);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_0c660800();
  if ((iVar1 != 0) && (iVar1 = (**(code **)(iVar1 + 0x40))(), iVar1 != 0)) {
    func_0x0c596d60(&UNK_0c660879,0);
  }
  return 1;
}


