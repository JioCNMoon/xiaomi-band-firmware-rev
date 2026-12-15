// FUN_0ca5f320 @ 0xca5f320  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca6c382) */

undefined4 FUN_0ca5f320(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  undefined4 uVar6;
  
  piVar2 = piRam200ee9c8;
  piVar3 = (int *)(param_1 + 0x50);
  if (piVar3 == (int *)0x0) {
    return 0xffffffea;
  }
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    uVar6 = 0xfffffffe;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(int **)(*piVar3 + 4) = piVar4;
    *piVar4 = *piVar3;
    *piVar3 = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (piVar3 == piVar2) {
      if (piRam200ee9c8 != (int *)0x200ee9c8) {
        FUN_0ca6bed0(0x200ee9e0,&UNK_0ca6c785,piRam200ee9c8[2],piRam200ee9c8[3],&UNK_0ca6c785,
                     0x200ee9c0);
        uVar6 = 0;
        goto LAB_0ca6c3b4;
      }
      FUN_0ca6c034(0x200ee9e0);
    }
    uVar6 = 0;
  }
LAB_0ca6c3b4:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return uVar6;
}


