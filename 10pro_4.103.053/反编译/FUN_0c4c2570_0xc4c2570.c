// FUN_0c4c2570 @ 0xc4c2570  (thumb)

undefined4 FUN_0c4c2570(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000004;
  
  uVar4 = FUN_0c224460();
  iVar2 = (int)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if ((iVar2 != 6) && (iVar2 != 3)) {
    uVar5 = FUN_0c230ba0(param_1,0,piVar1,iVar2,0);
    if (0xfffffff4ffffffff < uVar4) {
      FUN_0c271450(param_1,(int)((ulonglong)uVar5 >> 0x20),piVar1,iVar2);
      iVar3 = *piVar1;
      *piVar1 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_0c217620(param_1,extraout_r1,piVar1,iVar2);
      }
    }
    return (int)uVar5;
  }
  return in_stack_00000004;
}


