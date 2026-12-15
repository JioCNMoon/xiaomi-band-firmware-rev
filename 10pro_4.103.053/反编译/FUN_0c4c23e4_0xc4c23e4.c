// FUN_0c4c23e4 @ 0xc4c23e4  (thumb)

undefined4 FUN_0c4c23e4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack_1c;
  
  uVar5 = FUN_0c224460();
  iVar2 = (int)(uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  if ((iVar2 != 6) && (iVar2 != 3)) {
    uStack_1c = 0;
    uVar6 = FUN_0c2231a0(param_1,&uStack_1c,piVar1,iVar2,in_stack_00000000);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      in_stack_00000004 = uStack_1c;
      if (0xfffffff4ffffffff < uVar5) {
        FUN_0c271450(param_1,uVar3,piVar1,iVar2);
        iVar4 = *piVar1;
        *piVar1 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1,piVar1,iVar2);
        }
      }
    }
    else if (0xfffffff4ffffffff < uVar5) {
      FUN_0c271450(param_1,uVar3,piVar1,iVar2);
      iVar4 = *piVar1;
      *piVar1 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c217620(param_1,extraout_r1_00,piVar1,iVar2);
      }
    }
  }
  return in_stack_00000004;
}


