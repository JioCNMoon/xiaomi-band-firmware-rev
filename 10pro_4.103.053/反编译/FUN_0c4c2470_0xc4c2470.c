// FUN_0c4c2470 @ 0xc4c2470  (thumb)

bool FUN_0c4c2470(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_1c;
  
  uVar5 = FUN_0c224460();
  iVar3 = (int)(uVar5 >> 0x20);
  piVar2 = (int *)uVar5;
  if ((iVar3 != 6) && (iVar3 != 3)) {
    uStack_1c = 0;
    uVar6 = FUN_0c2231a0(param_1,&uStack_1c,piVar2,iVar3,in_stack_00000000);
    bVar1 = (int)uVar6 == 0;
    if (bVar1) {
      *in_stack_00000004 = uStack_1c;
    }
    if (0xfffffff4ffffffff < uVar5) {
      FUN_0c271450(param_1,(int)((ulonglong)uVar6 >> 0x20),piVar2,iVar3);
      iVar4 = *piVar2;
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c217620(param_1,extraout_r1,piVar2,iVar3);
      }
    }
    return bVar1;
  }
  return false;
}


