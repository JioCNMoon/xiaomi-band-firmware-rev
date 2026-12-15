// FUN_0c660f54 @ 0xc660f54  (thumb)

void FUN_0c660f54(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  
  puVar2 = *(undefined4 **)(param_1 + 0x114);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  iVar6 = puVar2[2];
  if (iVar6 != 0) {
    uVar5 = *(uint *)(param_2 + 0x108);
    iVar8 = *(int *)(param_2 + 0x10c);
    uVar3 = FUN_0ca9dd58(*puVar2,puVar2[1],1000000,0);
    uVar1 = (undefined1)iVar6;
    if (((int)(iVar8 + (uint)(0xffffffec < uVar5)) < (int)(uint)(uVar5 + 0x13 < uVar3)) ||
       ((int)-(iVar8 + -1 + (uint)(0x3a < uVar5)) < (int)(uint)(uVar3 < uVar5 - 0x3b))) {
      *(uint *)(param_2 + 0x110) = uVar3;
      *(undefined4 *)(param_2 + 0x114) = 0;
      *(undefined1 *)(param_2 + 0x101) = uVar1;
    }
    else {
      *(undefined1 *)(param_2 + 0x100) = uVar1;
    }
    puVar2 = (undefined4 *)(**(code **)(*(int *)(param_2 + 0x68) + 0x30))();
    uVar4 = *(undefined4 *)(param_2 + 0x104);
    uVar9 = *(undefined4 *)(param_2 + 0x108);
    uVar7 = *(undefined4 *)(param_2 + 0x10c);
    *puVar2 = *(undefined4 *)(param_2 + 0x100);
    puVar2[1] = uVar4;
    puVar2[2] = uVar9;
    puVar2[3] = uVar7;
    uVar4 = *(undefined4 *)(param_2 + 0x114);
    puVar2[4] = *(undefined4 *)(param_2 + 0x110);
    puVar2[5] = uVar4;
    (*(code *)0x1c0658c5)(param_2 + 0x8c,param_2 + 0x100);
    return;
  }
  return;
}


