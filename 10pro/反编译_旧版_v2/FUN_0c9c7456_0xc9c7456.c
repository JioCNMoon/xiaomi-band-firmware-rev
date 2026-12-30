// FUN_0c9c7456 @ 0xc9c7456  (FUN_0c3a2658)

undefined4 FUN_0c9c7456(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0ca010e8(param_1,uRam200eb888,&uStack_24);
    if ((char)uStack_1c != '\0') {
      iVar4 = *(int *)(param_2 + 0x78);
      if (*(int *)(iVar4 + 4) != 0) {
        iVar3 = 0;
        iVar2 = iVar4;
        do {
          piVar1 = (int *)(iVar2 + 8);
          iVar2 = iVar2 + 0x14;
          if (*piVar1 == iStack_20) {
            *(undefined4 *)(iVar4 + iVar3 * 0x14 + 0x10) = uStack_24;
            return 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != *(int *)(iVar4 + 4));
      }
    }
  }
  return 0;
}


