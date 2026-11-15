//  @ 0xc25b752  (thumb)

undefined4 *
FUN_0c25b752(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_5 = param_3;
  param_6 = param_4;
  puVar1 = (undefined4 *)func_0x0c071170(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6b1a25,0x2c6bf31a,0x2c6b4003);
  }
  else {
    *puVar1 = param_2;
    *(undefined1 *)(puVar1 + 1) = param_9;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[4] = param_7;
    puVar1[5] = param_8;
    uVar2 = func_0x0c27b374(param_2);
    puVar1[6] = uVar2;
    *(undefined2 *)(puVar1 + 9) = 1;
    uVar2 = func_0x0c265498(param_2);
    puVar1[7] = uVar2;
    uVar2 = func_0x0c26d7ac(param_2);
    puVar1[8] = uVar2;
  }
  if (param_1 != 0) {
    *(undefined4 **)(param_1 + 0x38) = puVar1;
  }
  return puVar1;
}


