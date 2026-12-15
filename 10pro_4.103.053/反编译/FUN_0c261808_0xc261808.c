// FUN_0c261808 @ 0xc261808  (thumb)

int FUN_0c261808(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (((param_1[4] == -0x7d) && (param_1[8] == 0x7c)) && (param_1[9] == 0)) {
    uVar3 = FUN_0c25fc14();
    if ((int)uVar3 == 0) {
      if (param_1[4] == -0x7f) {
        iVar1 = FUN_0c21b398(*param_1,(int)((ulonglong)uVar3 >> 0x20),param_1[8],param_1[9]);
        if (iVar1 != 0) {
          iVar2 = FUN_0c25fc14(param_1);
          if (iVar2 == 0) {
            return iVar1;
          }
          if (0xd3 < iVar1) {
            FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),iVar1);
          }
        }
      }
      else {
        FUN_0c25ede8(param_1,0x2cbe29fc);
      }
    }
  }
  else {
    FUN_0c25ede8(param_1,0x2cbe3584);
  }
  return 0;
}


