// at_charge_switch @ 0xc721484  (FUN_0c3a2658)

undefined4
at_charge_switch(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4,ushort *param_5,
                ushort param_6,undefined1 *param_7)

{
  int iVar1;
  
  if ((uint)*param_3 < (uint)param_3[1]) {
    if (*(byte *)(param_4 + (uint)*param_5) != (*(byte *)(*param_3 + 0x2cd9ebcc) & 0xf)) {
      iVar1 = func_0x0c714708(0x2cc274c4);
      if (iVar1 != 0) {
        func_0x0c6427d0(0x2cc278e0,*(undefined1 *)(param_4 + (uint)*param_5));
      }
      *param_7 = 1;
      *param_5 = param_6;
      return 0;
    }
  }
  *param_5 = *param_5 + 1;
  return 5;
}


