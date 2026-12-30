// FUN_0c049ce4 @ 0xc049ce4  (thumb)

void FUN_0c049ce4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_20 [16];
  
  if (param_2 == 0) {
    FUN_0c03a98c(auStack_20);
    FUN_0c064950(auStack_20,param_1 + 0x58,auStack_20);
    FUN_0c064914(auStack_20,param_1 + 0x68);
  }
  else {
    if ((*(int *)(param_1 + 0x50) == 0) && (*(int *)(param_1 + 0x54) == 0)) {
      iVar3 = param_1 + 0x50;
      iVar1 = *(int *)(param_1 + 0x20) * 0x100;
      if (*(int *)(iVar1 + 0x200966bc) != iVar3) {
        piVar2 = *(int **)(iVar1 + 0x200966c0);
        *(int **)(param_1 + 0x54) = piVar2;
        if (*(int *)(iVar1 + 0x200966bc) == 0) {
          *(int *)(iVar1 + 0x200966bc) = iVar3;
        }
        else {
          *piVar2 = iVar3;
        }
        *(int *)(iVar1 + 0x200966c0) = iVar3;
      }
    }
    FUN_0c03a98c(param_1 + 0x58);
  }
  return;
}


