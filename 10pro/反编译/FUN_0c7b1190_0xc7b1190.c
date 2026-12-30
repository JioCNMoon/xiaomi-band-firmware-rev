// FUN_0c7b1190 @ 0xc7b1190  (thumb)

undefined4 FUN_0c7b1190(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  if (param_2[1] != -7) {
    if (param_2[1] == -1) {
      uVar4 = FUN_0c2114d0();
    }
    else {
      uVar4 = FUN_0c1ffae8();
    }
    uVar2 = (undefined4)(uVar4 >> 0x20);
    piVar1 = (int *)uVar4;
    uVar5 = FUN_0c1d460c(param_1,0,piVar1,uVar2,0);
    *param_3 = (int)uVar5;
    if (0xfffffff4ffffffff < uVar4) {
      FUN_0c2147f8(param_1,(int)((ulonglong)uVar5 >> 0x20),piVar1,uVar2);
      iVar3 = *piVar1;
      *piVar1 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_0c1bad94(param_1,extraout_r1,piVar1,uVar2);
      }
    }
    return 1;
  }
  uVar2 = FUN_0c1d460c(param_1,0,*param_2,0xfffffff9,0);
  *param_3 = uVar2;
  return 1;
}


