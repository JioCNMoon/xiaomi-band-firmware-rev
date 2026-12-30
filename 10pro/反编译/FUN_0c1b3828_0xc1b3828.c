// FUN_0c1b3828 @ 0xc1b3828  (thumb)

undefined4 FUN_0c1b3828(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 < 0x10000) {
    if (param_2 < *(uint *)(param_1 + 0x40)) {
      puVar4 = (uint *)(*(int *)(param_1 + 0x44) + param_2 * 0x18);
      if (*(int *)(*(int *)(param_1 + 0x44) + param_2 * 0x18) == 0) goto LAB_0c1b3906;
    }
    else {
      iVar5 = (int)(*(uint *)(param_1 + 0x40) * 3) >> 1;
      if (iVar5 < 0x33) {
        iVar5 = 0x33;
      }
      iVar6 = *(int *)(param_1 + 0x4c);
      if (iVar5 < (int)(param_2 + 1)) {
        iVar5 = param_2 + 1;
      }
      if (param_1 + 0x48 != iVar6) {
        do {
          iVar1 = (**(code **)(param_1 + 8))(param_1 + 0x10,*(undefined4 *)(iVar6 + 0x14),iVar5 * 8)
          ;
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          if (*(int *)(param_1 + 0x40) < iVar5) {
            puVar3 = (undefined8 *)(iVar1 + (*(int *)(param_1 + 0x40) + 0x1fffffff) * 8);
            do {
              puVar3 = puVar3 + 1;
              *puVar3 = 0x200000000;
            } while ((undefined8 *)(iVar1 + iVar5 * 8 + -8) != puVar3);
          }
          *(int *)(iVar6 + 0x14) = iVar1;
          iVar6 = *(int *)(iVar6 + 4);
        } while (param_1 + 0x48 != iVar6);
      }
      iVar6 = (**(code **)(param_1 + 8))
                        (param_1 + 0x10,*(undefined4 *)(param_1 + 0x44),iVar5 * 0x18);
      if (iVar6 != 0) {
        func_0x0c4c8980(iVar6 + *(int *)(param_1 + 0x40) * 0x18,0,
                        (iVar5 - *(int *)(param_1 + 0x40)) * 0x18);
        *(int *)(param_1 + 0x40) = iVar5;
        *(int *)(param_1 + 0x44) = iVar6;
        puVar4 = (uint *)(iVar6 + param_2 * 0x18);
LAB_0c1b3906:
        *puVar4 = param_2;
        if (0xd3 < (int)param_4) {
          piVar2 = *(int **)(*(int *)(param_1 + 0x38) + param_4 * 4);
          *piVar2 = *piVar2 + 1;
        }
        puVar4[1] = param_4;
        puVar4[2] = *(uint *)(param_3 + 4);
        puVar4[3] = *(uint *)(param_3 + 8);
        puVar4[4] = *(uint *)(param_3 + 0xc);
        puVar4[5] = *(uint *)(param_3 + 0x10);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


