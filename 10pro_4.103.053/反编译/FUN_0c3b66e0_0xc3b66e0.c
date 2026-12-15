// FUN_0c3b66e0 @ 0xc3b66e0  (thumb)

undefined4 FUN_0c3b66e0(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uVar4 = FUN_0c25c7d8(param_1,param_2,*param_2,param_2[1]);
  if ((int)uVar4 != 0) {
    uVar5 = FUN_0c23303c(param_1,(int)((ulonglong)uVar4 >> 0x20),*param_2,param_2[1],0x2cd026e8);
    iVar2 = (int)(uVar5 >> 0x20);
    piVar1 = (int *)uVar5;
    if (iVar2 != 6) {
      uVar4 = FUN_0c2231a0(param_1,&uStack_1c,piVar1,iVar2);
      if ((int)uVar4 != 0) {
        uStack_1c = 0;
      }
      if (0xfffffff4ffffffff < uVar5) {
        FUN_0c271450(param_1,(int)((ulonglong)uVar4 >> 0x20),piVar1,iVar2);
        iVar3 = *piVar1;
        *piVar1 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1,piVar1,iVar2);
        }
      }
    }
  }
  return uStack_1c;
}


