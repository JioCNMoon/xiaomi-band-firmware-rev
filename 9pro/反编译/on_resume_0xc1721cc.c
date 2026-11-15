// on_resume @ 0xc1721cc  (thumb)

undefined8 on_resume(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined4 extraout_r1_01;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_34;
  uint auStack_2c [2];
  
  uVar9 = func_0x0c1567c8();
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if (iVar3 == 6) {
    return uVar9;
  }
  uVar9 = on_resume(param_1,iVar3,*in_stack_00000004,in_stack_00000004[1]);
  uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 != 0) {
    if (0 < (int)uVar9) {
      func_0x0c14d222(param_1,0x2c6636c4);
      uVar6 = extraout_r1;
    }
    lVar10 = (ulonglong)uVar6 << 0x20;
    iVar7 = 3;
LAB_0c17227e:
    func_0x0c14c0d0(param_1,(int)((ulonglong)lVar10 >> 0x20),iVar1,iVar3);
    func_0x0c14c0d0(param_1,extraout_r1_00,(int)lVar10,iVar7);
    return 0x600000000;
  }
  lVar10 = func_0x0c156764(param_1,uVar6,*in_stack_00000004,in_stack_00000004[1]);
  iVar7 = (int)((ulonglong)lVar10 >> 0x20);
  iVar2 = (int)lVar10;
  if (iVar7 == 6) goto LAB_0c17227e;
  uVar5 = *(uint *)(iVar2 + 4) & 0x7fffffff;
  uVar6 = *(uint *)(iVar1 + 4) & 0x7fffffff;
  auStack_2c[0] = uVar6;
  if (in_stack_00000008 != 2) {
    auStack_2c[0] = 0;
  }
  iVar4 = iVar7;
  if (1 < in_stack_00000000) {
    if (in_stack_00000004[3] != 3) {
      uVar9 = func_0x0c441d04(param_1,auStack_2c,in_stack_00000004[2],in_stack_00000004[3],uVar6,0);
      iVar4 = (int)((ulonglong)uVar9 >> 0x20);
      lVar10 = CONCAT44(iVar4,iVar2);
      if ((int)uVar9 != 0) goto LAB_0c17227e;
    }
  }
  uVar6 = uVar6 - uVar5;
  uStack_34 = 0;
  if (in_stack_00000008 == 0) {
    if (((int)auStack_2c[0] < 0) || (uVar8 = auStack_2c[0], (int)uVar6 < (int)auStack_2c[0]))
    goto LAB_0c1722a0;
  }
  else {
    if (in_stack_00000008 == 1) {
      if ((int)uVar6 < (int)auStack_2c[0]) goto LAB_0c1722a0;
    }
    else {
      auStack_2c[0] = auStack_2c[0] - uVar5;
    }
    uVar6 = auStack_2c[0];
    uVar8 = auStack_2c[0];
    if ((int)auStack_2c[0] < 0) goto LAB_0c1722a0;
  }
  while( true ) {
    uVar9 = func_0x0c17078c(iVar1,iVar2,uVar8,0,uVar5);
    iVar4 = (int)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 == 0) break;
    if (uVar8 == uVar6) goto LAB_0c1722a0;
    uVar8 = uVar8 + 1;
  }
  uStack_34 = 1;
LAB_0c1722a0:
  func_0x0c14c0d0(param_1,iVar4,iVar1,iVar3);
  func_0x0c14c0d0(param_1,extraout_r1_01,iVar2,iVar7);
  return CONCAT44(1,uStack_34);
}


