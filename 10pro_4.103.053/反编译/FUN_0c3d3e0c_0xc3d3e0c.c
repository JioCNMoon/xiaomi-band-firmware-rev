// FUN_0c3d3e0c @ 0xc3d3e0c  (thumb)

undefined4 FUN_0c3d3e0c(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r7;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_lr;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *in_stack_00000000;
  
  FUN_0c3d3b64(1,0x2cc11cb8,0x2cc1765c,0x7e,0x2cc17538,0x2cc1765c);
  FUN_0c3a0924(param_1);
  iVar2 = FUN_0c3a094c();
  if (iVar2 == 0) {
    uVar7 = FUN_0c3d3c04(3,0x2cc175e4,0x2cc1765c,0x83,0x2cc17538,0x2cc1765c);
    return uVar7;
  }
  if (in_stack_00000000 == (undefined4 *)0x0) {
LAB_0c3d3ef6:
    FUN_0c3d3c04(3,0x2cc17678,0x2cc1765c,0x88);
    iVar2 = FUN_0c3a1064(param_1,in_stack_00000000[7]);
    if (iVar2 == 0) goto LAB_0c3d3f0c;
    uVar8 = 0xca;
    uVar7 = 0x2cc1769c;
  }
  else {
    uVar7 = *in_stack_00000000;
    uVar8 = in_stack_00000000[1];
    iVar3 = FUN_0ca9d92c(uVar7,uVar8,0,0);
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    uVar9 = FUN_0caa4820(uVar7);
    iVar3 = FUN_0ca9d8dc(uVar7,uVar8,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    uVar5 = (undefined4)((ulonglong)*(undefined8 *)(in_stack_00000000 + 2) >> 0x20);
    uVar10 = (undefined4)*(undefined8 *)(in_stack_00000000 + 2);
    iVar3 = FUN_0ca9d92c(uVar10,uVar5,0,0);
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    uVar9 = FUN_0caa4820(uVar10);
    iVar3 = FUN_0ca9d8dc(uVar10,uVar5,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    uVar6 = (undefined4)((ulonglong)*(undefined8 *)(in_stack_00000000 + 4) >> 0x20);
    uVar11 = (undefined4)*(undefined8 *)(in_stack_00000000 + 4);
    iVar3 = FUN_0ca9d92c(uVar11,uVar6,0,0);
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    uVar9 = FUN_0caa4820(uVar11);
    iVar3 = FUN_0ca9d8dc(uVar11,uVar6,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    if (*(int *)(iVar2 + 0x60) == -1) {
      sVar1 = FUN_0ca9d96c(uVar11,uVar6);
      uVar5 = FUN_0ca9d96c(uVar10,uVar5);
      uVar7 = FUN_0ca9d96c(uVar7,uVar8);
      iVar3 = FUN_0c54e02c(uVar7,uVar5,(int)sVar1);
      if (iVar3 < 0) {
        iVar2 = FUN_0c3a1064(param_1,in_stack_00000000[7]);
        if (iVar2 != 0) {
          FUN_0c3a0bd0(param_1,in_stack_00000000[7],0x2cce1184,iVar3);
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x60) = 1;
        iVar3 = FUN_0c3a1064(param_1,in_stack_00000000[6]);
        if (iVar3 != 0) {
          puVar4 = (undefined4 *)FUN_0c3d3b38();
          *puVar4 = *(undefined4 *)(iVar2 + 0x60);
          FUN_0c3a0bd0(param_1,in_stack_00000000[6],puVar4);
          FUN_0c3a067c(puVar4);
        }
        uVar9 = FUN_0ca9d0a0(*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],
                             in_stack_00000000[3]);
        FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),in_stack_00000000[4],
                     in_stack_00000000[5]);
        uVar9 = FUN_0ca9de84();
        FUN_0c280bc0(iVar2,0xc3d3b89,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0);
      }
      goto LAB_0c3d3f0c;
    }
    FUN_0c3d3c04(3,0x2cc176a8,0x2cc1765c,0x91,0x2cc17538,0x2cc1765c,*(int *)(iVar2 + 0x60));
    iVar2 = FUN_0c3a1064(param_1,in_stack_00000000[7]);
    if (iVar2 == 0) goto LAB_0c3d3f0c;
    uVar8 = 0xcd;
    uVar7 = 0x2cc176dc;
  }
  FUN_0c3a0bd0(param_1,in_stack_00000000[7],uVar7,uVar8);
  FUN_0c3a0c34(param_1,in_stack_00000000[7]);
LAB_0c3d3f0c:
  iVar2 = FUN_0c3a1064(param_1,in_stack_00000000[8]);
  if (iVar2 != 0) {
    FUN_0c3a0bd0(param_1,in_stack_00000000[8]);
  }
  iVar2 = FUN_0c3a1064(param_1,in_stack_00000000[6]);
  if (iVar2 != 0) {
    FUN_0c3a0c34(param_1,in_stack_00000000[6]);
  }
  iVar2 = FUN_0c3a1064(param_1,in_stack_00000000[7]);
  if (iVar2 != 0) {
    FUN_0c3a0c34(param_1,in_stack_00000000[7]);
  }
  iVar2 = FUN_0c3a1064(param_1,in_stack_00000000[8]);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6,unaff_r7,in_lr);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (**(code **)(*param_1 + 8))(param_1,in_stack_00000000[8]);
      return uVar7;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6,unaff_r7,in_lr);
  }
  return 0;
}


