// FUN_0c3d4908 @ 0xc3d4908  (thumb)

void FUN_0c3d4908(uint *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  piVar3 = (int *)param_1[0xc];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    if (*(code **)(*piVar3 + 8) == (code *)0xc3d44c1) {
      if (*(code **)piVar3[3] == (code *)0xc3d4545) {
        piVar3[3] = 0x2cda6c0c;
        FUN_0c395734();
      }
      else {
        (**(code **)piVar3[3])(piVar3 + 3);
      }
    }
    else {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    FUN_0c9c1c5c(piVar3);
  }
  if ((int)((uint)(byte)param_1[3] << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[5],param_1[3] & 0xfffffffe);
    bVar1 = (byte)*param_1;
  }
  else {
    bVar1 = (byte)*param_1;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[2],*param_1 & 0xfffffffe);
  }
  FUN_0c9c1e9c(param_1,0x34);
  return;
}


