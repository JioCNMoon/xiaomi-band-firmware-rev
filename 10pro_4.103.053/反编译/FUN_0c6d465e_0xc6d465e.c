// FUN_0c6d465e @ 0xc6d465e  (thumb)

void FUN_0c6d465e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_4 + 0xc);
  iVar5 = *(int *)(iVar6 + 8);
  pcVar1 = (char *)FUN_0ca41974(0x2cc6e400);
  if (iVar5 == 0) {
    return;
  }
  pcVar2 = (char *)func_0x0c5970e0(param_2);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    pcVar1 = pcVar2;
  }
  iVar3 = func_0x0c5971a8(iVar5);
  if ((iVar3 == 0) || (iVar3 = func_0x0c5971c0(iVar3,pcVar1), iVar3 != 0)) {
    func_0x0c595c20(iVar5,pcVar1);
    FUN_0c89d674(iVar5);
  }
  uVar4 = *(uint *)(iVar6 + 0xb0);
  if ((1 < uVar4) && (2 < uVar4 - 5)) {
    (*(code *)0x1c029345)();
    return;
  }
  (*(code *)0x1c029299)(iVar5,1);
  return;
}


