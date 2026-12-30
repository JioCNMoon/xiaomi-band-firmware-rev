// FUN_0c1d9ca8 @ 0xc1d9ca8  (thumb)

void FUN_0c1d9ca8(int *param_1,uint param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  ushort *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  if (*(ushort *)(param_1 + 1) == 0xffff) {
    FUN_0c1d97ec(3,0x2c683aa3,0x1a7,0x2c683e9e,0x2c683b65);
    return;
  }
  uVar7 = (uint)*(byte *)((int)param_1 + 7);
  if (uVar7 < 2) {
    if (uVar7 == 1) {
      if ((*(ushort *)(param_1 + 1) & 0x3fff) == (param_2 & 0x3fff)) {
        puVar4 = (ushort *)(param_1 + 1);
LAB_0c1d9d0e:
        (*param_4)(param_2,param_3,puVar4,param_1);
        return;
      }
      piVar2 = (int *)FUN_0c071170(0xc);
      if (piVar2 == (int *)0x0) {
        return;
      }
      bVar3 = *(char *)((int)param_1 + 7) + 1;
      iVar1 = *param_1;
      *(byte *)((int)param_1 + 7) = bVar3;
      *param_1 = (int)piVar2;
      *(short *)(piVar2 + bVar3) = (short)param_1[1];
      piVar5 = (int *)((int)piVar2 + (uint)bVar3 * 4 + 2);
      *piVar2 = iVar1;
      piVar2 = piVar2 + 1;
    }
    else {
      piVar5 = param_1 + 1;
      *(undefined1 *)((int)param_1 + 7) = 1;
      piVar2 = param_1;
    }
  }
  else {
    iVar6 = uVar7 - 1;
    iVar1 = *param_1;
    puVar4 = (ushort *)(iVar6 * 2 + uVar7 * 4 + iVar1);
    do {
      if ((param_2 & 0x3fff) == (*puVar4 & 0x3fff)) {
        param_1 = (int *)(iVar1 + iVar6 * 4);
        goto LAB_0c1d9d0e;
      }
      bVar8 = iVar6 != 0;
      iVar6 = iVar6 + -1;
      puVar4 = puVar4 + -1;
    } while (bVar8);
    iVar1 = FUN_0c1d998c(iVar1,uVar7 * 6 + 6);
    if (iVar1 == 0) {
      return;
    }
    uVar7 = (uint)*(byte *)((int)param_1 + 7);
    *param_1 = iVar1;
    iVar6 = iVar1 + uVar7 * 4;
    while (bVar8 = uVar7 != 0, uVar7 = uVar7 - 1, bVar8) {
      *(undefined2 *)(iVar6 + 4 + uVar7 * 2) = *(undefined2 *)(iVar6 + uVar7 * 2);
    }
    bVar3 = *(char *)((int)param_1 + 7) + 1;
    *(byte *)((int)param_1 + 7) = bVar3;
    piVar5 = (int *)((uint)bVar3 * 6 + -2 + iVar1);
    piVar2 = (int *)((uint)bVar3 * 4 + -4 + iVar1);
  }
  uVar7 = (param_2 << 0x12) >> 0x16;
  (*param_4)(param_2,param_3,piVar5,piVar2);
  bVar8 = (uVar7 & 0x18) != 0;
  if (bVar8) {
    uVar7 = 7;
  }
  if (!bVar8) {
    uVar7 = uVar7 & 0x1f;
  }
  *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | (byte)(1 << (uVar7 & 0xff));
  return;
}


