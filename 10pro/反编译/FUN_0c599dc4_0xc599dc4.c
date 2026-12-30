// FUN_0c599dc4 @ 0xc599dc4  (thumb)

void FUN_0c599dc4(int *param_1,int param_2)

{
  FUN_0c130d20(6,0x2cbe3f20,0x2cbe3f14,0x2cd3ca54);
  if (param_2 == 0) {
    FUN_0c130d20(6,0x2cbe3f48,0x2cbe3f14,0x2cd3ca54);
  }
  else {
    if ((param_1[1] == iRam2011ee8c && *param_1 == iRam2011ee88) && (cRam2011ee90 != '\0')) {
      FUN_0c130d20(6,0x2cb9d708,0x2cb9d7e0,0x2cd3ca54,*param_1,param_1[1]);
      if (iRam2011ee28 != 0) {
        func_0x0c4c8960(iRam2011ee28,1);
      }
      FUN_0c4033fc(1);
      cRam2011ee90 = '\0';
    }
    FUN_0c130d20(6,0x2cbe3f84,0x2cbe3f14,0x2cd3ca54);
    FUN_0c4635cc(param_2,*(undefined1 *)((int)param_1 + 0x52));
  }
  return;
}


