// FUN_0c54bd0c @ 0xc54bd0c  (thumb)

uint FUN_0c54bd0c(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_3 < param_4) {
    do {
      iVar1 = FUN_0ca5ce20(param_1,param_2 + param_3,param_4 - param_3,0);
      if (iVar1 < 0) {
        piVar2 = (int *)FUN_0ca40254();
        if (*piVar2 != 4) {
          piVar2 = (int *)FUN_0ca40254();
          if (*piVar2 != 0xb) {
LAB_0c54bd72:
            piVar2 = (int *)FUN_0ca40254();
            return -*piVar2;
          }
          uStack_34 = 1;
          uStack_38 = param_1;
          iVar1 = FUN_0ca28754(&uStack_38,1,0xffffffff);
          if ((iVar1 < 0) && (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 4)) goto LAB_0c54bd72;
        }
      }
      else {
        if (iVar1 == 0) {
          return 0xffffffc3;
        }
        param_3 = param_3 + iVar1;
      }
    } while (param_3 < param_4);
  }
  return param_4;
}


