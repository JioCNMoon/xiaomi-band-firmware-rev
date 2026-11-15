//  @ 0xc358834  (thumb)

undefined4
FUN_0c358834(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = func_0x0c35c2f8(param_1,param_2,*param_6,param_6[1],param_4);
  if ((((int)uVar4 != 0) &&
      (iVar1 = func_0x0c35c2f8(param_1,(int)((ulonglong)uVar4 >> 0x20),param_6[2],param_6[3],param_4
                              ), iVar1 != 0)) &&
     (iVar1 = func_0x0c45f08c((int)uVar4,iVar1), iVar1 != 0)) {
    piVar2 = (int *)func_0x0c064120();
    if (*piVar2 != 0) {
      uVar3 = FUN_0c354ae4(param_1,-*piVar2);
      return uVar3;
    }
  }
  return 0;
}


