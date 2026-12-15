// FUN_0c660f5c @ 0xc660f5c  (thumb)

void FUN_0c660f5c(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar6 = param_1[2];
  if (iVar6 != 0) {
    uVar5 = *(uint *)(param_2 + 0x108);
    iVar8 = *(int *)(param_2 + 0x10c);
    uVar2 = FUN_0ca9dd58(*param_1,param_1[1],1000000,0);
    uVar1 = (undefined1)iVar6;
    if (((int)(iVar8 + (uint)(0xffffffec < uVar5)) < (int)(uint)(uVar5 + 0x13 < uVar2)) ||
       ((int)-(iVar8 + -1 + (uint)(0x3a < uVar5)) < (int)(uint)(uVar2 < uVar5 - 0x3b))) {
      *(uint *)(param_2 + 0x110) = uVar2;
      *(undefined4 *)(param_2 + 0x114) = 0;
      *(undefined1 *)(param_2 + 0x101) = uVar1;
    }
    else {
      *(undefined1 *)(param_2 + 0x100) = uVar1;
    }
    puVar3 = (undefined4 *)(**(code **)(*(int *)(param_2 + 0x68) + 0x30))();
    uVar4 = *(undefined4 *)(param_2 + 0x104);
    uVar9 = *(undefined4 *)(param_2 + 0x108);
    uVar7 = *(undefined4 *)(param_2 + 0x10c);
    *puVar3 = *(undefined4 *)(param_2 + 0x100);
    puVar3[1] = uVar4;
    puVar3[2] = uVar9;
    puVar3[3] = uVar7;
    uVar4 = *(undefined4 *)(param_2 + 0x114);
    puVar3[4] = *(undefined4 *)(param_2 + 0x110);
    puVar3[5] = uVar4;
    (*(code *)0x1c0658c5)(param_2 + 0x8c,param_2 + 0x100);
    return;
  }
  return;
}


