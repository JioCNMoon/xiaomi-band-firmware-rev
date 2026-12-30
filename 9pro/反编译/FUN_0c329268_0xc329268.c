// FUN_0c329268 @ 0xc329268  (thumb)

void FUN_0c329268(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *piRam200d513c;
  piVar2 = (int *)FUN_0c30e954(0xc);
  FUN_0c30e976(iVar3 + 0x28,piVar2);
  *(undefined2 *)((int)piVar2 + 6) = *(undefined2 *)(param_2 + 6);
  uVar1 = *(undefined2 *)(param_3 + 2);
  *piVar2 = param_1;
  *(undefined2 *)(piVar2 + 1) = uVar1;
  *(undefined1 *)((int)piVar2 + 10) = 1;
  *(undefined1 *)(piVar2 + 2) = *(undefined1 *)(param_1 + (uint)*(ushort *)(param_1 + 2) + 4);
  FUN_0c32914c(param_3);
  return;
}


