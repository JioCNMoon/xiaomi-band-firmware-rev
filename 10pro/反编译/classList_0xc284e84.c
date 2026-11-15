// classList @ 0xc284e84  (FUN_0c3a2658)

void classList(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x41) != '\0') {
    if (param_4 == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
    iVar4 = (int)*(short *)(iVar1 + 2);
    iVar2 = *(int *)(iVar1 + 4);
    iVar3 = *(int *)(iVar1 + 8);
    *(int *)(iVar2 + iVar4 * 8) = param_2 >> 10;
    *(int *)(iVar2 + iVar4 * 8 + 4) = param_3 >> 10;
    *(undefined1 *)(iVar3 + iVar4) = uVar5;
  }
  *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
  return;
}


