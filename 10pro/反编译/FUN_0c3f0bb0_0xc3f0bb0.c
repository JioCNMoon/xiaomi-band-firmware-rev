// FUN_0c3f0bb0 @ 0xc3f0bb0  (thumb)

int FUN_0c3f0bb0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uStack_19;
  
  FUN_0c130d20(6,0x2cb83d34,0x2cb83ce4,0x2cbbd290,0x2cbbd290);
  iVar1 = FUN_0c3f0400(param_1);
  if (iVar1 != -1) {
    uStack_19 = FUN_0c3ecf94(*(undefined4 *)(param_1 + 0x10),
                             *(undefined4 *)(*(int *)(param_1 + 4) + 4));
    piVar2 = (int *)FUN_0c3f04e0(7);
    if (*(code **)(*piVar2 + 0x10) == (code *)&UNK_0c4b0b69) {
      iVar1 = 4;
      uVar3 = 4;
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x10))();
      if (*(code **)(*piVar2 + 0x10) == (code *)&UNK_0c4b0b69) {
        iVar1 = 4;
      }
      else {
        iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2);
      }
    }
    FUN_0c130d20(6,0x2cb83d48,0x2cb83ce4,0x2cbbd290,uVar3,*(undefined4 *)(iVar1 * 4 + 0x200ce8bc));
    piVar2[4] = *(int *)(param_1 + 0x10);
    (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_19,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    FUN_0c3f0678(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}


