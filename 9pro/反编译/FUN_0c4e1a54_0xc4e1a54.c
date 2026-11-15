//  @ 0xc4e1a54  (thumb)

void FUN_0c4e1a54(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 *puVar4;
  undefined1 auStack_2c [9];
  undefined1 uStack_23;
  short sStack_22;
  undefined4 uStack_20;
  
  puVar4 = (undefined4 *)&stack0xfffffff4;
  *param_2 = param_4;
  param_2[1] = unaff_r6;
  param_2[2] = unaff_r7;
  *param_3 = param_4;
  puVar3 = *(undefined4 **)(unaff_r8 + -0x38);
  iVar1 = *(int *)(unaff_r8 + -0x34);
  *puVar3 = param_4;
  puVar3[1] = unaff_r6;
  puVar3 = puVar3 + 2;
  if (iVar1 == 0) {
    puVar3 = *(undefined4 **)(unaff_r4 + -0x38);
    iVar1 = *(int *)(unaff_r4 + -0x34);
    *puVar3 = puVar3;
    puVar3[1] = param_4;
    puVar3[2] = unaff_r4;
    puVar3[3] = unaff_r5;
    puVar3[4] = unaff_r6;
  }
  *puVar3 = puVar3;
  puVar3[1] = param_4;
  puVar3[2] = unaff_r5;
  puVar3[3] = unaff_r7;
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)auStack_2c;
    uStack_23 = SUB41(puVar3,0);
    uStack_20 = 0;
    sStack_22 = (short)param_2 + 0xc;
  }
  *puVar4 = 0x216;
  func_0x0c4e4dc0(0x2c7bc1ac,0x2c7bb4a8,0x2c7bb49d,0x2c7bc43c);
  *(undefined1 *)((int)puVar4 + 0x13) = 2;
  puVar4[5] = 0xff;
  uVar2 = func_0x0c4e4e60();
  puVar4[5] = uVar2;
  if (puVar4[5] == 0xa5) {
    *puVar4 = 0x21b;
    func_0x0c4e4dc0(0x2c7bb708,0x2c7bb4a8,0x2c7bb49d,0x2c7bc43c);
    func_0x0c4e4524(0x2c7bb734,0x24,(int)puVar4 + 0x13,1);
  }
  else if (*(char *)((int)puVar4 + 9) == '\0') {
    func_0x0c4e4524(0x2c7bb948,0x24,(int)puVar4 + 0x13,1);
    miwear_sar_fsm_default_cb();
  }
  else {
    puVar4[5] = uRam200af0a0;
    if (puVar4[5] != 5) {
      *puVar4 = 0x223;
      func_0x0c4e4dc0(0x2c7bc2c0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc43c);
    }
    iVar1 = func_0x0c434c78(puVar4[3],0x2c7bc2ac);
    if (iVar1 == 0) {
      uRam200af0a0 = 7;
      func_0x0c4e4524(0x2c7bc2ac,0x10,(int)puVar4 + 0x13,1);
      *puVar4 = 0x22a;
      func_0x0c4e4dc0(0x2c7bc2f0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc43c);
    }
    else {
      func_0x0c4e4524(0x2c7bc328,0x11,(int)puVar4 + 0x13,1);
    }
    miwear_sar_fsm_default_cb();
  }
  return;
}


