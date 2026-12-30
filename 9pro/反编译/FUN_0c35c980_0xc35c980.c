// FUN_0c35c980 @ 0xc35c980  (thumb)

undefined8 FUN_0c35c980(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if (in_stack_00000000 < 1) {
    uVar2 = 0x2c70bcf6;
  }
  else {
    piVar4 = (int *)*in_stack_00000004;
    if (in_stack_00000004[1] == -1) {
      uVar5 = FUN_0c14dd80();
      iVar3 = (int)((ulonglong)uVar5 >> 0x20);
      iVar1 = (int)uVar5;
      uVar6 = FUN_0c152346(piVar4,0xffffffff,1);
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 == 0) {
        *piVar4 = *piVar4 + 1;
        FUN_0c35c634(param_1,uVar2,iVar1,iVar3,0x2c709ca2);
        uVar2 = extraout_r1;
      }
      else if (iVar3 == -1) {
        *(int *)(iVar1 + 0x28) = (int)uVar6;
      }
      FUN_0c170330(param_1,uVar2,iVar1,iVar3,0x2c70ee28,6);
      return uVar5;
    }
    uVar2 = 0x2c70b2ce;
  }
  uVar5 = FUN_0c14da0e(param_1,uVar2);
  return uVar5;
}


