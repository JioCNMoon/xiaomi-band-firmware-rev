// FUN_0c165894 @ 0xc165894  (FUN_0c3a2658)

undefined4 FUN_0c165894(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (param_1 != 0x200c8d0c)) {
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd45fe);
    param_3 = (undefined4 *)0x2cccd59a;
    uVar4 = func_0x0c124180(0x2ccd45f1,0xe4e);
  }
  if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
    puVar3 = (undefined4 *)((int)uVar4 + 100);
    do {
      uVar1 = *puVar3;
      uVar2 = puVar3[1];
      puVar3 = puVar3 + 2;
      *param_3 = uVar1;
      param_3[1] = uVar2;
      param_3 = param_3 + 2;
    } while (puVar3 != (undefined4 *)((int)uVar4 + 0x7c));
    *param_3 = *puVar3;
  }
  else {
    func_0x0c4c83c0(0xa90,0x2cccd6d7);
    param_2 = 0xffffffea;
  }
  return param_2;
}


