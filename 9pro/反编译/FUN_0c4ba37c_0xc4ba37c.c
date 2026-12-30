// FUN_0c4ba37c @ 0xc4ba37c  (thumb)

float FUN_0c4ba37c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fStack_20;
  float afStack_1c [2];
  
  fStack_20 = 0.0;
  afStack_1c[0] = 0.0;
  FUN_0c4b7b2c();
  gattc_on_notification(param_1,param_3,&fStack_20);
  gattc_on_notification(param_2,param_3,afStack_1c);
  if (fStack_20 < 0.0 == NAN(fStack_20)) {
    fStack_20 = (float)FUN_0c487eb0();
  }
  else {
    fStack_20 = 0.0;
  }
  if (afStack_1c[0] < 0.0 == NAN(afStack_1c[0])) {
    afStack_1c[0] = (float)FUN_0c487eb0();
  }
  else {
    afStack_1c[0] = 0.0;
  }
  if (((fStack_20 != 0.0) && (afStack_1c[0] != 0.0)) &&
     (fVar1 = 0.0 / (fStack_20 * afStack_1c[0]), fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1))) {
    return fVar1;
  }
  return 0.0;
}


