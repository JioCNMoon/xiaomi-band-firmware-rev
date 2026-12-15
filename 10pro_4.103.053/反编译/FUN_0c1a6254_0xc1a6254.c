// FUN_0c1a6254 @ 0xc1a6254  (thumb)

undefined4 FUN_0c1a6254(uint param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined4 *puVar10;
  char in_ZR;
  undefined8 uVar11;
  undefined1 auStack_38 [12];
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined1 *puStack_20;
  
  uVar3 = FUN_0c1b2a70();
  do {
    uVar4 = uVar3;
    param_3 = FUN_0c1b2a70(param_1,param_3);
    iVar5 = func_0x0c597140(uVar4,param_3);
    if (iVar5 == 0) {
      FUN_0c1a6134(param_1,0x2cbbd0e8,uVar4);
    }
    uVar11 = FUN_0c1a6134(param_1,0x2cbbd10c,uVar4,param_3);
    uVar3 = (uint)uVar11;
  } while (in_ZR != '\0');
  uVar8 = uVar4;
  uVar9 = param_3;
  puVar10 = (undefined4 *)&stack0xfffffff8;
  if (param_1 == 0xbb) {
    puVar10 = (undefined4 *)auStack_38;
    uVar8 = *(uint *)(uVar3 + 0x70);
    unaff_r8 = *(undefined4 **)(uVar3 + 0x14);
    if ((uVar8 & 0xc) == 0) {
      unaff_r8[5] = 0;
      return 0;
    }
    uVar9 = (int)((ulonglong)uVar11 >> 0x20) + 4;
    uStack_2c = 0xbb;
    param_1 = uVar3;
    uStack_28 = uVar4;
    uStack_24 = param_3;
    puStack_20 = &stack0xfffffff8;
  }
  unaff_r8[4] = uVar9;
  iVar5 = *(int *)(param_1 + 0x6c) + -1;
  *(int *)(param_1 + 0x6c) = iVar5;
  if ((iVar5 == 0) && ((int)(uVar8 << 0x1c) < 0)) {
    bVar2 = true;
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
    uVar1 = *(ushort *)((int)unaff_r8 + 0x22);
  }
  else {
    if (-1 < (int)(uVar8 << 0x1d)) {
      return 1;
    }
    uVar1 = *(ushort *)((int)unaff_r8 + 0x22);
    bVar2 = false;
  }
  if ((int)((uint)uVar1 << 0x1a) < 0) {
    *(ushort *)((int)unaff_r8 + 0x22) = uVar1 & 0xffdf;
  }
  else {
    if ((-1 < (int)((uint)*(byte *)((*(uint *)(unaff_r8[4] + -4) & 0x7f) + 0x2cd760d0) << 0x1a)) ||
       ((*(uint *)(unaff_r8[4] + -4) & 0xff0000) != 0)) {
      *(undefined4 *)(param_1 + 0xc) = unaff_r8[1];
    }
    uVar8 = uVar8 & 4;
    if (bVar2) {
      *puVar10 = 0;
      FUN_0c1a6860(param_1,3,0xffffffff);
      if (uVar8 != 0) goto LAB_0c1a62f2;
      if (*(char *)(param_1 + 6) == '\x01') goto LAB_0c1a638a;
    }
    else {
      if (uVar8 != 0) {
LAB_0c1a62f2:
        unaff_r10 = *(int *)(*(int *)*unaff_r8 + 0xc);
        iVar5 = *(int *)(unaff_r10 + 0x34);
        uVar8 = ((int)(uVar9 - iVar5) >> 2) - 1;
        if (uVar8 == 0) goto LAB_0c1a630e;
        uVar3 = *(uint *)(param_1 + 0x18);
        if (uVar3 < uVar9) goto LAB_0c1a63ac;
        goto LAB_0c1a630e;
      }
      if (*(char *)(param_1 + 6) == '\x01') {
LAB_0c1a638e:
        iVar5 = unaff_r8[4] + -4;
        uVar3 = *(ushort *)((int)unaff_r8 + 0x22) | 0x20;
        unaff_r8[4] = iVar5;
        *(short *)((int)unaff_r8 + 0x22) = (short)uVar3;
        FUN_0c1a6450(param_1,1);
LAB_0c1a63ac:
        iVar5 = ((int)(uVar3 - iVar5) >> 2) + -1;
        do {
          iVar7 = iVar5 + 1;
          if ((int)uVar8 <= iVar5) goto LAB_0c1a6324;
          iVar5 = iVar7;
        } while (*(char *)(*(int *)(unaff_r10 + 0x40) + iVar7) == '\0');
        iVar5 = FUN_0c1a58f4(unaff_r10);
        iVar7 = FUN_0c1a58f4(unaff_r10,uVar8);
        if (iVar5 != iVar7) {
LAB_0c1a630e:
          uVar6 = FUN_0c1a58f4(unaff_r10,uVar8);
          *puVar10 = 0;
          FUN_0c1a6860(param_1,2,uVar6);
        }
LAB_0c1a6324:
        *(uint *)(param_1 + 0x18) = uVar9;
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


