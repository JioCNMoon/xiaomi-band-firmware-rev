// FUN_0c45690c @ 0xc45690c  (FUN_0c3a2658)

void FUN_0c45690c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c4c86e0(param_1,0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x18);
    iVar4 = piVar2[1];
    iVar3 = piVar2[3];
    if ((char)piVar2[4] == '\x05') {
      *(int *)(iVar1 + 0x1c) =
           *(int *)(param_1 + 0x1c) +
           (((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) - piVar2[2] >> 1) + *piVar2;
      *(int *)(iVar1 + 0x20) = (*(int *)(param_1 + 0x28) - iVar3) + iVar4;
    }
    else if ((char)piVar2[4] == '\b') {
      *(int *)(iVar1 + 0x1c) = *(int *)(param_1 + 0x24) + *piVar2;
      *(int *)(iVar1 + 0x20) =
           *(int *)(param_1 + 0x20) +
           (((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) - iVar3 >> 1) + iVar4;
    }
    *(byte *)(iVar1 + 0x33) = *(byte *)(iVar1 + 0x33) & 0xf3 | 0xc;
    func_0x0c4c91c8(iVar1 + 0x1c);
    func_0x0c4c8668(iVar1 + 0x1c,iVar3);
  }
  return;
}


