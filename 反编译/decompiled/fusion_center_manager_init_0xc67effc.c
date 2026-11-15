/* fusion_center_manager_init @ 0xc67effc */

int fusion_center_manager_init(int param_1,code *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  code *pcVar9;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_r12;
  undefined1 *puVar10;
  undefined4 in_lr;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar11 = CONCAT44(unaff_r6,unaff_r5);
  *(undefined4 *)(param_2 + 0x40) = in_r12;
  puVar10 = (undefined1 *)register0x00000054;
  while( true ) {
    *(undefined4 *)(puVar10 + -4) = in_lr;
    *(undefined4 *)(puVar10 + -8) = unaff_r10;
    *(undefined4 *)(puVar10 + -0xc) = unaff_r9;
    *(undefined4 *)(puVar10 + -0x10) = unaff_r8;
    *(undefined4 *)(puVar10 + -0x14) = unaff_r7;
    *(undefined8 *)(puVar10 + -0x1c) = uVar11;
    *(undefined4 *)(puVar10 + -0x20) = unaff_r4;
    pcVar9 = *(code **)(param_1 + 0xc);
    unaff_r8 = *(undefined4 *)(param_1 + 0x18);
    puVar1 = (undefined4 *)(puVar10 + -0x3f0);
    uVar5 = *(undefined4 *)(param_2 + 8);
    uVar6 = *(undefined4 *)(param_2 + 0xc);
    uVar8 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(puVar10 + -0x3ec) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(puVar10 + -1000) = uVar5;
    *(undefined4 *)(puVar10 + -0x3e4) = uVar6;
    *(undefined4 *)(puVar10 + -0x3e0) = uVar8;
    uVar5 = *(undefined4 *)(param_2 + 0x18);
    uVar6 = *(undefined4 *)(param_2 + 0x1c);
    uVar8 = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(puVar10 + -0x3dc) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(puVar10 + -0x3d8) = uVar5;
    *(undefined4 *)(puVar10 + -0x3d4) = uVar6;
    *(undefined4 *)(puVar10 + -0x3d0) = uVar8;
    uVar5 = *(undefined4 *)(param_2 + 0x28);
    uVar6 = *(undefined4 *)(param_2 + 0x2c);
    uVar8 = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(puVar10 + -0x3cc) = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)(puVar10 + -0x3c8) = uVar5;
    *(undefined4 *)(puVar10 + -0x3c4) = uVar6;
    *(undefined4 *)(puVar10 + -0x3c0) = uVar8;
    uVar5 = *(undefined4 *)(param_2 + 0x38);
    uVar6 = *(undefined4 *)(param_2 + 0x3c);
    uVar8 = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(puVar10 + -0x3bc) = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(puVar10 + -0x3b8) = uVar5;
    *(undefined4 *)(puVar10 + -0x3b4) = uVar6;
    *(undefined4 *)(puVar10 + -0x3b0) = uVar8;
    *puVar1 = 0;
    do {
      unaff_r10 = 9;
      iVar2 = func_0x0c67ed10(param_1,*(undefined4 *)(puVar10 + -0x3b0));
      if (iVar2 != 0) {
        *(undefined4 *)(puVar10 + -0x3a8) = *(undefined4 *)(puVar10 + -0x3b8);
        *(undefined4 **)(puVar10 + -0x400) = puVar1;
        *(undefined4 *)(puVar10 + -0x3fc) = unaff_r8;
        iVar3 = (*pcVar9)(1,0x19,param_1,param_1);
        if (iVar3 != 0) {
          return 9;
        }
        return iVar2;
      }
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(puVar10 + -0x3b0);
      func_0x0c4c8e04(puVar10 + -0x208,puVar1,0x1e8);
      iVar2 = (**(code **)(param_1 + 0x10))(9,param_1,puVar10 + -0x208);
      *(undefined4 *)(puVar10 + -0x3f4) = *(undefined4 *)(puVar10 + -0x1d0);
      *(undefined4 *)(puVar10 + -0x3a8) = *(undefined4 *)(puVar10 + -0x3f4);
      *(undefined4 **)(puVar10 + -0x400) = puVar1;
      *(undefined4 *)(puVar10 + -0x3fc) = unaff_r8;
      iVar3 = (*pcVar9)(1,9,param_1,param_1);
      if (iVar3 != 0) {
        return 9;
      }
      func_0x0c4c8e04(puVar1,puVar10 + -0x208,0x1e8);
    } while (iVar2 == 8);
    if (iVar2 != 7) {
      return 9;
    }
    func_0x0c67ee0c(0,*(undefined4 *)(puVar10 + -0x3b0));
    uVar5 = 0xc67ef35;
    uVar11 = func_0x0c67f6c8(puVar10 + -0x3ec);
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    iVar2 = (int)uVar11;
    *(undefined4 *)(puVar10 + -0x404) = uVar5;
    *(code **)(puVar10 + -0x408) = pcVar9;
    *(int *)(puVar10 + -0x40c) = param_1;
    *(undefined4 **)(puVar10 + -0x410) = puVar1;
    *(undefined4 *)(puVar10 + -0x414) = 0;
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar3 + 0x3c);
    unaff_r7 = 0xffffffff;
    uVar5 = *(undefined4 *)(iVar3 + 8);
    uVar6 = *(undefined4 *)(iVar3 + 0xc);
    uVar8 = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(puVar10 + -0x5fc) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(puVar10 + -0x5f8) = uVar5;
    *(undefined4 *)(puVar10 + -0x5f4) = uVar6;
    *(undefined4 *)(puVar10 + -0x5f0) = uVar8;
    uVar5 = *(undefined4 *)(iVar3 + 0x18);
    uVar6 = *(undefined4 *)(iVar3 + 0x1c);
    uVar8 = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)(puVar10 + -0x5ec) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(puVar10 + -0x5e8) = uVar5;
    *(undefined4 *)(puVar10 + -0x5e4) = uVar6;
    *(undefined4 *)(puVar10 + -0x5e0) = uVar8;
    uVar5 = *(undefined4 *)(iVar3 + 0x28);
    uVar6 = *(undefined4 *)(iVar3 + 0x2c);
    uVar8 = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(puVar10 + -0x5dc) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(puVar10 + -0x5d8) = uVar5;
    *(undefined4 *)(puVar10 + -0x5d4) = uVar6;
    *(undefined4 *)(puVar10 + -0x5d0) = uVar8;
    uVar5 = *(undefined4 *)(iVar3 + 0x38);
    uVar6 = *(undefined4 *)(iVar3 + 0x3c);
    uVar8 = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(puVar10 + -0x5cc) = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(puVar10 + -0x5c8) = uVar5;
    *(undefined4 *)(puVar10 + -0x5c4) = uVar6;
    *(undefined4 *)(puVar10 + -0x5c0) = uVar8;
    *(undefined4 *)(puVar10 + -0x600) = 0xffffffff;
    do {
      iVar4 = func_0x0c67ed10(iVar2,*(undefined4 *)(puVar10 + -0x5c0));
      if (iVar4 != 0) {
        return 9;
      }
      param_2 = *(code **)(iVar2 + 0x10);
      puVar7 = puVar10 + -0x600;
      iVar4 = (*param_2)(0,iVar2);
    } while (iVar4 == 8);
    func_0x0c67eda8(puVar10 + -0x600);
    if (iVar4 != 6) break;
    in_lr = 0xc67ef9b;
    uVar12 = func_0x0c67ee10(iVar2,iVar3);
    param_1 = (int)uVar12;
    *(undefined4 *)(puVar10 + -0x604) = 6;
    uVar5 = *(undefined4 *)(param_2 + 0x3c);
    *(int *)(param_1 + 0xc) = (int)((ulonglong)uVar12 >> 0x20);
    *(undefined1 **)(param_1 + 0x18) = puVar7;
    *(undefined4 *)(param_2 + 0x40) = uVar5;
    unaff_r4 = *(undefined4 *)(puVar10 + -0x604);
    unaff_r9 = 7;
    puVar10 = puVar10 + -0x600;
  }
  return 9;
}

