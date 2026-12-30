// FUN_0c2ee5b8 @ 0xc2ee5b8  (thumb)

void FUN_0c2ee5b8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int *piVar5;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int in_r12;
  
  uVar2 = *unaff_r5;
  uVar3 = unaff_r5[1];
  uVar4 = unaff_r5[2];
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x50) = uVar4;
  *(undefined1 *)(unaff_r7 + 0x54) = *(undefined1 *)(in_r12 + 0xc);
  func_0x0c4c8db0(unaff_r7 + 0x55,(undefined1 *)(in_r12 + 0xc));
  FUN_0c2eea54(*(undefined4 *)(unaff_r4 + 8),unaff_r7 + 4,0x167);
  piVar5 = *(int **)(unaff_r4 + 0x260);
  if (0xc < *(ushort *)(unaff_r4 + 0x10)) {
    if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
      FUN_0c2f2954();
      *piVar5 = 0;
      if (*(short *)(unaff_r4 + 0x10) == 0) {
        return;
      }
    }
    func_0x0c4c8980(unaff_r7 + 4,0,0x2c4);
    func_0x0c4c8db0(unaff_r7 + 0x40,unaff_r4 + 0x10,0x250);
    FUN_0c2eea54(*(undefined4 *)(unaff_r4 + 8),unaff_r7 + 4,0x1060001);
    *(undefined2 *)(unaff_r4 + 0x10) = 0;
    return;
  }
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (*piVar5 != 0) {
    FUN_0c2f2954();
    *piVar5 = 0;
  }
  iVar1 = FUN_0c2f2878(0x96,0,0,0);
  *piVar5 = iVar1;
  return;
}


