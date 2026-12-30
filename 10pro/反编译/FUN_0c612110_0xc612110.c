// FUN_0c612110 @ 0xc612110  (thumb)

undefined4 FUN_0c612110(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int unaff_r10;
  undefined8 uVar12;
  
  uVar3 = get_type_of_all_list();
  uVar4 = get_type_of_all_list(param_1,param_3);
  iVar5 = func_0x0c4c9518(uVar3,uVar4);
  if (iVar5 == 0) {
    FUN_0c611ff0(param_1,0x2cc04d8c,uVar3);
  }
  uVar12 = FUN_0c611ff0(param_1,0x2cc04db0,uVar3,uVar4);
  iVar5 = (int)uVar12;
  uVar9 = *(uint *)(iVar5 + 0x70);
  puVar11 = *(undefined4 **)(iVar5 + 0x14);
  if ((uVar9 & 0xc) == 0) {
    puVar11[5] = 0;
    return 0;
  }
  uVar10 = (int)((ulonglong)uVar12 >> 0x20) + 4;
  puVar11[4] = uVar10;
  iVar6 = *(int *)(iVar5 + 0x6c) + -1;
  *(int *)(iVar5 + 0x6c) = iVar6;
  if ((iVar6 == 0) && ((int)(uVar9 << 0x1c) < 0)) {
    bVar2 = true;
    *(undefined4 *)(iVar5 + 0x6c) = *(undefined4 *)(iVar5 + 0x68);
    uVar1 = *(ushort *)((int)puVar11 + 0x22);
  }
  else {
    if (-1 < (int)(uVar9 << 0x1d)) {
      return 1;
    }
    uVar1 = *(ushort *)((int)puVar11 + 0x22);
    bVar2 = false;
  }
  if ((int)((uint)uVar1 << 0x1a) < 0) {
    *(ushort *)((int)puVar11 + 0x22) = uVar1 & 0xffdf;
  }
  else {
    if ((-1 < (int)((uint)*(byte *)((*(uint *)(puVar11[4] + -4) & 0x7f) + 0x2cd476e8) << 0x1a)) ||
       ((*(uint *)(puVar11[4] + -4) & 0xff0000) != 0)) {
      *(undefined4 *)(iVar5 + 0xc) = puVar11[1];
    }
    uVar9 = uVar9 & 4;
    if (bVar2) {
      FUN_0c612710(iVar5,3,0xffffffff,0,0);
      if (uVar9 != 0) goto LAB_0c6121ae;
      if (*(char *)(iVar5 + 6) == '\x01') goto LAB_0c612246;
    }
    else {
      if (uVar9 != 0) {
LAB_0c6121ae:
        unaff_r10 = *(int *)(*(int *)*puVar11 + 0xc);
        iVar6 = *(int *)(unaff_r10 + 0x34);
        uVar9 = ((int)(uVar10 - iVar6) >> 2) - 1;
        if (uVar9 == 0) goto LAB_0c6121ca;
        uVar7 = *(uint *)(iVar5 + 0x18);
        if (uVar7 < uVar10) goto LAB_0c612268;
        goto LAB_0c6121ca;
      }
      if (*(char *)(iVar5 + 6) == '\x01') {
LAB_0c61224a:
        iVar6 = puVar11[4] + -4;
        uVar7 = *(ushort *)((int)puVar11 + 0x22) | 0x20;
        puVar11[4] = iVar6;
        *(short *)((int)puVar11 + 0x22) = (short)uVar7;
        FUN_0c61230c(iVar5,1);
LAB_0c612268:
        iVar6 = ((int)(uVar7 - iVar6) >> 2) + -1;
        do {
          iVar8 = iVar6 + 1;
          if ((int)uVar9 <= iVar6) goto LAB_0c6121e0;
          iVar6 = iVar8;
        } while (*(char *)(*(int *)(unaff_r10 + 0x40) + iVar8) == '\0');
        iVar6 = FUN_0c611788(unaff_r10);
        iVar8 = FUN_0c611788(unaff_r10,uVar9);
        if (iVar6 != iVar8) {
LAB_0c6121ca:
          uVar3 = FUN_0c611788(unaff_r10,uVar9);
          FUN_0c612710(iVar5,2,uVar3,0,0);
        }
LAB_0c6121e0:
        *(uint *)(iVar5 + 0x18) = uVar10;
        if (*(char *)(iVar5 + 6) == '\x01') {
          if (bVar2) {
LAB_0c612246:
            *(undefined4 *)(iVar5 + 0x6c) = 1;
          }
          goto LAB_0c61224a;
        }
      }
    }
  }
  return 1;
}


