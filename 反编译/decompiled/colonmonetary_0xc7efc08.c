/* colonmonetary @ 0xc7efc08 */

/* WARNING: Instruction at (ram,0x0c7efc0a) overlaps instruction at (ram,0x0c7efc08)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * colonmonetary(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar7;
  undefined8 uVar8;
  
  func_0x0ce11b34();
  while( true ) {
    iVar6 = iRam0c7efc44;
    *(int *)((int)register0x00000054 + 8) = _DAT_0c7efc3c;
    *(int *)((int)register0x00000054 + 0xc) = _DAT_0c7efc38;
    *(int *)((int)register0x00000054 + 4) = iRam0c7efc40;
    uVar4 = 0x60;
    *(int *)register0x00000054 = iRam0c7efc44;
    func_0x0c8547b0(3,uRam0c7efc4c,uRam0c7efc48);
    iVar7 = 0xc7efc33;
    uVar8 = func_0x0c1241d4(uRam0c7efc50,0x60,unaff_r8);
    iVar6 = *(int *)(iVar6 + 0x60);
    *(int *)((int)uVar8 + 0x7c) = iVar6;
    piVar1 = (int *)~uVar4;
    *(short *)((int)((ulonglong)uVar8 >> 0x20) + 10) = (short)piVar1;
    *(short *)((int)unaff_r6 + 10) = (short)iVar6;
    unaff_r7[0x1e] = iVar6;
    *(int **)(iVar6 + 0xc) = piVar1;
    *(short *)(unaff_r6 + 3) = (short)iVar6;
    piVar2 = piVar1 + -2;
    *(int *)((int)register0x00000054 + -4) = iVar7;
    *(int *)((int)register0x00000054 + -8) = unaff_r8;
    *(int **)((int)register0x00000054 + -0xc) = unaff_r7;
    *(int **)((int)register0x00000054 + -0x10) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x14) = unaff_r5;
    unaff_r7 = (int *)((int)register0x00000054 + -0x18);
    *unaff_r7 = iVar6;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    iVar6 = iRam0c7efc34 + 0x4c;
    *piVar2 = iRam0c7efc34;
    *piVar1 = iVar6;
    func_0x0c85a8cc();
    if (piVar1[0x1b] != 0) {
      func_0x0c13904c();
    }
    unaff_r6 = (int *)piVar1[0x1e];
    if (unaff_r6 == (int *)0x0) goto code_r0x0c7efb4e;
    uVar4 = (uint)*(ushort *)((int)unaff_r6 + 6);
    if (uVar4 == 0) break;
    uVar5 = 0;
    iVar6 = *unaff_r6;
    while( true ) {
      while (((int)(uint)*(ushort *)(iVar6 + uVar5 * 8) >> 0xc != 5 ||
             (piVar3 = *(int **)(iVar6 + uVar5 * 8 + 4), piVar3 == (int *)0x0))) {
        uVar5 = uVar5 + 1;
        if (uVar4 <= (uVar5 & 0xffff)) goto code_r0x0c7efb42;
      }
      unaff_r8 = *piVar3;
      unaff_r5 = piVar2;
      if (unaff_r8 == 0) break;
      *piVar3 = unaff_r8 + -1;
      if (unaff_r8 + -1 < 1) {
        func_0x0c13904c(piVar3);
      }
      uVar4 = (uint)*(ushort *)((int)unaff_r6 + 6);
      uVar5 = uVar5 + 1;
      iVar6 = *unaff_r6;
      if (uVar4 <= (uVar5 & 0xffff)) goto code_r0x0c7efb42;
    }
  }
  iVar6 = *unaff_r6;
code_r0x0c7efb42:
  func_0x0c13904c(iVar6);
  func_0x0c6888b8(unaff_r6,0xc);
code_r0x0c7efb4e:
  piVar3 = (int *)piVar1[0x18];
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    func_0x0c15cab4(piVar3);
  }
  piVar3 = (int *)piVar1[0x16];
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    func_0x0c15cab4(piVar3);
  }
  piVar3 = (int *)piVar1[0x14];
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    func_0x0c15cab4(piVar3);
  }
  if ((int)((uint)*(byte *)(piVar1 + 0x10) << 0x1f) < 0) {
    func_0x0c6888b8(piVar1[0x12],piVar1[0x10] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(piVar1 + 0xd) << 0x1f) < 0) {
    func_0x0c6888b8(piVar1[0xf],piVar1[0xd] & 0xfffffffe);
    func_0x0c7f8310(piVar2);
    return piVar2;
  }
  func_0x0c7f8310(piVar2);
  return piVar2;
}

