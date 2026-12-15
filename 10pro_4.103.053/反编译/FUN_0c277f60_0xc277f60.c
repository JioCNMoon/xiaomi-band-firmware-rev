// FUN_0c277f60 @ 0xc277f60  (thumb)

int FUN_0c277f60(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int aiStack_28 [2];
  int iStack_20;
  
  iVar1 = FUN_0c277ed4(aiStack_28,*param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c277848(param_1,param_2,0,aiStack_28);
  if (iVar1 == 0) {
    if ((aiStack_28[0] == 0) || (iStack_20 == param_2[2])) {
      FUN_0c277db8(aiStack_28,param_3);
    }
    else {
      iVar1 = FUN_0c277688(param_2,aiStack_28,param_3);
    }
  }
  FUN_0c277714(aiStack_28);
  return iVar1;
}


