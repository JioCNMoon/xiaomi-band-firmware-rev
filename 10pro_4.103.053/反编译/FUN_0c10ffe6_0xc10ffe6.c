// FUN_0c10ffe6 @ 0xc10ffe6  (thumb)

/* WARNING: Possible PIC construction at 0x0c10e646: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e6d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e726: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e736: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e76a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e678: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e690: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e708: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10efa8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c10e67c) */
/* WARNING: Removing unreachable block (ram,0x0c10e682) */
/* WARNING: Removing unreachable block (ram,0x0c10e688) */
/* WARNING: Removing unreachable block (ram,0x0c10e76e) */
/* WARNING: Removing unreachable block (ram,0x0c10e73a) */
/* WARNING: Removing unreachable block (ram,0x0c10e744) */
/* WARNING: Removing unreachable block (ram,0x0c10e72a) */
/* WARNING: Removing unreachable block (ram,0x0c10e6d8) */
/* WARNING: Removing unreachable block (ram,0x0c10e6dc) */
/* WARNING: Removing unreachable block (ram,0x0c10e6e2) */
/* WARNING: Removing unreachable block (ram,0x0c10e70c) */
/* WARNING: Removing unreachable block (ram,0x0c10e718) */
/* WARNING: Removing unreachable block (ram,0x0c10e71a) */
/* WARNING: Removing unreachable block (ram,0x0c10e6e8) */
/* WARNING: Removing unreachable block (ram,0x0c10e64a) */
/* WARNING: Removing unreachable block (ram,0x0c10e650) */
/* WARNING: Removing unreachable block (ram,0x0c10e656) */
/* WARNING: Removing unreachable block (ram,0x0c10e65c) */
/* WARNING: Removing unreachable block (ram,0x0c10e662) */
/* WARNING: Removing unreachable block (ram,0x0c10efac) */
/* WARNING: Removing unreachable block (ram,0x0c10e74c) */
/* WARNING: Removing unreachable block (ram,0x0c10e694) */
/* WARNING: Removing unreachable block (ram,0x0c10e69a) */
/* WARNING: Removing unreachable block (ram,0x0c10e6a0) */
/* WARNING: Removing unreachable block (ram,0x0c10e6b8) */
/* WARNING: Removing unreachable block (ram,0x0c10e6bc) */
/* WARNING: Removing unreachable block (ram,0x0c10e770) */
/* WARNING: Removing unreachable block (ram,0x0c10e778) */
/* WARNING: Removing unreachable block (ram,0x0c10e80c) */
/* WARNING: Removing unreachable block (ram,0x0c10e792) */
/* WARNING: Removing unreachable block (ram,0x0c10e79a) */
/* WARNING: Removing unreachable block (ram,0x0c10e7a2) */
/* WARNING: Removing unreachable block (ram,0x0c10e806) */
/* WARNING: Removing unreachable block (ram,0x0c10e7bc) */
/* WARNING: Removing unreachable block (ram,0x0c10e7c4) */
/* WARNING: Removing unreachable block (ram,0x0c10e7ce) */
/* WARNING: Removing unreachable block (ram,0x0c10e6c2) */
/* WARNING: Removing unreachable block (ram,0x0c10e6c6) */
/* WARNING: Removing unreachable block (ram,0x0c10e6cc) */
/* WARNING: Removing unreachable block (ram,0x0c10e6d2) */
/* WARNING: Removing unreachable block (ram,0x0c10e756) */
/* WARNING: Removing unreachable block (ram,0x0c10e6f0) */
/* WARNING: Removing unreachable block (ram,0x0c10e6fa) */
/* WARNING: Removing unreachable block (ram,0x0c10e700) */
/* WARNING: Removing unreachable block (ram,0x0c10e75c) */
/* WARNING: Removing unreachable block (ram,0x0c10e7ec) */
/* WARNING: Removing unreachable block (ram,0x0c10e7f4) */
/* WARNING: Removing unreachable block (ram,0x0c10e7fe) */
/* WARNING: Removing unreachable block (ram,0x0c10e812) */
/* WARNING: Removing unreachable block (ram,0x0c10e702) */
/* WARNING: Removing unreachable block (ram,0x0c10e81c) */
/* WARNING: Removing unreachable block (ram,0x0c10e800) */
/* WARNING: Removing unreachable block (ram,0x0c10e762) */

int FUN_0c10ffe6(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r4;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint in_r12;
  undefined1 auStack_28 [4];
  uint uStack_24;
  
  uStack_24 = in_r12 & 0xffffff;
  uVar2 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
    uVar2 = 1;
  }
  else {
    uVar5 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    do {
      if (((int)((uint)*(byte *)((int)puVar3 + 7) << 0x1f) < 0) &&
         (param_3 == (puVar3[1] & 0xffffff))) {
        uVar1 = *puVar3;
        goto LAB_0c10ef30;
      }
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 2;
    } while (uVar2 != uVar5);
    uVar2 = uVar2 + 1 & 0x3f;
  }
  *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f | (ushort)(uVar2 << 4);
  if (uVar2 == 0) {
    uVar2 = 0x2fd;
    func_0x0c113ac4(3,0x2cbda498,0x2fd,0x2cd80ff8);
    func_0x0c113d0c();
    iVar4 = -((int)auStack_28 >> 0x1f);
    uVar5 = ((uint)*(ushort *)(iVar4 + 0x32) << 0x16) >> 0x1a;
    if ((*(ushort *)(iVar4 + 0x32) & 0x3f0) != 0) {
      uVar8 = 0;
      iVar6 = *(int *)(iVar4 + 0xc);
      do {
        if (((*(byte *)(iVar6 + 7) & 1) != 0) && ((*(uint *)(iVar6 + 4) & 0xffffff) == uVar2)) {
          if (uVar5 == uVar8) {
            return 0;
          }
          iVar6 = FUN_0c1104d8(*(undefined4 *)(*(int *)(iVar4 + 0xc) + uVar8 * 8),extraout_r1,uVar5,
                               iVar6,0xc10f244,0x2cbda4d0,0x45,auStack_28);
          if (iVar6 == 0) {
            return 0;
          }
          FUN_0c10d74c(iVar4,uVar2 & 0xff0000);
          if (cRam20101334 != '\0') {
            FUN_0c10e614(iVar4,uVar2,extraout_r1);
            return iVar6;
          }
          return iVar6;
        }
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 8;
      } while (uVar5 != uVar8);
    }
    return 0;
  }
  puVar3 = (undefined4 *)func_0x0c113dfc(*(undefined4 *)(param_1 + 0xc),uVar2 << 3);
  iVar4 = (((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a) - 1;
  *(undefined4 **)(param_1 + 0xc) = puVar3;
  if (iVar4 == 0) {
    iVar6 = 0;
  }
  else {
    while( true ) {
      iVar6 = iVar4 * 8;
      puVar7 = puVar3 + iVar4 * 2 + -2;
      puVar3 = puVar3 + iVar4 * 2;
      if ((*(byte *)((int)puVar7 + 7) & 3) != 0) break;
      iVar4 = iVar4 + -1;
      uVar1 = puVar7[1];
      *puVar3 = *puVar7;
      puVar3[1] = uVar1;
      if (iVar4 == 0) {
        puVar3 = *(undefined4 **)(param_1 + 0xc);
        iVar6 = 0;
        break;
      }
      puVar3 = *(undefined4 **)(param_1 + 0xc);
    }
  }
  func_0x0c113ccc(puVar3,0,8);
  iVar4 = *(int *)(param_1 + 0xc);
  uVar1 = func_0x0c113c04(0xc);
  *(undefined4 *)(iVar4 + iVar6) = uVar1;
  FUN_0c1104a0(*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar6));
  iVar4 = *(int *)(param_1 + 0xc) + iVar6;
  *(byte *)(iVar4 + 7) = *(byte *)(iVar4 + 7) | 1;
  iVar4 = *(int *)(param_1 + 0xc) + iVar6;
  *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xff000000 | param_3 & 0xffffff;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar6);
LAB_0c10ef30:
  if (param_3 == 0) {
    iVar4 = FUN_0c11085c(0x45);
    if (iVar4 << 0x1a < 0) goto SUB_0c113c74;
    iVar4 = FUN_0c11058c(uVar1,0x45,uStack_24);
    if (iVar4 == 0) {
      return 0;
    }
LAB_0c10ef8e:
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x100;
  }
  else {
    iVar4 = FUN_0c11058c(uVar1,0x45,uStack_24);
    if (iVar4 == 0) {
      return 0;
    }
    if ((param_3 & 0xff0000) == 0) goto LAB_0c10ef8e;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x100;
  }
  if (cRam20101334 == '\0') {
    return iVar4;
  }
  uStack_24 = unaff_r4;
  FUN_0c11085c(0x45);
SUB_0c113c74:
  iVar4 = (*(code *)0x1c02b969)(param_1);
  return iVar4;
}


