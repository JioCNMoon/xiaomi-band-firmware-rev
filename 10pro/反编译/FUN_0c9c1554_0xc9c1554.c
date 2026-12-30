// FUN_0c9c1554 @ 0xc9c1554  (thumb)

uint FUN_0c9c1554(uint param_1,int param_2)

{
  int iVar1;
  char cVar2;
  float fVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccb1878,0x2cb8991c,0x2cdbcac8);
  }
  else if (*(char *)(param_1 + 10) == *(char *)(param_2 + 10)) {
    cVar2 = *(char *)(param_1 + 8);
    if (cVar2 == *(char *)(param_2 + 8)) {
      if (cVar2 == '\0') {
        fVar3 = *(float *)(param_1 + 4) - *(float *)(param_2 + 4);
        if (fVar3 == 1.1920929e-07 || fVar3 < 1.1920929e-07 != NAN(fVar3)) {
          iVar1 = (uint)(fVar3 < -1.1920929e-07) << 0x1f;
          if (-1 < iVar1) {
            param_1 = 1;
          }
          if (iVar1 < 0) {
            param_1 = 0;
          }
          return param_1;
        }
      }
      else if (cVar2 == '\x01') {
        return (uint)(*(int *)(param_2 + 4) == *(int *)(param_1 + 4));
      }
    }
    else {
      FUN_0c130d20(3,0x2ccb189c,0x2cb8991c,0x2cdbcac8);
    }
  }
  return 0;
}


