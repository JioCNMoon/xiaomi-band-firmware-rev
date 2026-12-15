// FUN_0c13d930 @ 0xc13d930  (thumb)

uint * FUN_0c13d930(uint *param_1,uint param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar1 = param_1;
  puVar4 = param_1;
  if (param_1 != (uint *)0x0) {
    do {
      if ((puVar4[8] & 0xffff0) != 0) {
        puVar1 = (uint *)((puVar4[8] << 0xc) >> 0x10);
        break;
      }
      puVar4 = (uint *)*puVar4;
      puVar1 = (uint *)0x0;
    } while (puVar4 != (uint *)0x0);
  }
  puVar1 = (uint *)FUN_0c17a2e4(puVar1);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = (uint)param_1;
    puVar1[1] = param_2;
    if (param_2 != 0) {
      iVar5 = *(int *)(param_2 + 8);
      if (iVar5 == 0) {
        FUN_0c13d7ac(param_2);
        iVar5 = *(int *)(param_2 + 8);
      }
      *(short *)(iVar5 + 0x34) = *(short *)(iVar5 + 0x34) + 1;
      puVar7 = *(undefined4 **)(param_2 + 8);
      uVar2 = FUN_0c17a358(*puVar7,(uint)*(ushort *)(puVar7 + 0xd) << 2);
      *puVar7 = uVar2;
      *(uint **)(**(int **)(param_2 + 8) +
                (*(ushort *)(*(int **)(param_2 + 8) + 0xd) + 0x3fffffff) * 4) = puVar1;
      return puVar1;
    }
    iVar5 = FUN_0c1446a4();
    if (iVar5 == 0) {
      FUN_0c175ce8(2,0x2cbda3c4,0x3f,0x2cd80ed4,0x2cbda3fc);
    }
    else {
      if (*(int *)(iVar5 + 0x2b4) == 0) {
        iVar3 = 4;
        *(undefined4 *)(iVar5 + 0x2d0) = 0;
      }
      else {
        iVar3 = (*(int *)(iVar5 + 0x2d0) + 1) * 4;
      }
      iVar3 = FUN_0c17a358(*(int *)(iVar5 + 0x2b4),iVar3);
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar5 + 0x2d0);
        *(int *)(iVar5 + 0x2b4) = iVar3;
        *(int *)(iVar5 + 0x2d0) = iVar6 + 1;
        *(uint **)(iVar3 + iVar6 * 4) = puVar1;
        puVar1[7] = 0;
        puVar1[8] = 0;
        iVar5 = FUN_0c144710(0);
        puVar1[9] = iVar5 - 1;
        iVar5 = FUN_0c144738(0);
        puVar1[10] = iVar5 - 1;
        return puVar1;
      }
    }
    FUN_0c17a334(puVar1);
  }
  return (uint *)0x0;
}


