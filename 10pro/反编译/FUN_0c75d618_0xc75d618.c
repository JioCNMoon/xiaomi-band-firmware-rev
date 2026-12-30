// FUN_0c75d618 @ 0xc75d618  (thumb)

void FUN_0c75d618(int param_1,undefined4 param_2,ushort *param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    uVar2 = *param_3;
    iVar3 = iRam2013c12c;
    if ((uVar2 & 0x3f) == 0) {
      if (iRam2013c12c != 0) {
        do {
          if ((*(short *)(iVar3 + 6) == 0x1101) &&
             (uVar2 == (*(ushort *)(*(int *)(iVar3 + 0x10) + 0x10) & 0xffc0))) goto LAB_0c75d648;
          piVar1 = (int *)(iVar3 + -8);
          iVar3 = *piVar1;
        } while (*piVar1 != 0);
      }
    }
    else if (iRam2013c12c != 0) {
      do {
        if ((*(short *)(iVar3 + 6) == 0x1101) &&
           (*(ushort *)(*(int *)(iVar3 + 0x10) + 0x10) == uVar2)) goto LAB_0c75d648;
        piVar1 = (int *)(iVar3 + -8);
        iVar3 = *piVar1;
      } while (*piVar1 != 0);
    }
    goto LAB_0c75d64e;
  }
  if (pcRam2013c204 == (code *)0x0) {
    if (param_3 == (ushort *)0x0) {
      return;
    }
    goto LAB_0c75d65c;
  }
  uVar2 = *param_3;
  goto LAB_0c75d654;
LAB_0c75d648:
  if (*(short *)(iVar3 + 4) == 2) {
    iVar3 = *(int *)(iVar3 + 0x10);
    *param_3 = *(ushort *)(iVar3 + 0x10);
    FUN_0c72ac34(iVar3 + 0x1c,param_3);
    if (*(int *)(iVar3 + 0x1c) != *(int *)(iVar3 + 0x20)) {
      return;
    }
    FUN_0c75d154(iVar3);
    return;
  }
LAB_0c75d64e:
  if (pcRam2013c204 == (code *)0x0) goto LAB_0c75d65c;
LAB_0c75d654:
  (*pcRam2013c204)(uVar2,*(undefined4 *)(param_3 + 4),param_3[1],param_3[2]);
LAB_0c75d65c:
  status_init(param_3 + -4);
  return;
}


