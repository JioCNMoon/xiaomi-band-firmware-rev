// FUN_0c1a6294 @ 0xc1a6294  (thumb)

undefined4 FUN_0c1a6294(int param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int unaff_r10;
  
  uVar7 = *(uint *)(param_1 + 0x70);
  puVar9 = *(undefined4 **)(param_1 + 0x14);
  if ((uVar7 & 0xc) == 0) {
    puVar9[5] = 0;
    return 0;
  }
  uVar8 = param_2 + 4;
  puVar9[4] = uVar8;
  iVar4 = *(int *)(param_1 + 0x6c) + -1;
  *(int *)(param_1 + 0x6c) = iVar4;
  if ((iVar4 == 0) && ((int)(uVar7 << 0x1c) < 0)) {
    bVar2 = true;
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
    uVar1 = *(ushort *)((int)puVar9 + 0x22);
  }
  else {
    if (-1 < (int)(uVar7 << 0x1d)) {
      return 1;
    }
    uVar1 = *(ushort *)((int)puVar9 + 0x22);
    bVar2 = false;
  }
  if ((int)((uint)uVar1 << 0x1a) < 0) {
    *(ushort *)((int)puVar9 + 0x22) = uVar1 & 0xffdf;
  }
  else {
    if ((-1 < (int)((uint)*(byte *)((*(uint *)(puVar9[4] + -4) & 0x7f) + 0x2cd760d0) << 0x1a)) ||
       ((*(uint *)(puVar9[4] + -4) & 0xff0000) != 0)) {
      *(undefined4 *)(param_1 + 0xc) = puVar9[1];
    }
    uVar7 = uVar7 & 4;
    if (bVar2) {
      FUN_0c1a6860(param_1,3,0xffffffff,0,0);
      if (uVar7 != 0) goto LAB_0c1a62f2;
      if (*(char *)(param_1 + 6) == '\x01') goto LAB_0c1a638a;
    }
    else {
      if (uVar7 != 0) {
LAB_0c1a62f2:
        unaff_r10 = *(int *)(*(int *)*puVar9 + 0xc);
        iVar4 = *(int *)(unaff_r10 + 0x34);
        uVar7 = ((int)(uVar8 - iVar4) >> 2) - 1;
        if (uVar7 == 0) goto LAB_0c1a630e;
        uVar5 = *(uint *)(param_1 + 0x18);
        if (uVar5 < uVar8) goto LAB_0c1a63ac;
        goto LAB_0c1a630e;
      }
      if (*(char *)(param_1 + 6) == '\x01') {
LAB_0c1a638e:
        iVar4 = puVar9[4] + -4;
        uVar5 = *(ushort *)((int)puVar9 + 0x22) | 0x20;
        puVar9[4] = iVar4;
        *(short *)((int)puVar9 + 0x22) = (short)uVar5;
        FUN_0c1a6450(param_1,1);
LAB_0c1a63ac:
        iVar4 = ((int)(uVar5 - iVar4) >> 2) + -1;
        do {
          iVar6 = iVar4 + 1;
          if ((int)uVar7 <= iVar4) goto LAB_0c1a6324;
          iVar4 = iVar6;
        } while (*(char *)(*(int *)(unaff_r10 + 0x40) + iVar6) == '\0');
        iVar4 = FUN_0c1a58f4(unaff_r10);
        iVar6 = FUN_0c1a58f4(unaff_r10,uVar7);
        if (iVar4 != iVar6) {
LAB_0c1a630e:
          uVar3 = FUN_0c1a58f4(unaff_r10,uVar7);
          FUN_0c1a6860(param_1,2,uVar3,0,0);
        }
LAB_0c1a6324:
        *(uint *)(param_1 + 0x18) = uVar8;
        if (*(char *)(param_1 + 6) == '\x01') {
          if (bVar2) {
LAB_0c1a638a:
            *(undefined4 *)(param_1 + 0x6c) = 1;
          }
          goto LAB_0c1a638e;
        }
      }
    }
  }
  return 1;
}


