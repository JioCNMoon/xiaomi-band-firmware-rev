// FUN_0c2923a8 @ 0xc2923a8  (thumb)

void FUN_0c2923a8(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  func_0x0c4349c0(0x200ceab0,0,0x40);
  piVar1 = piRam200ceaf0;
  if (piRam200ceaf0 != (int *)0x0) {
    if (*piRam200ceaf0 != 0) {
      FUN_0c070790();
      *piVar1 = 0;
    }
    piVar2 = piVar1;
    for (iVar4 = 0; iVar4 < piVar1[1]; iVar4 = iVar4 + 1) {
      if (piVar2[5] != 0) {
        for (uVar3 = 0; uVar3 < (uint)piVar2[4]; uVar3 = uVar3 + 1) {
          if (*(int *)(piVar2[5] + uVar3 * 4) != 0) {
            FUN_0c070790();
            *(undefined4 *)(piVar2[5] + uVar3 * 4) = 0;
          }
        }
      }
      if (piVar2[5] != 0) {
        FUN_0c070790();
        piVar2[5] = 0;
      }
      piVar2 = piVar2 + 4;
    }
  }
  if (piRam200ceaf0 != (int *)0x0) {
    FUN_0c070790();
    piRam200ceaf0 = (int *)0x0;
  }
  return;
}


