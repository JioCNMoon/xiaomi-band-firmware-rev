// FUN_0c1de818 @ 0xc1de818  (thumb)

undefined4 FUN_0c1de818(int param_1,int *param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *param_2;
  iVar7 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar5 + 0x10) == '\0') {
    iVar6 = *(int *)(iVar5 + 0x20);
    uVar2 = 0;
    if (iVar6 < *(int *)(iVar5 + 0x1c)) goto LAB_0c1de8ac;
LAB_0c1de8fa:
    iVar6 = FUN_0c1de640(param_1,param_2,param_3,iVar6 + 1,param_4);
    if (iVar6 != 0) {
      if (*(char *)(iVar5 + 0x10) != '\0') {
        uVar2 = *(uint *)(iVar5 + 0x14) >> (0x20U - *(int *)(iVar7 + 200) & 0xff);
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(*(int *)(iVar7 + 0xd4) + uVar2 * 4);
        *(int *)(*(int *)(iVar7 + 0xd4) + uVar2 * 4) = iVar5;
        *(int *)(iVar7 + 0xd0) = *(int *)(iVar7 + 0xd0) + 1;
      }
      return 0xffffffff;
    }
    iVar5 = *param_2;
  }
  else {
    uVar2 = *(uint *)(iVar5 + 0x14) >> (0x20U - *(int *)(iVar7 + 200) & 0xff);
    iVar6 = *(int *)(*(int *)(iVar7 + 0xd4) + uVar2 * 4);
    puVar3 = (undefined4 *)(*(int *)(iVar7 + 0xd4) + uVar2 * 4);
    if (iVar6 != iVar5) {
      do {
        iVar4 = iVar6;
        iVar6 = *(int *)(iVar4 + 0x28);
      } while (iVar5 != iVar6);
      puVar3 = (undefined4 *)(iVar4 + 0x28);
    }
    *puVar3 = *(undefined4 *)(iVar5 + 0x28);
    *(int *)(iVar7 + 0xd0) = *(int *)(iVar7 + 0xd0) + -1;
    uVar2 = ((*(int *)(iVar5 + 0x14) + param_4) * -0x61c8ffff + param_5) * -0x61c8ffff;
    iVar6 = *(int *)(iVar5 + 0x20);
    if (*(int *)(iVar5 + 0x1c) <= iVar6) goto LAB_0c1de8fa;
  }
  if (*(char *)(iVar5 + 0x10) != '\0') {
    *(uint *)(iVar5 + 0x14) = uVar2;
    uVar2 = uVar2 >> (0x20U - *(int *)(iVar7 + 200) & 0xff);
    *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(*(int *)(iVar7 + 0xd4) + uVar2 * 4);
    *(int *)(*(int *)(iVar7 + 0xd4) + uVar2 * 4) = iVar5;
    *(int *)(iVar7 + 0xd0) = *(int *)(iVar7 + 0xd0) + 1;
  }
  iVar6 = *(int *)(iVar5 + 0x20);
LAB_0c1de8ac:
  iVar7 = iVar5 + 0x30;
  *(int *)(iVar5 + 0x20) = iVar6 + 1;
  iVar4 = iVar7 + iVar6 * 8;
  if (0xd3 < (int)param_4) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_4 * 4);
    *piVar1 = *piVar1 + 1;
  }
  *(uint *)(iVar4 + 4) = param_4;
  *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) & 3 | (byte)((param_5 & 0x3f) << 2);
  uVar2 = ~((*(uint *)(iVar5 + 0x18) & param_4) << 2 ^ 3);
  *(byte *)(iVar5 + 0x11) = *(byte *)(iVar5 + 0x11) | (byte)(param_4 >> 0x1f);
  *(uint *)(iVar7 + iVar6 * 8) =
       *(uint *)(iVar7 + iVar6 * 8) & 0xfc000000 | *(uint *)(iVar5 + uVar2) & 0x3ffffff;
  *(undefined4 *)(iVar5 + uVar2) = *(undefined4 *)(iVar5 + 0x20);
  return 0;
}


