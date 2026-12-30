// FUN_0c4f0b94 @ 0xc4f0b94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f0b94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint unaff_r4;
  
  puVar2 = &stack0x00000084;
  if (0xb6 < unaff_r4) {
    iVar1 = func_0x0c4c8210();
    if (iVar1 != 7) {
      return;
    }
    FUN_0c9dabbc(uRam20116f98,uRam20116f9c,uRam20116fa0);
    return;
  }
  if (unaff_r4 < 0xbb) {
    if (puVar2 != (undefined1 *)0x0) {
      bRam20116f90 = bRam20116f90 + 1;
      if (3 < bRam20116f90) {
        bRam20116f90 = 0;
        func_0x0c4c9570(puVar2,&UNK_0c5b0b4d);
        generate_other_slots_config(param_1,param_2);
        return;
      }
      CURLOPT_USERPWD(2);
      FUN_0c130d20(6,0x2cbbd270,0x2cb7aa24,_FUN_0c4f0bfc);
      return;
    }
    param_1 = 3;
    puVar2 = (undefined1 *)0x2cb7aa24;
    param_4 = _FUN_0c4f0bfc;
  }
  FUN_0c130d20(param_1,0x2cbbd258,puVar2,param_4);
  return;
}


