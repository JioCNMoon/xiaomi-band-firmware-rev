// FUN_0c51ac2c @ 0xc51ac2c  (thumb)

uint * FUN_0c51ac2c(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  uVar1 = FUN_0c536a20(param_2);
  uVar2 = func_0x0c5975d8();
  if (uVar2 < 0xb) {
    puVar3 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar2 << 1);
    if (uVar2 == 0) goto LAB_0c51ac54;
  }
  else {
    uVar4 = uVar2 + 0x10 & 0xfffffff0;
    puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar4);
    param_1[1] = uVar2;
    param_1[2] = (uint)puVar3;
    *param_1 = uVar4 | 1;
  }
  puVar3 = (undefined1 *)func_0x0c595c58(puVar3,uVar1,uVar2);
LAB_0c51ac54:
  puVar3[uVar2] = 0;
  FUN_0c9c303c(param_1,0x2cbef188);
  FUN_0c9c303c(param_1,param_2);
  FUN_0c9c303c(param_1,0x2cbef188);
  FUN_0c9c303c(param_1,param_3);
  return param_1;
}


