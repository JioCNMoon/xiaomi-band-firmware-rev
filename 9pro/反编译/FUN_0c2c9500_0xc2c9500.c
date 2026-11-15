//  @ 0xc2c9500  (thumb)

void FUN_0c2c9500(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)0x200d00f8;
  for (iVar3 = 0; iVar3 < iRam200cffb0; iVar3 = iVar3 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      if (*(int *)*piVar2 != 0) {
        func_0x0c070790();
        *(undefined4 *)*piVar2 = 0;
      }
      if (*(int *)(*piVar2 + 8) != 0) {
        func_0x0c070790();
        *(undefined4 *)(*piVar2 + 8) = 0;
      }
      if (*(int *)(*piVar2 + 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(*piVar2 + 4) = 0;
      }
      iVar1 = *piVar2;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined1 *)(iVar1 + 0x20) = 0;
    }
    if (*piVar2 != 0) {
      func_0x0c070790();
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
  }
  func_0x0c06b0e8(6,0x2c6daf87,0x2c6526b4,0x2c6dcf10);
  return;
}


