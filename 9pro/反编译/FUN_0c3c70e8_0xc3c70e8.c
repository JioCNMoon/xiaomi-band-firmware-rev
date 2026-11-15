//  @ 0xc3c70e8  (thumb)

void FUN_0c3c70e8(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 0x50) != 0) {
    if (*(int *)(param_2 + 0xb4) != 0) {
      func_0x0c1d8498();
    }
    iVar1 = iRam200b3750;
    iVar3 = *(int *)(param_2 + 0x50);
    for (piVar2 = piRam200bf2f4; piVar2 != (int *)0x0; piVar2 = (int *)func_0x0c1d797c(piVar2)) {
      if (iVar3 == *(int *)(*piVar2 + 0x10)) {
        *(undefined4 *)(*piVar2 + 0x10) = 0;
      }
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      func_0x0c1c2784();
      *(undefined4 *)(iVar3 + 0x20) = 0;
    }
    if (*(int *)(iVar3 + 0x1c) != 0) {
      func_0x0c1c2784();
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    while (*(int *)(iVar3 + 0x24) != 0) {
      func_0x0c1c2784(**(undefined4 **)(iVar3 + 0xc));
    }
    func_0x0c1d7ece(0x200bf2c0,iVar3);
    if (*(int *)(iVar3 + 4) != 0) {
      func_0x0c1d8698();
    }
    func_0x0c1d8498(iVar3);
    if (iVar3 == iVar1) {
      iRam200b3750 = iRam200bf2c4;
    }
    if ((*(int *)(param_2 + 0x48) != 0) && (-1 < (int)((uint)*(byte *)(param_2 + 0xe4) << 0x1f))) {
      func_0x0c1e8abc(*(undefined4 *)(*(int *)(param_2 + 0x48) + 8));
      func_0x0c2e6d02(*(undefined4 *)(param_2 + 0x48));
    }
  }
  if (*(int *)(param_2 + 0x4c) != 0) {
    func_0x0c1c11e4(*(int *)(param_2 + 0x4c),&UNK_0c446505);
    func_0x0c1c11e4(*(undefined4 *)(param_2 + 0x4c),&UNK_0c446521);
  }
  return;
}


