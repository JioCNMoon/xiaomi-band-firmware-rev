// FUN_0c94af40 @ 0xc94af40  (thumb)

undefined4 FUN_0c94af40(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint in_r12;
  uint in_lr;
  
  for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)*param_4) {
    if (in_r12 == param_4[1]) {
      if (param_4[2] == in_r12) {
        (*(code *)param_4[4])();
        return 0;
      }
    }
    else if (in_lr != (param_3 & param_4[1])) break;
  }
  uVar1 = FUN_0c8c8480();
  return uVar1;
}


