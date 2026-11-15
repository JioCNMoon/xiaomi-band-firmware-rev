/* Features @ 0xc1518a4 */

uint * Features(undefined1 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint *unaff_r4;
  int iVar7;
  undefined4 uVar8;
  char in_NG;
  undefined8 uVar9;
  int **ppiStack_24;
  undefined4 **ppuStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (in_NG == '\0') {
    uVar3 = *(uint *)(param_4 + 0x9c);
    uVar6 = *(uint *)(param_4 + 0xa0);
    *unaff_r4 = *(uint *)(param_4 + 0x98);
    unaff_r4[1] = uVar3;
    unaff_r4[2] = uVar6;
    return unaff_r4;
  }
  uVar3 = *(uint *)(param_4 + 0x9c);
  uVar8 = *(undefined4 *)(param_4 + 0xa0);
  if (uVar3 < 0xb) {
    puVar1 = param_1 + 1;
    *param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      uVar9 = SCHED_SPORADIC();
      piVar4 = (int *)((ulonglong)uVar9 >> 0x20);
      iVar7 = *(int *)uVar9;
      uStack_18 = uRam0c151954;
      uStack_14 = 0;
      if (*piVar4 != -1) {
        ppiStack_24 = &piStack_1c;
        ppuStack_20 = &ppiStack_24;
        piStack_1c = piVar4;
        func_0x0c15cc14(piVar4,&ppuStack_20,uRam0c151958);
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
    puVar1 = (undefined1 *)func_0x0c6896b8(uVar6);
    *unaff_r4 = uVar6 | 1;
    unaff_r4[1] = uVar3;
    unaff_r4[2] = (uint)puVar1;
  }
  func_0x0c4c7dd4(puVar1,uVar8,uVar3 + 1);
  return unaff_r4;
}

