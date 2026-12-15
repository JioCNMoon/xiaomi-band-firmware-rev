// generate_face_artifacts @ 0xc5c42ec  (thumb)

undefined4 * generate_face_artifacts(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  *param_1 = 0x2cdbeed4;
  if (param_1[2] != 0) {
    FUN_0cad8400();
    param_1[2] = 0;
  }
  if (0 < (int)param_1[3]) {
    FUN_0c2874e0();
    param_1[3] = 0xffffffff;
  }
  uStack_24 = 0xc5c409d;
  uStack_1c = 0;
  puStack_20 = param_1;
  FUN_0c560f8c(param_1 + 1,0x2cd80e50,&uStack_24,0,0);
  if (param_1[8] == 0) {
    uVar1 = param_1[5];
  }
  else {
    FUN_0c561020(param_1 + 1);
    param_1[8] = 0;
    uVar1 = param_1[5] | 4;
  }
  param_1[5] = uVar1 & 0xfffffffe;
  deepcopy_literal(param_1);
  FUN_0ca4ef40(6,0,0x2cc3a49c,0x2cc3a494);
  FUN_0c9c1eac(param_1,0x2c);
  return param_1;
}


