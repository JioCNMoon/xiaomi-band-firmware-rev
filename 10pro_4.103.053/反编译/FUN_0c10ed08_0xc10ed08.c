// FUN_0c10ed08 @ 0xc10ed08  (thumb)

/* WARNING: Possible PIC construction at 0x0c10e646: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e6d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e726: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e736: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e76a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e678: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e690: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e708: Changing call to branch */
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
/* WARNING: Removing unreachable block (ram,0x0c10e67c) */
/* WARNING: Removing unreachable block (ram,0x0c10e682) */
/* WARNING: Removing unreachable block (ram,0x0c10e688) */
/* WARNING: Removing unreachable block (ram,0x0c10e75c) */
/* WARNING: Removing unreachable block (ram,0x0c10e7ec) */
/* WARNING: Removing unreachable block (ram,0x0c10e812) */
/* WARNING: Removing unreachable block (ram,0x0c10e81c) */
/* WARNING: Removing unreachable block (ram,0x0c10e6c6) */
/* WARNING: Removing unreachable block (ram,0x0c10e6cc) */
/* WARNING: Removing unreachable block (ram,0x0c10e6d2) */
/* WARNING: Removing unreachable block (ram,0x0c10e69a) */
/* WARNING: Removing unreachable block (ram,0x0c10e778) */
/* WARNING: Removing unreachable block (ram,0x0c10e80c) */
/* WARNING: Removing unreachable block (ram,0x0c10e792) */
/* WARNING: Removing unreachable block (ram,0x0c10e79a) */
/* WARNING: Removing unreachable block (ram,0x0c10e7a2) */
/* WARNING: Removing unreachable block (ram,0x0c10e806) */
/* WARNING: Removing unreachable block (ram,0x0c10e7bc) */
/* WARNING: Removing unreachable block (ram,0x0c10e7c4) */
/* WARNING: Removing unreachable block (ram,0x0c10e7ce) */
/* WARNING: Removing unreachable block (ram,0x0c10e640) */
/* WARNING: Removing unreachable block (ram,0x0c10e66a) */
/* WARNING: Removing unreachable block (ram,0x0c10e690) */
/* WARNING: Removing unreachable block (ram,0x0c10e670) */
/* WARNING: Removing unreachable block (ram,0x0c10e7e0) */
/* WARNING: Removing unreachable block (ram,0x0c10e678) */
/* WARNING: Removing unreachable block (ram,0x0c10e646) */

void FUN_0c10ed08(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
    return;
  }
  piVar2 = (int *)func_0x0c113b74(0x20101328);
  while (piVar4 = piVar2, piVar2 != (int *)0x0) {
    while (piVar2 = (int *)func_0x0c113dd4(0x20101328,piVar4), *piVar4 == param_1) {
      func_0x0c113e2c(piVar4,0);
      func_0x0c113a64(0x20101328,piVar4);
      func_0x0c113d4c(piVar4);
      piVar4 = piVar2;
      if (piVar2 == (int *)0x0) goto LAB_0c10ed40;
    }
  }
LAB_0c10ed40:
  iVar5 = *(int *)(param_1 + 0xc);
  bVar7 = (*(ushort *)(param_1 + 0x32) & 0x3f0) != 0;
  if (bVar7) {
    piVar2 = (int *)0x0;
  }
  piVar4 = (int *)(((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a);
  if (bVar7) {
    do {
      if (((*(byte *)(iVar5 + (int)piVar2 * 8 + 7) & 3) != 0) &&
         (*(int *)(iVar5 + (int)piVar2 * 8) != 0)) {
        FUN_0c1104b4();
        func_0x0c113d4c(*(undefined4 *)(*(int *)(param_1 + 0xc) + (int)piVar2 * 8));
        iVar5 = *(int *)(param_1 + 0xc);
        piVar4 = (int *)(((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a);
      }
      piVar2 = (int *)((int)piVar2 + 1);
    } while (piVar2 < piVar4);
  }
  uVar3 = func_0x0c113dfc(iVar5,0);
  *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  func_0x0c113ccc(param_1 + 0x10,0,4);
  func_0x0c113ccc(param_1 + 0x14,0,4);
  if (cRam20101334 == '\0') {
    return;
  }
  uVar1 = FUN_0c11085c(0xff);
  uVar6 = uVar1 & 0x10;
  func_0x0c113c74(param_1);
  if ((uVar1 & 4) == 0) {
    iVar5 = func_0x0c113aec(param_1);
    if (iVar5 == 0) {
      if (uVar6 == 0) {
        func_0x0c113c6c(param_1);
        goto SUB_0c113c74;
      }
    }
    else {
      func_0x0c113db4();
      if (uVar6 == 0) goto LAB_0c10e762;
    }
    FUN_0c10e470(param_1);
  }
  else {
    FUN_0c1110bc(param_1,0x30,0);
    func_0x0c113db4(param_1);
    iVar5 = func_0x0c113aec(param_1);
    if (iVar5 != 0) {
      func_0x0c113db4();
    }
    if (uVar6 != 0) {
      FUN_0c10e470(param_1);
    }
  }
LAB_0c10e762:
  func_0x0c113c6c(param_1);
SUB_0c113c74:
  (*(code *)0x1c02b969)(param_1);
  return;
}


