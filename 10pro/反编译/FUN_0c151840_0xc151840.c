// FUN_0c151840 @ 0xc151840  (thumb)

uint * FUN_0c151840(uint *param_1,int *param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int **ppiStack_3c;
  undefined4 **ppuStack_38;
  int *piStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  uint uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  iVar7 = *param_2;
  if (-1 < (int)((uint)*(byte *)(iVar7 + 0x98) << 0x1f)) {
    uVar3 = *(uint *)(iVar7 + 0x9c);
    uVar6 = *(uint *)(iVar7 + 0xa0);
    *param_1 = *(uint *)(iVar7 + 0x98);
    param_1[1] = uVar3;
    param_1[2] = uVar6;
    return param_1;
  }
  uVar3 = *(uint *)(iVar7 + 0x9c);
  uVar8 = *(undefined4 *)(iVar7 + 0xa0);
  if (uVar3 < 0xb) {
    puVar1 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      uVar8 = 0xc1518a3;
      uVar9 = heapcheck();
      piVar4 = (int *)((ulonglong)uVar9 >> 0x20);
      iVar7 = *(int *)uVar9;
      puStack_30 = &UNK_0c20f601;
      uStack_2c = 0;
      if (*piVar4 != -1) {
        ppiStack_3c = &piStack_34;
        ppuStack_38 = &ppiStack_3c;
        piStack_34 = piVar4;
        puStack_28 = param_1;
        uStack_24 = uVar3;
        puStack_20 = &stack0xffffffe8;
        uStack_1c = uVar8;
        FUN_0c15cbc0(piVar4,&ppuStack_38,&UNK_0c20f5dd);
      }
      iVar5 = *(int *)(iVar7 + 8);
      if (piVar4[1] - 1U < (uint)(*(int *)(iVar7 + 0xc) - iVar5 >> 2)) {
        puVar2 = *(uint **)(iVar5 + (piVar4[1] - 1U) * 4);
        if (puVar2 != (uint *)0x0) {
          puVar2 = (uint *)0x1;
        }
        return puVar2;
      }
      return (uint *)0x0;
    }
    uVar6 = uVar3 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)FUN_0c689664(uVar6);
    *param_1 = uVar6 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar1;
  }
  func_0x0c4c7d80(puVar1,uVar8,uVar3 + 1);
  return param_1;
}


