// FUN_0c75df98 @ 0xc75df98  (thumb)

void FUN_0c75df98(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = *param_3;
  if ((uVar2 & 0x3f) == 0) {
    iVar3 = iRam2013c12c;
    if (iRam2013c12c != 0) {
      do {
        if ((*(short *)(iVar3 + 6) == 0x1101) &&
           (uVar2 == (*(ushort *)(*(int *)(iVar3 + 0x10) + 0x10) & 0xffc0))) {
          FUN_0c75d970();
          break;
        }
        piVar1 = (int *)(iVar3 + -8);
        iVar3 = *piVar1;
      } while (*piVar1 != 0);
    }
  }
  else {
    iVar3 = iRam2013c12c;
    if (iRam2013c12c != 0) {
      do {
        if ((*(short *)(iVar3 + 6) == 0x1101) &&
           (*(ushort *)(*(int *)(iVar3 + 0x10) + 0x10) == uVar2)) {
          FUN_0c75d970();
          break;
        }
        piVar1 = (int *)(iVar3 + -8);
        iVar3 = *piVar1;
      } while (*piVar1 != 0);
    }
  }
  status_init(param_3);
  return;
}


