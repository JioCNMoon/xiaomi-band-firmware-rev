// FUN_0c957148 @ 0xc957148  (thumb)

int FUN_0c957148(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar3 = piRam200ebc60;
    if (piRam200ebc60 != (int *)0x200ebc60) {
      do {
        if ((piVar3[2] != 0) && (iVar2 = func_0x0c597140(piVar3[2],param_1), iVar2 == 0)) {
          param_1 = piVar3[3];
          goto LAB_0c957ea0;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x200ebc60);
    }
    param_1 = 0;
LAB_0c957ea0:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
  }
  return param_1;
}


