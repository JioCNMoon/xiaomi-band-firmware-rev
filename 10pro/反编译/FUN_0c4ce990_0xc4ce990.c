// FUN_0c4ce990 @ 0xc4ce990  (FUN_0c3a2658)

undefined4
FUN_0c4ce990(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5
           ,code *param_6,undefined4 param_7)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_5;
  uVar1 = func_0x0c514204();
  if (param_6 != (code *)0x0) {
    (*param_6)(uVar1,param_7,param_3,param_4,uVar2);
  }
  return uVar1;
}


