// FUN_0c6d4a70 @ 0xc6d4a70  (thumb)

void FUN_0c6d4a70(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(iVar5 + 0xc);
  if (iVar4 == 0) {
    return;
  }
  pcVar1 = (char *)func_0x0c5970e0(param_2);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)0x2ccef414;
  }
  else if (*pcVar1 == '\0') {
    pcVar1 = (char *)0x2ccef414;
  }
  iVar2 = func_0x0c5971a8(iVar4);
  if ((iVar2 == 0) || (iVar2 = func_0x0c5971c0(iVar2,pcVar1), iVar2 != 0)) {
    func_0x0c595c20(iVar4,pcVar1);
    FUN_0c89d674(iVar4);
  }
  uVar3 = *(uint *)(iVar5 + 0xb0);
  if ((1 < uVar3) && (2 < uVar3 - 5)) {
    (*(code *)0x1c029345)();
    return;
  }
  (*(code *)0x1c029299)(iVar4,1);
  return;
}


