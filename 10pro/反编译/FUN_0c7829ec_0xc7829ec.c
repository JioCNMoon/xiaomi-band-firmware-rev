// FUN_0c7829ec @ 0xc7829ec  (thumb)

void FUN_0c7829ec(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] != 0) {
      uVar1 = FUN_0c782748(param_2);
      (*(code *)param_1[1])(*param_1,param_2,uVar1);
    }
    return;
  }
  return;
}


