// FUN_0c9b6718 @ 0xc9b6718  (thumb)

uint * FUN_0c9b6718(uint *param_1,int *param_2)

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
  undefined4 uStack_30;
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
      uVar8 = 0xc9b677b;
      uVar9 = FUN_0ca47fd4();
      piVar4 = (int *)((ulonglong)uVar9 >> 0x20);
      iVar7 = *(int *)uVar9;
      uStack_30 = 0xc9b4495;
      uStack_2c = 0;
      if (*piVar4 != -1) {
        ppiStack_3c = &piStack_34;
        ppuStack_38 = &ppiStack_3c;
        piStack_34 = piVar4;
        puStack_28 = param_1;
        uStack_24 = uVar3;
        puStack_20 = &stack0xffffffe8;
        uStack_1c = uVar8;
        FUN_0c9c1ddc(piVar4,&ppuStack_38,0xc9b446d);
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
    puVar1 = (undefined1 *)FUN_0c9c1e5c(uVar6);
    *param_1 = uVar6 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar1;
  }
  func_0x0cbbb490(puVar1,uVar8,uVar3 + 1);
  return param_1;
}


