// FUN_0c0750d8 @ 0xc0750d8  (thumb)

void FUN_0c0750d8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (((uint)*(byte *)(param_1 + 0x1c) << 0x1e) >> 0x1f == param_2) {
    return;
  }
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfd | (byte)((param_2 & 1) << 1);
  if ((*(int **)(param_1 + 0xc) != (int *)0x0) && (iVar4 = **(int **)(param_1 + 0xc), iVar4 != 0)) {
    iVar1 = FUN_0c09db80(0);
    if (iVar1 == 0) {
LAB_0c07512e:
      iVar1 = func_0x0c0c7dd0(iVar4,0x10,iVar1);
    }
    else {
      iVar3 = 0;
      do {
        iVar2 = FUN_0c09dc10(iVar1);
        if (iVar2 == 1) goto LAB_0c07512e;
        iVar2 = FUN_0c09dc30(iVar1);
        if (param_1 == iVar2) {
          iVar3 = iVar1;
        }
        iVar1 = FUN_0c09db80(iVar1);
      } while (iVar1 != 0);
      iVar1 = func_0x0c0c7dd0(iVar4,0x10,iVar3);
    }
    if (iVar1 == 1) {
      FUN_0c078744(iVar4);
      return;
    }
  }
  return;
}


