// FUN_0c3770b4 @ 0xc3770b4  (thumb)

void FUN_0c3770b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = FUN_0c376cb4();
  if (iVar1 != 0) {
    piVar4 = *(int **)(iVar1 + 0x1000);
    if (piVar4 != (int *)0x0) {
      iVar3 = 0;
      do {
        piVar4 = (int *)*piVar4;
        iVar3 = iVar3 + 1;
      } while (piVar4 != (int *)0x0);
      if (iVar3 != 0) {
        *(short *)(param_1 + 0x24) = (short)iVar3;
        iVar3 = ps_record_2(1,iVar3 * 0xc);
        *(int *)(param_1 + 0x28) = iVar3;
        if (iVar3 != 0) {
          iVar3 = 0;
          for (piVar4 = *(int **)(iVar1 + 0x1000); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar2 = func_0x0c5975d8(piVar4 + 1);
            iVar1 = *(int *)(param_1 + 0x28);
            uVar2 = FUN_0ca4e984(piVar4 + 1,uVar2);
            *(undefined4 *)(iVar1 + iVar3) = uVar2;
            uVar2 = func_0x0c5975d8(piVar4 + 0x19);
            iVar1 = *(int *)(param_1 + 0x28);
            uVar2 = FUN_0ca4e984(piVar4 + 0x19,uVar2);
            *(undefined4 *)(iVar1 + iVar3 + 4) = uVar2;
            iVar1 = *(int *)(param_1 + 0x28);
            uVar2 = ps_record_2(1,piVar4[0x29] + 2);
            *(undefined4 *)(iVar1 + iVar3 + 8) = uVar2;
            **(undefined2 **)(*(int *)(param_1 + 0x28) + iVar3 + 8) = (short)piVar4[0x29];
            iVar1 = *(int *)(param_1 + 0x28) + iVar3;
            iVar3 = iVar3 + 0xc;
            func_0x0c595e30(*(int *)(iVar1 + 8) + 2,piVar4 + 9,piVar4[0x29]);
          }
        }
      }
    }
  }
  return;
}


