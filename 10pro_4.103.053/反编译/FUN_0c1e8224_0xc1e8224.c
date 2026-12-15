// FUN_0c1e8224 @ 0xc1e8224  (thumb)

/* WARNING: Possible PIC construction at 0x0c200a70: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c200a74) */

void FUN_0c1e8224(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x14);
  if (CARRY4(param_3 * 8,uVar4)) {
    iVar2 = iVar2 + 1;
  }
  *(uint *)(param_1 + 0x10) = param_3 * 8 + uVar4;
  *(uint *)(param_1 + 0x14) = iVar2 + (param_3 >> 0x1d);
  uVar8 = (uVar4 << 0x17) >> 0x1a;
  puVar7 = (undefined4 *)(param_1 + 0x18);
  if ((uVar4 & 0x1f8) == 0) {
    if (0x3f < param_3) {
      puVar9 = (undefined4 *)((param_3 - 0x40 & 0xffffffc0) + 0x40 + (int)param_2);
      do {
        puVar11 = param_2 + 0x10;
        puVar6 = puVar7;
        do {
          uVar10 = *param_2;
          uVar1 = param_2[1];
          uVar3 = param_2[2];
          uVar5 = param_2[3];
          param_2 = param_2 + 4;
          *puVar6 = uVar10;
          puVar6[1] = uVar1;
          puVar6[2] = uVar3;
          puVar6[3] = uVar5;
          puVar6 = puVar6 + 4;
        } while (param_2 != puVar11);
        FUN_0c200348(param_1,puVar7);
      } while (param_2 != puVar9);
      param_3 = param_3 & 0x3f;
      param_2 = puVar9;
    }
  }
  else {
    uVar4 = 0x40 - uVar8;
    puVar7 = (undefined4 *)((int)puVar7 + uVar8);
    if (uVar4 <= param_3) goto SUB_0c595e30;
  }
  uVar4 = param_3;
SUB_0c595e30:
  (*(code *)0x2766a1)(puVar7,param_2,uVar4);
  return;
}


