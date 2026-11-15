// set_vibrator_test @ 0xc173fc6  (thumb)

uint set_vibrator_test(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  uVar4 = *in_stack_00000004;
  piVar3 = (int *)in_stack_00000004[4];
  uVar5 = in_stack_00000004[5];
  if (in_stack_00000004[1] == -1) {
    uVar6 = func_0x0c154e5c(param_1,in_stack_00000000,in_stack_00000004[2]);
    iVar1 = (int)uVar6;
    if (iVar1 != 0) {
      if (0xfffffff4 < uVar5) {
        *piVar3 = *piVar3 + 1;
      }
      iVar2 = func_0x0c155a34(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar4,0xffffffff,iVar1);
      func_0x0c14ae90(param_1,iVar1);
      if (-1 < iVar2) {
        return (uint)(iVar2 != 0);
      }
    }
    uVar5 = 0;
  }
  else {
    uVar5 = func_0x0c14d2cc();
  }
  return uVar5;
}


