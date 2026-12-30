// FUN_0c666260 @ 0xc666260  (thumb)

void FUN_0c666260(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  
  iVar1 = FUN_0c668a44(*(undefined1 *)(param_1 + 0xb));
  if ((iVar1 == 0) || (iVar2 = FUN_0c668a84(*(undefined1 *)(iVar1 + 2)), iVar2 == 0)) {
    sVar4 = *(short *)(param_1 + 8);
LAB_0c66629c:
    uStack_11f = *(undefined1 *)(param_1 + 0xb);
  }
  else {
    iVar3 = FUN_0c669140(*(undefined1 *)(iVar1 + 3));
    sVar4 = *(short *)(param_1 + 8);
    if (iVar3 == 0) goto LAB_0c66629c;
    uStack_11f = *(undefined1 *)(param_1 + 0xb);
    if (*(short *)(iVar2 + 2) == sVar4) {
      if (*(char *)(iVar1 + 1) == '\0') {
        FUN_0c669828(uStack_11f);
        return;
      }
      uStack_120 = 0;
      sVar4 = *(short *)(iVar2 + 2);
      goto LAB_0c6662a0;
    }
  }
  uStack_120 = 3;
LAB_0c6662a0:
  FUN_0c6698b4(6,&uStack_120,sVar4);
  return;
}


