//  @ 0xc4c1414  (thumb)

undefined4 FUN_0c4c1414(float param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 < 0.0 != NAN(param_1)) {
    return 0;
  }
  uVar2 = func_0x0c48cbac();
  if ((!NAN(param_1)) && ((int)((uint)(param_1 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)func_0x0c064120();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


