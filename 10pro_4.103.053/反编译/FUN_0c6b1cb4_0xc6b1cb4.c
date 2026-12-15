// FUN_0c6b1cb4 @ 0xc6b1cb4  (thumb)

void FUN_0c6b1cb4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
    (*(code *)0x1c0756b1)
              (*(undefined4 *)(iVar2 + 0x14),0x2cc69018,param_2 + 1,*(undefined1 *)(iVar2 + 0x22));
    return;
  }
  return;
}


