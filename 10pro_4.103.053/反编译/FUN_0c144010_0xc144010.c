// FUN_0c144010 @ 0xc144010  (thumb)

uint FUN_0c144010(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 0xffffffff;
  }
  piVar6 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar8 = (uint)*(ushort *)(piVar6 + 0xd);
  if (uVar8 != 0) {
    uVar1 = 0;
    piVar6 = (int *)(*piVar6 + -4);
    do {
      piVar6 = piVar6 + 1;
      if (*piVar6 == param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != uVar8);
  }
  uVar5 = 0x1bf;
  iVar7 = 0x2cd8101c;
  FUN_0c175ce8(3,0x2cbda514,0x1bf,0x2cd8101c,0x2cbda4e4,0x2cd1a488);
  uVar9 = FUN_0c173b98();
  pcVar4 = (code *)((ulonglong)uVar9 >> 0x20);
  iVar3 = (int)uVar9;
  iVar7 = iVar7 >> 0x20;
  uVar10 = 0xc1440c0;
  if (iVar3 == 0) {
    while (iVar3 = FUN_0c1446b8(iVar3), iVar3 != 0) {
      if (*(int *)(iVar3 + 0x2d0) != 0) {
        uVar8 = 0;
        do {
          FUN_0c143630(*(undefined4 *)(*(int *)(iVar3 + 0x2b4) + uVar8 * 4),pcVar4,uVar5);
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(iVar3 + 0x2d0));
      }
    }
    uVar8 = 0;
  }
  else {
    iVar2 = (*pcVar4)(iVar3,uVar5);
    uVar8 = iVar2 - 1U & 0xff;
    if ((1 < uVar8) && (piVar6 = *(int **)(iVar3 + 8), piVar6 != (int *)0x0)) {
      uVar1 = 0;
      while (uVar1 < *(ushort *)(piVar6 + 0xd)) {
        uVar8 = FUN_0c143630(*(undefined4 *)(*piVar6 + uVar1 * 4),pcVar4,uVar5,*piVar6,iVar7,uVar10)
        ;
        uVar1 = uVar1 + 1;
        if (uVar8 == 2) {
          return 2;
        }
        piVar6 = *(int **)(iVar3 + 8);
        if (piVar6 == (int *)0x0) {
          return uVar8;
        }
      }
    }
  }
  return uVar8;
}


