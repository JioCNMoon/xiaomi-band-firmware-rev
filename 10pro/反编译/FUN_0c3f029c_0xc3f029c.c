// FUN_0c3f029c @ 0xc3f029c  (thumb)

int FUN_0c3f029c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_19 [5];
  
  iVar1 = FUN_0c3f0400();
  if (iVar1 != -1) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    auStack_19[0] = FUN_0c3ee368(uVar3,*(undefined4 *)(param_1 + 4));
    piVar2 = (int *)FUN_0c3f04e0(9);
    piVar2[4] = *(int *)(param_1 + 0x10);
    (**(code **)(*piVar2 + 0x18))(piVar2,auStack_19,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    FUN_0c3f0678(piVar2);
    FUN_0c3edef8(uVar3);
    iVar1 = 0;
  }
  return iVar1;
}


