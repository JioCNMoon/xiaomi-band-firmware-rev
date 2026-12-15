// FUN_0c35e010 @ 0xc35e010  (thumb)

int FUN_0c35e010(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    iVar3 = FUN_0ca3dfe4(0x2cbfe51c,0x16f,0);
    return iVar3;
  }
  FUN_0c3673ac(0,param_1,param_2,param_4,param_4);
  if (iRam20102468 != 0) {
    (**(code **)(iRam20102468 + 8))(param_1,param_2);
  }
  if (param_2 != 0) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0ca2a76c(uRam200d344c,param_1 + iVar3,param_2 - iVar3);
      if (iVar1 < 0) {
        piVar2 = (int *)FUN_0ca40254();
        if (*piVar2 != 0xb) {
          return iVar1;
        }
        FUN_0ca545cc(1000);
      }
      else {
        iVar3 = iVar3 + iVar1;
      }
    } while (param_2 != iVar3);
  }
  return param_2;
}


