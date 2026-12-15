// FUN_0c1d5a74 @ 0xc1d5a74  (thumb)

int FUN_0c1d5a74(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = 1;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = param_1;
  if (param_3 != 0) {
LAB_0c1d5a9e:
    do {
      iVar1 = FUN_0ca5ce20(param_1,param_2,param_3,0);
      if (iVar1 < 0) {
        piVar2 = (int *)FUN_0ca40254();
        if (((*piVar2 == 0xb) || (piVar2 = (int *)FUN_0ca40254(), *piVar2 == 0xb)) ||
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 == 4)) {
          iVar1 = FUN_0ca28754(&uStack_30,1,500);
          if (-1 < iVar1) {
            if (iVar1 == 0) {
              return -0x6e;
            }
            goto LAB_0c1d5a9e;
          }
          piVar2 = (int *)FUN_0ca40254();
          if (*piVar2 == 4) goto LAB_0c1d5a9e;
        }
        piVar2 = (int *)FUN_0ca40254();
        return -*piVar2;
      }
      if (iVar1 == 0) {
        return -0x20;
      }
      param_3 = param_3 - iVar1;
      param_2 = param_2 + iVar1;
    } while (0 < param_3);
  }
  return 0;
}


