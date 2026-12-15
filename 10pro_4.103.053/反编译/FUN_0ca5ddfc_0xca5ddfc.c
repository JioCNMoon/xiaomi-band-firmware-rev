// FUN_0ca5ddfc @ 0xca5ddfc  (thumb)

/* WARNING: Instruction at (ram,0x0ca5da0c) overlaps instruction at (ram,0x0ca5da0a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5da42) */
/* WARNING: Removing unreachable block (ram,0x0ca5da46) */
/* WARNING: Removing unreachable block (ram,0x0ca5da48) */
/* WARNING: Removing unreachable block (ram,0x0ca5da4a) */
/* WARNING: Removing unreachable block (ram,0x0ca5da2e) */
/* WARNING: Removing unreachable block (ram,0x0ca5da32) */
/* WARNING: Removing unreachable block (ram,0x0ca5da36) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9ea) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9ee) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9f2) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9f6) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9f8) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9fa) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9fe) */
/* WARNING: Removing unreachable block (ram,0x0ca5da02) */
/* WARNING: Removing unreachable block (ram,0x0ca5da06) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9de) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9a2) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9ae) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9c6) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9ca) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9ce) */
/* WARNING: Removing unreachable block (ram,0x0ca5da74) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9d2) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9d6) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9d8) */
/* WARNING: Removing unreachable block (ram,0x0ca5d9da) */

uint FUN_0ca5ddfc(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *unaff_r6;
  int iVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  char cVar12;
  undefined4 in_cr14;
  undefined8 uVar13;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar7 = *(int *)(param_1 + 4);
  iVar8 = iVar7 + 0x10;
  FUN_0ca42594(iVar8);
  uStack_28 = 0;
  iStack_24 = 0;
  uStack_30 = param_2;
  uStack_2c = param_3;
  FUN_0ca46190(auStack_40,0,0);
  *(undefined1 **)(iVar7 + 0xc0) = auStack_40;
  *(undefined4 *)(iVar7 + 0xc4) = 0xca5dd55;
  uVar2 = FUN_0ca613f4(auStack_40,1,0xffffffff,iVar8,0);
  *(undefined4 *)(iVar7 + 0xc0) = 0;
  *(undefined4 *)(iVar7 + 0xc4) = 0;
  FUN_0ca67c64(auStack_40);
  cVar12 = '\0';
  cVar10 = iStack_24 < 0;
  bVar11 = iStack_24 == 0;
  if (bVar11) {
    if (-1 < (int)uVar2) {
      *param_4 = uStack_28;
    }
  }
  else {
    if (iStack_24 < 1) {
      iVar5 = 0;
      iVar6 = iStack_24;
      uVar13 = FUN_0ca3dfe4(0x2ccfe538,0x126);
      iVar7 = uRam00000000;
      uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
      if (bVar11 || cVar10 != cVar12) {
        uVar3 = FUN_0ca54934((int)uVar13,uVar3,iVar6,iVar8);
        if (-1 < (int)(uRam00000030 << 0x1e)) {
          iVar8 = iVar8 + uVar3;
        }
        uVar4 = FUN_0ca54ac8(param_4[0x11],iVar8);
        param_4[0x11] = uVar4;
        uVar9 = uVar3;
        if (-1 < (int)uRam00000028) {
          uVar9 = uVar3 + uRam00000028;
        }
        iRam0000001c = iRam0000001c + uVar3;
        iRam00000018 = iRam00000018 - uVar3;
        if ((uRam00000030 & 2) != 0) {
          uVar3 = 0;
        }
        uRam00000028 = uVar9;
        if (uVar3 < *(ushort *)(param_4 + 0x14)) {
          iVar8 = FUN_0ca60b88(param_4,iVar7,0);
          uVar3 = uVar3 + iVar8;
        }
        else {
          FUN_0ca5c394(param_4);
        }
        if (uVar3 < *(ushort *)(param_4 + 0x14)) {
          uVar2 = uVar2 & 0xfffeffff;
        }
        FUN_0ca61380(iVar7 + 0x3c,uVar3 & 0xffff);
        *(undefined2 *)(param_4 + 0x14) = 0;
        uVar2 = uVar2 & 0xfffffff9 | 4;
        if (((0 < (int)uRam00000028) && (-1 < *(int *)(iRam00000004 + 0x14) << 0x11)) ||
           (iRam00000018 == 0)) {
          *(undefined4 *)(iRam00000004 + 0x14) = 0;
          *(undefined4 *)(iRam00000004 + 0x10) = 0;
          *(undefined4 *)(iRam00000004 + 0xc) = 0;
          iVar7 = iRam0000002c;
          while (iRam0000002c = iVar7, iVar7 = iRam00000008, iRam00000008 = iVar7,
                iRam0000000c << 0x1d < 0) {
            iVar8 = 0;
            FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
            if (-1 < iVar8 << 0xf) {
              return uVar2;
            }
          }
          if (iVar7 < 0) {
            FUN_0ca67ffc();
            return uVar2;
          }
          if (iVar7 != 0x7fffffff) {
            iRam00000008 = iVar7 + 1;
            ExclusiveAccess(8);
          }
        }
        return uVar2;
      }
      if (cVar12 == '\0') {
        uRam00000000 = uVar3 * (int)uVar13;
        *unaff_r6 = 4;
        FUN_0ca0f3b8(uStack_3c);
      }
      else {
        do {
          if (cVar12 == '\0') {
            coprocessor_loadlong(6,in_cr14,param_3);
            if (*unaff_r6 != 4) {
              FUN_0ca0f3b8(uStack_3c);
              puVar1 = (undefined4 *)FUN_0ca40254();
              *puVar1 = 0x16;
              return 0xffffffff;
            }
            uRam00000000 = (uint)*(short *)(iVar6 + 0x24);
            *(undefined2 *)(iVar6 + 0x24) = 0;
            FUN_0ca0f3b8();
            return 0;
          }
          if (cVar12 == '\0') {
            *unaff_r6 = iVar6;
            FUN_0ca0f3b8(uStack_3c);
            return 0;
          }
        } while (cVar12 != '\0');
        uRam00000000 = (uint)((iVar5 << (param_3 & 0xff) & uVar3) != 0);
        *unaff_r6 = 4;
        FUN_0ca0f3b8();
      }
      return 0;
    }
    uVar2 = -iStack_24;
  }
  FUN_0ca42720(iVar8);
  return uVar2;
}


