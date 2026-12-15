// cp_opus_init @ 0xca00b75  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cp_opus_init(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *unaff_r6;
  int iVar12;
  undefined4 *puVar13;
  undefined2 uVar14;
  bool bVar15;
  longlong lVar16;
  undefined1 auStack_e8 [112];
  ushort uStack_78;
  int iStack_48;
  
  if ((param_1 == 0) || (iVar11 = *(int *)(param_1 + 0x20), iVar11 == 0)) {
    iVar3 = func_0x0ca3dfe4(_DAT_0ca00dcc,0x9c9,0);
  }
  else {
    unaff_r6 = (uint *)(iVar11 + 8);
    while( true ) {
      bVar15 = false;
      if ((*unaff_r6 == 0x7fffffff) && (bVar15 = (bool)hasExclusiveAccess(unaff_r6), bVar15)) {
        *unaff_r6 = *(uint *)(*_DAT_0ca00dc8 + 0x34);
      }
      if ((bVar15) || (iVar3 = func_0x0ca67ca8(unaff_r6), -1 < iVar3)) break;
      if ((iVar3 != -4) && (iVar3 != -0x7d)) {
        return iVar3;
      }
    }
    iVar3 = func_0x0ca03d90(iVar11);
    iVar10 = iVar3;
    if (iVar3 != 0) goto LAB_0ca00bb6;
    iVar3 = func_0x0ca02b58(iVar11,auStack_e8,param_2);
    if (iVar3 != -2) {
      iVar10 = iVar3;
      if (iVar3 == 0) {
        iVar10 = -0x11;
      }
      goto LAB_0ca00bb6;
    }
    iVar10 = func_0x0ca030b4(iVar11,auStack_e8);
    iVar3 = iVar10;
    if (iVar10 != 0) goto LAB_0ca00bb6;
    uVar6 = *(undefined4 *)(iVar11 + 0x48);
    uVar8 = *(undefined4 *)(iVar11 + 0x4c);
    iVar3 = func_0x0ca046fc(iVar11,0);
    if (iVar3 < 0) {
      iVar10 = iVar3;
      goto LAB_0ca00bb6;
    }
    if (1 < iVar3) {
      lVar16 = func_0x0ca03e3c(iVar11,iVar3);
      iVar9 = (int)lVar16;
      if (lVar16 < 0) {
        iVar3 = iVar9;
        iVar10 = iVar9;
      }
      else {
        iVar4 = func_0x0ca03e6c(iVar11);
        if (-1 < iVar4) {
          puVar13 = *(undefined4 **)(iVar11 + 0x70);
          *(longlong *)(iVar11 + 0x48) = lVar16;
          func_0x0cbbb510(puVar13,0,*(undefined4 *)(iVar11 + 0x18));
          if (1 < *(byte *)(iVar11 + 0x6d)) {
            do {
              lVar2 = lVar16 + 1;
              iVar12 = (int)lVar2;
              lVar16 = lVar16 + 1;
              iVar4 = func_0x0ca03e08(iVar11,puVar13,iVar12,(int)((ulonglong)lVar2 >> 0x20),1);
              if (iVar4 < 0) goto LAB_0ca00c8a;
            } while ((uint)((1 - iVar9) + iVar12) < (uint)*(byte *)(iVar11 + 0x6d));
          }
          *(undefined1 *)((int)puVar13 + 0xb) = 0x10;
          *(undefined4 *)((int)puVar13 + 1) = 0x20202020;
          *(undefined4 *)((int)puVar13 + 5) = 0x20202020;
          *(undefined2 *)((int)puVar13 + 9) = 0x2020;
          *(undefined1 *)puVar13 = 0x2e;
          uVar5 = func_0x0ca03d70();
          uVar14 = 0;
          *(undefined4 *)((int)puVar13 + 0x16) = uVar5;
          *(short *)(puVar13 + 4) = (short)((uint)uVar5 >> 0x10);
          *(short *)((int)puVar13 + 0xe) = (short)uVar5;
          puVar13[8] = *puVar13;
          puVar13[9] = puVar13[1];
          puVar13[10] = puVar13[2];
          puVar13[0xb] = puVar13[3];
          puVar13[0xf] = puVar13[7];
          puVar13[0xc] = puVar13[4];
          puVar13[0xd] = puVar13[5];
          puVar13[0xe] = puVar13[6];
          *(undefined1 *)((int)puVar13 + 0x21) = 0x2e;
          uVar1 = (undefined2)((uint)iVar3 >> 0x10);
          *(undefined2 *)(puVar13 + 5) = uVar1;
          *(short *)((int)puVar13 + 0x1a) = (short)iVar3;
          if (*(int *)(iVar11 + 0x34) == 0 && *(int *)(iVar11 + 0x30) == iStack_48) {
            uVar7 = 0;
          }
          else {
            uVar7 = (undefined2)((uint)iStack_48 >> 0x10);
            uVar14 = (undefined2)iStack_48;
          }
          *(undefined2 *)(puVar13 + 0xd) = uVar7;
          *(undefined2 *)((int)puVar13 + 0x3a) = uVar14;
          *(undefined1 *)(iVar11 + 0x69) = 1;
          iVar4 = func_0x0ca03f2c(iVar11,iStack_48,uVar6,uVar8);
          if ((-1 < iVar4) && (iVar4 = func_0x0ca03908(iVar11,auStack_e8,0x10,uVar5), -1 < iVar4)) {
            iVar9 = *(int *)(iVar11 + 0x70) + (uint)uStack_78;
            *(short *)(iVar9 + 0x1a) = (short)iVar3;
            *(undefined2 *)(iVar9 + 0x14) = uVar1;
            *(undefined1 *)(iVar11 + 0x69) = 1;
            iVar3 = func_0x0ca05474(iVar11);
            if (iVar3 < 0) {
              iVar10 = iVar3;
            }
            goto LAB_0ca00bb6;
          }
        }
LAB_0ca00c8a:
        iVar3 = iVar4;
        iVar10 = iVar4;
      }
      goto LAB_0ca00bb6;
    }
  }
  iVar10 = -0x1c;
LAB_0ca00bb6:
  ExclusiveAccess(unaff_r6);
  bVar15 = *unaff_r6 != (*unaff_r6 & 0x7fffffff);
  if (!bVar15) {
    *unaff_r6 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar15 || iVar3 != 0) {
    func_0x0ca67ffc(unaff_r6);
  }
  return iVar10;
}


