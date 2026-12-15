// FUN_0c144018 @ 0xc144018  (thumb)

void FUN_0c144018(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  
  uVar9 = (uint)*(ushort *)(*(int **)(param_4 + 8) + 0xd);
  if (uVar9 != 0) {
    uVar2 = 0;
    piVar7 = (int *)(**(int **)(param_4 + 8) + -4);
    do {
      piVar7 = piVar7 + 1;
      if (*piVar7 == param_2) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != uVar9);
  }
  uVar6 = 0x1bf;
  iVar8 = 0x2cd8101c;
  FUN_0c175ce8(3,0x2cbda514,0x1bf,0x2cd8101c,0x2cbda4e4,0x2cd1a488);
  uVar10 = FUN_0c173b98();
  pcVar5 = (code *)((ulonglong)uVar10 >> 0x20);
  iVar4 = (int)uVar10;
  iVar8 = iVar8 >> 0x20;
  uVar11 = 0xc1440c0;
  if (iVar4 == 0) {
    while (iVar4 = FUN_0c1446b8(iVar4), iVar4 != 0) {
      if (*(int *)(iVar4 + 0x2d0) != 0) {
        uVar9 = 0;
        do {
          FUN_0c143630(*(undefined4 *)(*(int *)(iVar4 + 0x2b4) + uVar9 * 4),pcVar5,uVar6);
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(iVar4 + 0x2d0));
      }
    }
  }
  else {
    cVar1 = (*pcVar5)(iVar4,uVar6);
    if ((1 < (byte)(cVar1 - 1U)) && (piVar7 = *(int **)(iVar4 + 8), piVar7 != (int *)0x0)) {
      uVar9 = 0;
      while (uVar9 < *(ushort *)(piVar7 + 0xd)) {
        iVar3 = FUN_0c143630(*(undefined4 *)(*piVar7 + uVar9 * 4),pcVar5,uVar6,*piVar7,iVar8,uVar11)
        ;
        uVar9 = uVar9 + 1;
        if (iVar3 == 2) {
          return;
        }
        piVar7 = *(int **)(iVar4 + 8);
        if (piVar7 == (int *)0x0) {
          return;
        }
      }
    }
  }
  return;
}


