// FUN_0c3c33ac @ 0xc3c33ac  (thumb)

int FUN_0c3c33ac(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_stack_00000000;
  undefined4 uVar5;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c3a0924();
  iVar1 = FUN_0c3a094c();
  if (iVar1 == 0) {
    iVar1 = FUN_0c3c2048(3,0x2cc114c8,0x2cc1165c,0x228,0x2cc1128c,0x2cc1165c);
  }
  else {
    if (in_stack_00000000 == (int *)0x0) {
      iVar1 = FUN_0c3c2048(3,0x2cc114fc,0x2cc1165c,0x22d,0x2cc1128c,0x2cc1165c);
      return iVar1;
    }
    iVar3 = *in_stack_00000000;
    if (iVar3 == 0) {
LAB_0c3c3458:
      uVar4 = 0x2cc1128c;
      uVar5 = 0x2cc1165c;
      FUN_0c3c2048(3,0x2cc1152c,0x2cc1165c,0x233,0x2cc1128c,0x2cc1165c,iVar3);
      iVar1 = FUN_0c3a0bd0(param_1,in_stack_00000000[2],0x2cc11568,0xca);
      if (iVar1 == 0) {
        FUN_0c3c2048(3,0x2cc112d8,0x2cc1165c,0x235,uVar4,uVar5,iVar3);
      }
      FUN_0c3a0c34(param_1,in_stack_00000000[1]);
      if (param_1 == (int *)0x0) {
        FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
      }
      else {
        if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar1 = (**(code **)(*param_1 + 8))(param_1,in_stack_00000000[2]);
          return iVar1;
        }
        FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
      }
      return 0;
    }
    iVar2 = func_0x0c597140(iVar3,0x2ccc7cd8);
    if (iVar2 == 0) {
      uVar4 = 20000;
    }
    else {
      iVar2 = func_0x0c597140(iVar3,0x2cc11528);
      if (iVar2 == 0) {
        uVar4 = 60000;
      }
      else {
        iVar3 = func_0x0c597140(iVar3,0x2ccc7c9c);
        if (iVar3 != 0) {
          iVar3 = *in_stack_00000000;
          goto LAB_0c3c3458;
        }
        uVar4 = 200000;
      }
    }
    iStack_2c = in_stack_00000000[2];
    iStack_30 = in_stack_00000000[1];
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_34 = 0;
    piStack_38 = param_1;
    iVar3 = FUN_0c3c2534(param_1,iVar1,9,&piStack_38);
    if (iVar3 == 0) {
      iVar1 = FUN_0c3c2048(3,0x2cc11684,0x2cc1165c,0x247,0x2cc1128c,0x2cc1165c);
      return iVar1;
    }
    iVar1 = FUN_0c283dc0(*(undefined4 *)(iVar1 + 0x24),uVar4);
    if (iVar1 < 0) {
      iVar1 = FUN_0c3c2048(3,0x2cc11584,0x2cc1165c,0x244,0x2cc1128c,0x2cc1165c,iVar1);
    }
  }
  return iVar1;
}


