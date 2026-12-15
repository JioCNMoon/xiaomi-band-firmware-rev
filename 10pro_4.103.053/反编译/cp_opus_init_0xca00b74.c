// cp_opus_init @ 0xca00b74  (thumb)

int cp_opus_init(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint *unaff_r6;
  int iVar13;
  undefined4 *puVar14;
  undefined2 uVar15;
  bool bVar16;
  longlong lVar17;
  undefined1 auStack_e8 [112];
  ushort uStack_78;
  int iStack_48;
  
  if ((param_1 == 0) || (iVar12 = *(int *)(param_1 + 0x20), iVar12 == 0)) {
    iVar5 = FUN_0ca3dfe4(0x2ccf832c,0x9c9,0);
  }
  else {
    unaff_r6 = (uint *)(iVar12 + 8);
    while( true ) {
      bVar16 = *unaff_r6 == 0x7fffffff;
      if ((bVar16) && (bVar16 = (bool)hasExclusiveAccess(unaff_r6), bVar16)) {
        *unaff_r6 = *(uint *)(iRam200b8060 + 0x34);
      }
      if ((bVar16) || (iVar3 = FUN_0ca67ca8(unaff_r6), -1 < iVar3)) break;
      if ((iVar3 != -4) && (iVar3 != -0x7d)) {
        return iVar3;
      }
    }
    iVar3 = FUN_0ca03d90(iVar12);
    iVar11 = iVar3;
    if (iVar3 != 0) goto LAB_0ca00bb6;
    iVar3 = FUN_0ca02b58(iVar12,auStack_e8,param_2);
    if (iVar3 != -2) {
      iVar11 = iVar3;
      if (iVar3 == 0) {
        iVar11 = -0x11;
      }
      goto LAB_0ca00bb6;
    }
    iVar4 = FUN_0ca030b4(iVar12,auStack_e8);
    iVar3 = iVar4;
    iVar11 = iVar4;
    if (iVar4 != 0) goto LAB_0ca00bb6;
    uVar8 = *(undefined4 *)(iVar12 + 0x48);
    uVar10 = *(undefined4 *)(iVar12 + 0x4c);
    iVar5 = FUN_0ca046fc(iVar12,0);
    iVar3 = iVar5;
    iVar11 = iVar5;
    if (iVar5 < 0) goto LAB_0ca00bb6;
    if (1 < iVar5) {
      lVar17 = FUN_0ca03e3c(iVar12,iVar5);
      iVar6 = (int)lVar17;
      iVar3 = iVar6;
      iVar11 = iVar6;
      if ((-1 < lVar17) && (iVar3 = FUN_0ca03e6c(iVar12), iVar11 = iVar3, -1 < iVar3)) {
        puVar14 = *(undefined4 **)(iVar12 + 0x70);
        *(longlong *)(iVar12 + 0x48) = lVar17;
        func_0x0cbbb510(puVar14,0,*(undefined4 *)(iVar12 + 0x18));
        if (1 < *(byte *)(iVar12 + 0x6d)) {
          do {
            lVar2 = lVar17 + 1;
            iVar13 = (int)lVar2;
            lVar17 = lVar17 + 1;
            iVar3 = FUN_0ca03e08(iVar12,puVar14,iVar13,(int)((ulonglong)lVar2 >> 0x20),1);
            iVar11 = iVar3;
            if (iVar3 < 0) goto LAB_0ca00bb6;
          } while ((uint)((1 - iVar6) + iVar13) < (uint)*(byte *)(iVar12 + 0x6d));
        }
        *(undefined1 *)((int)puVar14 + 0xb) = 0x10;
        *(undefined4 *)((int)puVar14 + 1) = 0x20202020;
        *(undefined4 *)((int)puVar14 + 5) = 0x20202020;
        *(undefined2 *)((int)puVar14 + 9) = 0x2020;
        *(undefined1 *)puVar14 = 0x2e;
        uVar7 = FUN_0ca03d70();
        uVar15 = 0;
        *(undefined4 *)((int)puVar14 + 0x16) = uVar7;
        *(short *)(puVar14 + 4) = (short)((uint)uVar7 >> 0x10);
        *(short *)((int)puVar14 + 0xe) = (short)uVar7;
        puVar14[8] = *puVar14;
        puVar14[9] = puVar14[1];
        puVar14[10] = puVar14[2];
        puVar14[0xb] = puVar14[3];
        puVar14[0xf] = puVar14[7];
        puVar14[0xc] = puVar14[4];
        puVar14[0xd] = puVar14[5];
        puVar14[0xe] = puVar14[6];
        *(undefined1 *)((int)puVar14 + 0x21) = 0x2e;
        uVar1 = (undefined2)((uint)iVar5 >> 0x10);
        *(undefined2 *)(puVar14 + 5) = uVar1;
        *(short *)((int)puVar14 + 0x1a) = (short)iVar5;
        if (*(int *)(iVar12 + 0x34) == 0 && *(int *)(iVar12 + 0x30) == iStack_48) {
          uVar9 = 0;
        }
        else {
          uVar9 = (undefined2)((uint)iStack_48 >> 0x10);
          uVar15 = (undefined2)iStack_48;
        }
        *(undefined2 *)(puVar14 + 0xd) = uVar9;
        *(undefined2 *)((int)puVar14 + 0x3a) = uVar15;
        *(undefined1 *)(iVar12 + 0x69) = 1;
        iVar3 = FUN_0ca03f2c(iVar12,iStack_48,uVar8,uVar10);
        iVar11 = iVar3;
        if ((-1 < iVar3) &&
           (iVar3 = FUN_0ca03908(iVar12,auStack_e8,0x10,uVar7), iVar11 = iVar3, -1 < iVar3)) {
          iVar3 = *(int *)(iVar12 + 0x70) + (uint)uStack_78;
          *(short *)(iVar3 + 0x1a) = (short)iVar5;
          *(undefined2 *)(iVar3 + 0x14) = uVar1;
          *(undefined1 *)(iVar12 + 0x69) = 1;
          iVar3 = FUN_0ca05474(iVar12);
          iVar11 = iVar4;
          if (iVar3 < 0) {
            iVar11 = iVar3;
          }
        }
      }
      goto LAB_0ca00bb6;
    }
  }
  iVar3 = iVar5;
  iVar11 = -0x1c;
LAB_0ca00bb6:
  ExclusiveAccess(unaff_r6);
  bVar16 = *unaff_r6 != (*unaff_r6 & 0x7fffffff);
  if (!bVar16) {
    *unaff_r6 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar16 || iVar3 != 0) {
    FUN_0ca67ffc(unaff_r6);
  }
  return iVar11;
}


