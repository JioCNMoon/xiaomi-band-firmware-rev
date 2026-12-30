// FUN_0c7b1728 @ 0xc7b1728  (thumb)

undefined4 FUN_0c7b1728(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uVar4 = DhB(param_1,param_2,*param_2,param_2[1]);
  if ((int)uVar4 != 0) {
    uVar5 = FUN_0c1d7028(param_1,(int)((ulonglong)uVar4 >> 0x20),*param_2,param_2[1],0x2cb315d4);
    iVar2 = (int)(uVar5 >> 0x20);
    piVar1 = (int *)uVar5;
    if (iVar2 != 6) {
      uVar4 = FUN_0c1c69b0(param_1,&uStack_1c,piVar1,iVar2);
      if ((int)uVar4 != 0) {
        uStack_1c = 0;
      }
      if (0xfffffff4ffffffff < uVar5) {
        FUN_0c2147f8(param_1,(int)((ulonglong)uVar4 >> 0x20),piVar1,iVar2);
        iVar3 = *piVar1;
        *piVar1 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c1bad94(param_1,extraout_r1,piVar1,iVar2);
        }
      }
    }
  }
  return uStack_1c;
}


