// FUN_0ca56f38 @ 0xca56f38  (thumb)

void FUN_0ca56f38(int param_1)

{
  bool bVar1;
  byte bVar2;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return;
  }
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar5 = *(int **)(param_1 + 0x15c);
  *(undefined4 *)(param_1 + 0x15c) = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)*piVar5;
    pcVar4 = (code *)piVar5[1];
    if (pcVar4 == (code *)0x0) goto LAB_0ca56f7a;
    do {
      (*pcVar4)(piVar5);
      FUN_0ca56ae4(param_1,piVar5);
      piVar5 = piVar6;
      while( true ) {
        if (piVar5 == (int *)0x0) {
          return;
        }
        piVar6 = (int *)*piVar5;
        pcVar4 = (code *)piVar5[1];
        if (pcVar4 != (code *)0x0) break;
LAB_0ca56f7a:
        FUN_0ca56ae4(param_1,piVar5);
        piVar5 = piVar6;
      }
    } while( true );
  }
  return;
}


