// FUN_0c3da9fc @ 0xc3da9fc  (thumb)

undefined4 FUN_0c3da9fc(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *in_stack_00000000;
  int iStack_30;
  int iStack_2c;
  
  if (0xff < *in_stack_00000000) {
    FUN_0c3da664(3,0x2cc19fbc,0x2cc19f9c,0x156,*in_stack_00000000);
    uVar8 = in_stack_00000000[1];
    uVar7 = in_stack_00000000[2];
    uVar6 = in_stack_00000000[3];
    FUN_0c3a0bd0(param_1,uVar7,0x2cc19ff0,0xffffffff);
    FUN_0c3a0bd0(param_1,uVar6);
    FUN_0c3a0c34(param_1,uVar8);
    FUN_0c3a0c34(param_1,uVar7);
    if (param_1 == (int *)0x0) {
      FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
    }
    else {
      if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*param_1 + 8))(param_1,uVar6);
        return uVar3;
      }
      FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
    }
    return 0;
  }
  iVar1 = FUN_0c3a09a0();
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_0ca57fd4(0x1c), piVar2 == (int *)0x0)) {
    uVar3 = 0x2cc19f78;
  }
  else {
    iVar4 = *(int *)(iVar1 + 4);
    *piVar2 = iVar1;
    piVar2[1] = iVar4;
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
    piVar2[6] = *(int *)(iVar1 + 0x18);
    *(undefined1 *)(piVar2 + 5) = *(undefined1 *)(iVar1 + 0x14);
    piVar2[2] = *(int *)(iVar1 + 8);
    piVar2[4] = 3;
    iVar1 = FUN_0c3a0640(in_stack_00000000);
    piVar2[3] = iVar1;
    FUN_0c3da688(1,0x2cc1a000,0x2cc19f9c,0x169,*in_stack_00000000);
    iStack_30 = FUN_0c2812a4(piVar2[6],*in_stack_00000000,0xc3da6ad,piVar2);
    if (iStack_30 == 0) {
      return 0;
    }
    uVar7 = in_stack_00000000[1];
    uVar8 = in_stack_00000000[2];
    uVar6 = in_stack_00000000[3];
    iStack_2c = iStack_30;
    FUN_0c3a0bd0(param_1,uVar7,&iStack_30);
    FUN_0c3a0bd0(param_1,uVar6);
    FUN_0c3a0c34(param_1,uVar7);
    FUN_0c3a0c34(param_1,uVar8);
    FUN_0c3a0c34(param_1,uVar6);
    FUN_0c3a067c(piVar2[3]);
    piVar5 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar5;
    *piVar5 = *piVar2;
    FUN_0ca57f88(piVar2);
    uVar3 = 0x2cc19e88;
  }
  uVar3 = FUN_0ca4ef74(3,uVar3);
  return uVar3;
}


