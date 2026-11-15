//  @ 0xc064d88  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0e50bc) */
/* WARNING: Removing unreachable block (ram,0x0c0e4c24) */
/* WARNING: Removing unreachable block (ram,0x0c0e4cf0) */
/* WARNING: Removing unreachable block (ram,0x0c0e4d10) */
/* WARNING: Removing unreachable block (ram,0x0c0e4d18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c064d88(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5,int param_6,int param_7,undefined4 param_8,undefined4 *param_9,
                 byte *param_10,uint param_11,undefined4 param_12,byte *param_13,byte *param_14)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int unaff_r6;
  int iVar10;
  uint unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int in_lr;
  bool bVar14;
  undefined8 uVar15;
  int iStack_4;
  
  if (param_1 == (byte *)0x0) {
    uVar15 = FUN_0c064b8a(0x2c5e4077,0xa0,0,param_4,param_4);
    goto LAB_0c064da6;
  }
  param_1 = param_1 + -1;
  uVar3 = 0;
  iVar7 = 0;
LAB_0c064d96:
  uVar15 = CONCAT44(iVar7,uVar3);
  param_1 = param_1 + 1;
  param_4 = (uint)*param_1;
  if (param_4 == 0) {
                    /* WARNING: Read-only address (ram,0x0c064de4) is written */
                    /* WARNING: Read-only address (ram,0x0c064de8) is written */
    return uVar3;
  }
LAB_0c064da6:
  iVar7 = (int)((ulonglong)uVar15 >> 0x20);
  uVar3 = (uint)uVar15;
  if (0x78 < param_4) goto LAB_0c064dbc;
  if (0x71 < param_4) {
    puVar4 = (undefined4 *)(param_4 - 0x72);
    bVar14 = puVar4 == (undefined4 *)0x6;
    iStack_4 = in_lr;
    switch(puVar4) {
    case (undefined4 *)0x0:
      goto code_r0x0c0e4e02;
    case (undefined4 *)0x1:
    case (undefined4 *)0x3:
    case (undefined4 *)0x4:
      pbVar12 = unaff_r10 + 4;
      uVar3 = ((uint)(*(int *)unaff_r10 << 0xb) >> 0x15) + unaff_r8;
      puVar4 = (undefined4 *)(uVar3 & 0xffff);
      param_12._0_2_ = (undefined2)uVar3;
      uVar3 = (((uint)*(ushort *)(unaff_r10 + 2) << 0x10) >> 0x15) + unaff_r9;
      param_12._2_2_ = (ushort)uVar3;
      param_10 = pbVar12;
      if ((*unaff_r10 & 0x1f) == 10) {
        param_14 = unaff_r10 + 0x404;
        iStack_4 = (uVar3 & 0xffff) - unaff_r9;
        iVar7 = *(int *)(unaff_r6 + 4);
        param_1 = (byte *)(uint)*(ushort *)(unaff_r6 + 0x18);
        param_13 = pbVar12;
        goto code_r0x0c0e4e02;
      }
      cVar1 = *(char *)(unaff_r6 + 0x1b);
      uVar9 = (uint)*(ushort *)(unaff_r6 + 10);
      if (cVar1 != '\x18') {
        if (cVar1 == ' ') {
          iVar7 = *(int *)(unaff_r6 + 4);
          iVar10 = ((int)puVar4 - unaff_r8) * 4;
          for (; unaff_r9 < param_12._2_2_; unaff_r9 = unaff_r9 + 1 & 0xffff) {
            iVar13 = iVar7 + (uVar9 * unaff_r9 + (param_11 & 0xffff)) * 4;
            if ((param_11 & 0xffff) != 0x6c) {
              func_0x0c0ce960(iVar13,pbVar12,(int)puVar4 - unaff_r8);
            }
            func_0x0c4349f0(iVar13,pbVar12,iVar10);
            pbVar12 = pbVar12 + iVar10;
          }
          goto code_r0x0c0e4e5a;
        }
        if (cVar1 == '\x10') {
          iVar7 = *(int *)(unaff_r6 + 4);
          iVar10 = ((int)puVar4 - unaff_r8) * 2;
          for (; unaff_r9 < param_12._2_2_; unaff_r9 = unaff_r9 + 1 & 0xffff) {
            func_0x0c4349f0(iVar7 + (uVar9 * unaff_r9 + (param_11 & 0xffff)) * 2,pbVar12,iVar10);
            pbVar12 = pbVar12 + iVar10;
          }
          goto code_r0x0c0e4e5a;
        }
        goto code_r0x0c0e4f66;
      }
      iVar7 = *(int *)(unaff_r6 + 4);
      for (; unaff_r9 < (uVar3 & 0xffff); unaff_r9 = unaff_r9 + 1 & 0xffff) {
        iVar10 = 0;
        pbVar6 = pbVar12;
        pbVar8 = (byte *)((uVar9 * unaff_r9 + (param_11 & 0xffff)) * 3 + iVar7);
        while( true ) {
          if ((int)puVar4 - unaff_r8 == iVar10) break;
          iVar10 = iVar10 + 1;
          *pbVar8 = *pbVar6;
          pbVar8[1] = pbVar6[1];
          pbVar8[2] = pbVar6[2];
          pbVar6 = pbVar6 + 4;
          pbVar8 = pbVar8 + 3;
        }
        pbVar12 = pbVar12 + ((int)puVar4 - unaff_r8) * 4;
      }
      goto code_r0x0c0e4e5a;
    case (undefined4 *)0x2:
      goto code_r0x0c0e4e64;
    case (undefined4 *)0x5:
      goto code_r0x0c0e4e0e;
    case (undefined4 *)0x6:
      goto code_r0x0c0e4e5a;
    default:
      goto LAB_0c064dbc;
    }
  }
  if (param_4 == 0x62) {
    if (iVar7 != 0) {
      uVar3 = uVar3 & 0xfffffeff;
      goto LAB_0c064d96;
    }
  }
  else {
    if (0x62 < param_4) {
      if ((param_4 != 0x65) || (iVar7 == 0)) goto LAB_0c064dbc;
      uVar3 = uVar3 | 0x400;
      goto LAB_0c064d96;
    }
    if (param_4 != 0x2b) {
      if ((param_4 != 0x61) || (iVar7 != 0)) goto LAB_0c064dbc;
      uVar3 = 0x116;
      iVar7 = 4;
      goto LAB_0c064d96;
    }
    if (iVar7 == 2) {
      uVar3 = uVar3 & 0x508 | 0x27;
      goto LAB_0c064d96;
    }
    if (iVar7 == 4) {
      uVar3 = uVar3 & 0x508 | 0x17;
      goto LAB_0c064d96;
    }
    if (iVar7 == 1) {
      uVar3 = uVar3 & 0x508 | 3;
      goto LAB_0c064d96;
    }
  }
LAB_0c064dbc:
  puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait(uVar3);
  *puVar4 = 0x16;
  return 0xffffffff;
code_r0x0c0e4e02:
  puVar4 = (undefined4 *)((int)puVar4 - unaff_r8);
  iVar7 = unaff_r9 * (int)param_1 + iVar7;
  param_1 = (byte *)(uint)*(byte *)(unaff_r6 + 0x1b);
  bVar14 = param_1 == (byte *)0x18;
code_r0x0c0e4e0e:
  uVar3 = (int)puVar4 >> 0x1f;
  if (bVar14) {
    iVar10 = 0;
    for (iVar13 = 0; iVar13 < iStack_4; iVar13 = iVar13 + 1) {
      iVar5 = 0;
      pbVar12 = (byte *)(iVar7 + unaff_r8 * 3);
      while( true ) {
        iVar11 = iVar5 + iVar10;
        if ((int)puVar4 <= iVar5) break;
        iVar5 = iVar5 + 1;
        uVar9 = (uint)param_14[iVar11];
        *pbVar12 = param_13[uVar9 * 4];
        pbVar12[1] = param_13[uVar9 * 4 + 1];
        pbVar12[2] = param_13[uVar9 * 4 + 2];
        pbVar12 = pbVar12 + 3;
      }
      iVar10 = iVar10 + ((uint)puVar4 & ~uVar3);
      iVar7 = iVar7 + (uint)*(ushort *)(param_9 + 6);
    }
  }
  else if (param_1 == (byte *)0x20) {
    iVar13 = 0;
    for (iVar10 = 0; iVar10 < iStack_4; iVar10 = iVar10 + 1) {
      for (iVar5 = 0; iVar5 < (int)puVar4; iVar5 = iVar5 + 1) {
        *(undefined4 *)(iVar7 + unaff_r8 * 4 + iVar5 * 4) =
             *(undefined4 *)(param_13 + (uint)param_14[iVar13 + iVar5] * 4);
      }
      iVar13 = iVar13 + ((uint)puVar4 & ~uVar3);
      iVar7 = iVar7 + (uint)*(ushort *)(param_9 + 6);
    }
  }
  else {
    if (param_1 != (byte *)0x10) {
code_r0x0c0e4f66:
      func_0x0c06b0e8(3,0x2c63fdde);
      goto code_r0x0c0e4cdc;
    }
    iVar13 = 0;
    for (iVar10 = 0; iVar10 < iStack_4; iVar10 = iVar10 + 1) {
      for (iVar5 = 0; iVar5 < (int)puVar4; iVar5 = iVar5 + 1) {
        uVar9 = (uint)param_14[iVar13 + iVar5];
        *(ushort *)(iVar7 + unaff_r8 * 2 + iVar5 * 2) =
             (ushort)(param_13[uVar9 * 4 + 1] >> 2) << 5 |
             (ushort)(param_13[uVar9 * 4 + 2] >> 3) << 0xb | (ushort)(param_13[uVar9 * 4] >> 3);
      }
      iVar13 = iVar13 + ((uint)puVar4 & ~uVar3);
      iVar7 = iVar7 + (uint)*(ushort *)(param_9 + 6);
    }
  }
code_r0x0c0e4e5a:
  iVar7 = 0x2816;
  param_9[10] = 0;
  puVar4 = param_9;
code_r0x0c0e4e64:
  func_0x0c2fe1b4(*puVar4,iVar7,puVar4 + 4);
code_r0x0c0e4cdc:
  (*(code *)&UNK_0c0e4dbd)(&UNK_0c064dd8,0x4dbd,1);
                    /* WARNING (jumptable): Read-only address (ram,0x0c064de8) is written */
                    /* WARNING: Read-only address (ram,0x0c064de8) is written */
                    /* WARNING: Read-only address (ram,0x0c064de4) is written */
  _UNK_0c064de8 = 0xfb;
  func_0x0c03b094(1,&param_9);
  if ((int)param_11 < param_7) {
    lVar2 = (ulonglong)(uint)((int)param_9 - (int)param_5) * 1000000000;
    uVar3 = (uint)lVar2;
    uVar9 = param_7 - param_11;
    param_7 = uVar3 - uVar9;
    iVar7 = (((int)(param_10 + (-(uint)(param_9 < param_5) - param_6)) * 1000000000 +
             (int)((ulonglong)lVar2 >> 0x20)) - ((int)uVar9 >> 0x1f)) - (uint)(uVar3 < uVar9);
  }
  else {
    param_7 = param_11 - param_7;
    iVar7 = param_7 >> 0x1f;
  }
  uVar15 = func_0x0c486a24(param_7,iVar7,1000000,0);
  uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar3 = (uint)uVar15;
  if (uVar9 == 0 && (unaff_r7 <= uVar3) <= uVar9) {
    func_0x0c06e82c((unaff_r7 - uVar3) * 1000,uVar9 - (unaff_r7 > uVar3));
  }
  do {
    func_0x0c06b0e8(6,0x2c63fe00);
    func_0x0c06e7ec(1);
  } while( true );
}


