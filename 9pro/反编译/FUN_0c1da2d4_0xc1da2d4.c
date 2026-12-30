// FUN_0c1da2d4 @ 0xc1da2d4  (thumb)

int * FUN_0c1da2d4(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = iRam200b3750;
  if ((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x10) = iRam200b3750, iVar1 == 0)) {
    FUN_0c1d97ec(2,0x2c67ce2a,0x52,0x2c683f13,0x2c683cd8);
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_0c1d7e00(0x200bf2f0);
  if (piVar2 != (int *)0x0) {
    FUN_0c066740(piVar2,0x60);
    *piVar2 = param_1;
    *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) | 2;
    uVar3 = FUN_0c1da288(&UNK_0c2403fd,0x10,piVar2);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
  }
  return piVar2;
}


