// FUN_0c895e80 @ 0xc895e80  (thumb)

void FUN_0c895e80(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (1 < param_2) {
    FUN_0ca4ef40(4,0,0x2ccc2378,0x2ccbe4d8,0x2cdfa9ac,param_2);
    return;
  }
  *(char *)(param_1 + 0x97) = (char)param_2;
  if (param_2 == 0) {
    func_0x0c596078(param_1,0xf);
    iVar2 = *(int *)(param_1 + 0xb0);
  }
  else {
    FUN_0c890738();
    iVar2 = *(int *)(param_1 + 0xb0);
  }
  if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0xe0), iVar2 == 0)) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x84);
  if (*(char *)(param_1 + 0x94) != '\0') {
LAB_0c895f1a:
    (*(code *)0x1c029299)(iVar2,0x8000);
    return;
  }
  if (*(char *)(param_1 + 0x97) == '\x01') {
    cVar1 = func_0x0c596100(param_1,0,0x27);
    iVar3 = 0;
    if (cVar1 == '\x01') {
      iVar3 = *(int *)(param_1 + 0x90);
    }
    if (cVar1 == '\x01') {
      iVar3 = iVar3 + -1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe0);
    if (iVar4 == iVar3) goto LAB_0c895f1a;
  }
  (*(code *)0x1c029345)(iVar2,0x8000);
  return;
}


