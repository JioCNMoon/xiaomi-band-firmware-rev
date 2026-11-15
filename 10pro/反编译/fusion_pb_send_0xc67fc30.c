// fusion_pb_send @ 0xc67fc30  (FUN_0c3a2658)

float fusion_pb_send(float param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  
  fVar3 = (float)func_0x0c688090();
  if (NAN(param_2)) {
    return fVar3;
  }
  if (param_1 == 0.0) {
    if (param_2 == 0.0) {
      return 1.0;
    }
    iVar1 = func_0x0c6855ec(param_2);
    if (iVar1 == 0) {
      return fVar3;
    }
    if (-1 < (int)((uint)(param_2 < 0.0) << 0x1f)) {
      return fVar3;
    }
  }
  else {
    iVar1 = func_0x0c6855ec();
    if (((iVar1 == 0) && (iVar1 = func_0x0c6855ec(param_1), iVar1 != 0)) &&
       (iVar1 = func_0x0c6855ec(param_2), iVar1 != 0)) {
      if (NAN(fVar3)) {
        puVar2 = (undefined4 *)func_0x0c1245bc();
        *puVar2 = 0x21;
        return fVar3;
      }
    }
    else {
      if (fVar3 != 0.0) {
        return fVar3;
      }
      iVar1 = func_0x0c6855ec(param_1);
      if (iVar1 == 0) {
        return fVar3;
      }
      iVar1 = func_0x0c6855ec(param_2);
      if (iVar1 == 0) {
        return fVar3;
      }
    }
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  *puVar2 = 0x22;
  return fVar3;
}


