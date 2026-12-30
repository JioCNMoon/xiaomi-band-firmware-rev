// FUN_0c4f0ba4 @ 0xc4f0ba4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f0ba4(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2cbbd258,0x2cb7aa24,_FUN_0c4f0bfc);
    return;
  }
  bRam20116f90 = bRam20116f90 + 1;
  if (3 < bRam20116f90) {
    bRam20116f90 = 0;
    func_0x0c4c9570(param_3,&UNK_0c5b0b4d);
    generate_other_slots_config(param_1,param_2);
    return;
  }
  CURLOPT_USERPWD(2);
  FUN_0c130d20(6,0x2cbbd270,0x2cb7aa24,_FUN_0c4f0bfc);
  return;
}


