// FUN_0ca6b5f0 @ 0xca6b5f0  (thumb)

int * FUN_0ca6b5f0(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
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
    piVar2 = piRam20135908;
    if (piRam20135908 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      do {
        piVar3 = param_1;
        if (piVar2 == param_1) break;
        piVar2 = (int *)*piVar2;
        piVar3 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
  }
  return piVar3;
}


