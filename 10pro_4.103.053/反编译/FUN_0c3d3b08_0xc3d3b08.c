// FUN_0c3d3b08 @ 0xc3d3b08  (thumb)

undefined4 FUN_0c3d3b08(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 in_lr;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *in_stack_00000000;
  
  puVar5 = *(undefined4 **)*in_stack_00000000;
  FUN_0c3d3b64(1,0x2cc11cb8,0x2cc1765c,0x7e,0x2cc17538,0x2cc1765c);
  FUN_0c3a0924(param_1);
  iVar2 = FUN_0c3a094c();
  if (iVar2 == 0) {
    uVar8 = FUN_0c3d3c04(3,0x2cc175e4,0x2cc1765c,0x83,0x2cc17538,0x2cc1765c);
    return uVar8;
  }
  if (puVar5 == (undefined4 *)0x0) {
LAB_0c3d3ef6:
    FUN_0c3d3c04(3,0x2cc17678,0x2cc1765c,0x88);
    iVar2 = FUN_0c3a1064(param_1,puVar5[7]);
    if (iVar2 == 0) goto LAB_0c3d3f0c;
    uVar9 = 0xca;
    uVar8 = 0x2cc1769c;
  }
  else {
    uVar8 = *puVar5;
    uVar9 = puVar5[1];
    iVar3 = FUN_0ca9d92c(uVar8,uVar9,0,0);
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    uVar10 = FUN_0caa4820(uVar8);
    iVar3 = FUN_0ca9d8dc(uVar8,uVar9,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    uVar6 = (undefined4)((ulonglong)*(undefined8 *)(puVar5 + 2) >> 0x20);
    uVar11 = (undefined4)*(undefined8 *)(puVar5 + 2);
    iVar3 = FUN_0ca9d92c(uVar11,uVar6,0,0);
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    uVar10 = FUN_0caa4820(uVar11);
    iVar3 = FUN_0ca9d8dc(uVar11,uVar6,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    uVar7 = (undefined4)((ulonglong)*(undefined8 *)(puVar5 + 4) >> 0x20);
    uVar12 = (undefined4)*(undefined8 *)(puVar5 + 4);
    iVar3 = FUN_0ca9d92c(uVar12,uVar7,0,0);
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    uVar10 = FUN_0caa4820(uVar12);
    iVar3 = FUN_0ca9d8dc(uVar12,uVar7,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if (iVar3 == 0) goto LAB_0c3d3ef6;
    if (*(int *)(iVar2 + 0x60) == -1) {
      sVar1 = FUN_0ca9d96c(uVar12,uVar7);
      uVar6 = FUN_0ca9d96c(uVar11,uVar6);
      uVar8 = FUN_0ca9d96c(uVar8,uVar9);
      iVar3 = FUN_0c54e02c(uVar8,uVar6,(int)sVar1);
      if (iVar3 < 0) {
        iVar2 = FUN_0c3a1064(param_1,puVar5[7]);
        if (iVar2 != 0) {
          FUN_0c3a0bd0(param_1,puVar5[7],0x2cce1184,iVar3);
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x60) = 1;
        iVar3 = FUN_0c3a1064(param_1,puVar5[6]);
        if (iVar3 != 0) {
          puVar4 = (undefined4 *)FUN_0c3d3b38();
          *puVar4 = *(undefined4 *)(iVar2 + 0x60);
          FUN_0c3a0bd0(param_1,puVar5[6],puVar4);
          FUN_0c3a067c(puVar4);
        }
        uVar10 = FUN_0ca9d0a0(*puVar5,puVar5[1],puVar5[2],puVar5[3]);
        FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),puVar5[4],puVar5[5]);
        uVar10 = FUN_0ca9de84();
        FUN_0c280bc0(iVar2,&UNK_0c3d3b89,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
      }
      goto LAB_0c3d3f0c;
    }
    FUN_0c3d3c04(3,0x2cc176a8,0x2cc1765c,0x91,0x2cc17538,0x2cc1765c,*(int *)(iVar2 + 0x60));
    iVar2 = FUN_0c3a1064(param_1,puVar5[7]);
    if (iVar2 == 0) goto LAB_0c3d3f0c;
    uVar9 = 0xcd;
    uVar8 = 0x2cc176dc;
  }
  FUN_0c3a0bd0(param_1,puVar5[7],uVar8,uVar9);
  FUN_0c3a0c34(param_1,puVar5[7]);
LAB_0c3d3f0c:
  iVar2 = FUN_0c3a1064(param_1,puVar5[8]);
  if (iVar2 != 0) {
    FUN_0c3a0bd0(param_1,puVar5[8]);
  }
  iVar2 = FUN_0c3a1064(param_1,puVar5[6]);
  if (iVar2 != 0) {
    FUN_0c3a0c34(param_1,puVar5[6]);
  }
  iVar2 = FUN_0c3a1064(param_1,puVar5[7]);
  if (iVar2 != 0) {
    FUN_0c3a0c34(param_1,puVar5[7]);
  }
  iVar2 = FUN_0c3a1064(param_1,puVar5[8]);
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
      uVar8 = (**(code **)(*param_1 + 8))(param_1,puVar5[8]);
      return uVar8;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6,unaff_r7,in_lr);
  }
  return 0;
}


