//  @ 0xc235580  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2355d2) */
/* WARNING: Removing unreachable block (ram,0x0c2355c6) */
/* WARNING: Removing unreachable block (ram,0x0c2355e6) */
/* WARNING: Removing unreachable block (ram,0x0c235662) */
/* WARNING: Removing unreachable block (ram,0x0c235666) */
/* WARNING: Removing unreachable block (ram,0x0c23574c) */
/* WARNING: Removing unreachable block (ram,0x0c23566c) */
/* WARNING: Removing unreachable block (ram,0x0c2355fe) */
/* WARNING: Removing unreachable block (ram,0x0c23558e) */

void FUN_0c235580(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *unaff_r4;
  uint uVar5;
  int unaff_r7;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  if (unaff_r4 == (byte *)0x0) {
    bVar9 = false;
    bVar8 = false;
LAB_0c235626:
    if (bVar9 && !bVar8) {
      return;
    }
    FUN_0c22fbf8(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 0xc));
    uVar6 = (uint)(iRam200cb99c == *(int *)(unaff_r4 + 0xc) &&
                  iRam200cb998 == *(int *)(unaff_r4 + 8));
    if (*(int *)(unaff_r4 + 0xc) != iRam200cb774 || *(int *)(unaff_r4 + 8) != iRam200cb770)
    goto LAB_0c235714;
  }
  else {
    if (unaff_r4 < (byte *)0x6a) {
      FUN_0c22e4f4();
      func_0x0c4349c0(unaff_r7 + 0xc,0,0x14);
      *(undefined4 *)(unaff_r7 + 4) = 1;
      *(undefined4 *)(unaff_r7 + 8) = 0x2c6a3aaa;
      *(undefined **)(unaff_r7 + 0x10) = &UNK_0c373b3d;
      iVar2 = func_0x0c3db6d4();
      if (iVar2 != 0) {
        if (cRam200bd3aa == '\0') {
          func_0x0c46aa64(unaff_r7 + 4);
        }
        else {
          func_0x0c2eeeb0(1);
        }
      }
      FUN_0c22af84(unaff_r4);
      return;
    }
    FUN_0c22e4f4();
    iVar2 = func_0x0c3db6d4();
    if (iVar2 == 0) {
      func_0x0c2eeeb0(1);
    }
    FUN_0c22af84(unaff_r4);
    bVar1 = *unaff_r4;
    if (bVar1 == 4) {
      uVar5 = 0;
      uVar6 = uVar5;
      uVar7 = uVar5;
      for (; (int)uVar5 < (int)(uint)unaff_r4[0x1c]; uVar5 = uVar5 + 1) {
        puVar4 = (undefined4 *)(*(int *)(unaff_r4 + 0x18) + uVar5 * 8);
        FUN_0c22fbf8(*puVar4,puVar4[1]);
        iVar2 = *(int *)(*(int *)(unaff_r4 + 0x18) + uVar5 * 8);
        iVar3 = *(int *)(uVar5 * 8 + *(int *)(unaff_r4 + 0x18) + 4);
        if (iVar3 == iRam200cb99c && iVar2 == iRam200cb998) {
          uVar6 = 1;
        }
        if (iVar3 == iRam200cb774 && iVar2 == iRam200cb770) {
          uVar7 = 1;
        }
      }
      if (uVar7 == 0) goto LAB_0c235714;
    }
    else {
      if (bVar1 < 5) {
        bVar9 = bVar1 != 2;
        bVar8 = bVar1 == 3;
        goto LAB_0c235626;
      }
      if (bVar1 != 5) {
        return;
      }
      FUN_0c22e8fc();
      uVar6 = 1;
    }
  }
  FUN_0c22f6c8(0);
LAB_0c235714:
  if ((uVar6 != 0) && (iRam200cbaf0 != 0)) {
    if (cRam200a405d == '\0') {
      cRam200a405d = '\x01';
    }
    else {
      func_0x0c3e39a8(0x140000);
    }
  }
  return;
}


