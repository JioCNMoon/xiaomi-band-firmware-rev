// page_realtime @ 0xc15cc68  (thumb)

undefined8 page_realtime(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_r4;
  byte *pbVar7;
  undefined4 *unaff_r7;
  int iVar8;
  int unaff_r10;
  byte *pbVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  func_0x0c064b8a(0x2c65dea0,0x4013);
  FUN_0c14dcec();
  if (extraout_r1 == 6) goto LAB_0c15cb70;
  uVar10 = system_state_bt_cb();
  iVar3 = (int)(uVar10 >> 0x20);
  piVar2 = (int *)uVar10;
  if (iVar3 == 6) {
    uVar6 = *unaff_r7;
  }
  else {
    iVar8 = iVar3;
    FUN_0c14c140();
    bVar4 = (byte)iVar8;
    if (iVar3 == -1) {
      bVar4 = *(byte *)((int)piVar2 + 5) | 0x10;
    }
    if (iVar3 == -1) {
      *(byte *)((int)piVar2 + 5) = bVar4;
    }
    on_signal();
    if (unaff_r7[0x12] == 0) {
      iVar3 = func_0x0c442010();
      if (-1 < iVar3) goto LAB_0c15cd0a;
      uVar6 = unaff_r7[0x12];
    }
    else {
      iVar3 = func_0x0c44205a();
      if (-1 < iVar3) {
LAB_0c15cd0a:
        if (0xfffffff4ffffffff < uVar10) {
          *piVar2 = *piVar2 + 1;
        }
        iVar3 = on_signal();
        if (-1 < iVar3) {
          if (0xfffffff4 < (uint)unaff_r7[0x1d]) {
            *(int *)unaff_r7[0x1e] = *(int *)unaff_r7[0x1e] + 1;
          }
          iVar3 = on_signal();
          if (-1 < iVar3) {
            FUN_0c14c0d0();
            uVar11 = FUN_0c14c0d0();
            uVar6 = unaff_r7[0x1e];
            *(ulonglong *)(unaff_r4 + -4) = uVar10;
            unaff_r4[-2] = uVar6;
            unaff_r4[-1] = unaff_r7[0x1d];
            pbVar7 = (byte *)(uint)*(byte *)(unaff_r10 + 5);
            UNRECOVERED_JUMPTABLE = *(code **)((int)pbVar7 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar11 = (*UNRECOVERED_JUMPTABLE)((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),pbVar7);
            return uVar11;
          }
        }
      }
      uVar6 = 0;
    }
  }
  unaff_r7[0x1c] = uVar6;
  unaff_r7[0x18] = 3;
LAB_0c15cb70:
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  uVar6 = unaff_r7[0x10];
  unaff_r4[-4] = 0;
  unaff_r4[-3] = 3;
  unaff_r4[-2] = 0;
  unaff_r4[-1] = 3;
  if ((*(int *)(unaff_r7[0x22] + 0x84) == -1) &&
     (*(short *)(*(int *)(unaff_r7[0x22] + 0x80) + 6) == 3)) {
    iVar3 = *(int *)(*(int *)(unaff_r7[0x22] + 0x80) + 0x18);
    for (uVar5 = *(uint *)(iVar3 + (*(uint *)(iVar3 + 0x20) & 0x37) * -4 + -4); uVar5 != 0;
        uVar5 = *(uint *)(iVar3 + 0x38 + (uVar5 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar3 + 0x38 + (uVar5 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(undefined4 *)(unaff_r7[0x25] + 0x20) = uVar6;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  puVar1 = unaff_r4;
  if ((*(int *)(unaff_r7[0x22] + 0x84) != -1) ||
     ((*(uint *)(*(int *)(unaff_r7[0x22] + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (unaff_r4 = puVar1, (undefined4 *)unaff_r7[0x15] < unaff_r4) {
      iVar8 = unaff_r4[-1];
      iVar3 = unaff_r4[-2];
      FUN_0c14c0d0();
      puVar1 = unaff_r4 + -2;
      if (iVar8 == 5) {
        if (iVar3 != 0) {
          iVar8 = unaff_r7[0x22];
          uVar6 = *(undefined4 *)(unaff_r7[0x22] + 0x84);
          unaff_r4[-2] = *(undefined4 *)(unaff_r7[0x22] + 0x80);
          unaff_r4[-1] = uVar6;
          *(undefined4 *)(iVar8 + 0x80) = 0;
          *(undefined4 *)(iVar8 + 0x84) = 2;
          pbVar9 = (byte *)(*(int *)(unaff_r7[0x26] + 0x1c) + iVar3);
          pbVar7 = pbVar9 + 1;
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar9 * 4 + 0x2c662160);
          unaff_r7[3] = unaff_r7[0x19] + -2;
          iVar3 = unaff_r7[0x59] + unaff_r7[0x58] * 8;
          uVar11 = CONCAT44(iVar3,unaff_r7[0x58]);
          unaff_r7[1] = iVar3;
          goto LAB_0c159740;
        }
        FUN_0c14c0d0();
        FUN_0c1530bc();
        puVar1 = unaff_r4 + -4;
      }
    }
  }
  uVar5 = *(byte *)(unaff_r7[0x26] + 0x19) & 0x30;
  if ((*(byte *)(unaff_r7[0x26] + 0x19) & 0x30) == 0) {
    if (*(int *)(unaff_r7[0x25] + 0x1c) != unaff_r7[0x25] + 0x18) {
      FUN_0c153328(unaff_r7[0x22],unaff_r7[0x25]);
    }
    while ((undefined4 *)unaff_r7[0x1f] < unaff_r4) {
      unaff_r7[0x1f] = unaff_r7[0x1f] + 8;
      FUN_0c14c0d0();
    }
  }
  else {
    uVar5 = 0;
    iVar3 = unaff_r7[0x25];
    *(undefined4 *)(iVar3 + 0x20) = uVar6;
    *(undefined4 **)(iVar3 + 0x2c) = unaff_r4;
  }
  *(undefined4 *)(unaff_r7[0x22] + 0x8c) = *(undefined4 *)unaff_r7[0x25];
  return CONCAT44(6,uVar5);
}


