// FUN_0c6e05fc @ 0xc6e05fc  (thumb)

float FUN_0c6e05fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fStack_20;
  float afStack_1c [2];
  
  fStack_20 = 0.0;
  afStack_1c[0] = 0.0;
  FUN_0c6dd37c();
  FUN_0c6dc98c(param_1,param_3,&fStack_20);
  FUN_0c6dc98c(param_2,param_3,afStack_1c);
  if (fStack_20 < 0.0 == NAN(fStack_20)) {
    fStack_20 = (float)_fusion_pb_dispatch();
  }
  else {
    fStack_20 = 0.0;
  }
  if (afStack_1c[0] < 0.0 == NAN(afStack_1c[0])) {
    afStack_1c[0] = (float)_fusion_pb_dispatch();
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


