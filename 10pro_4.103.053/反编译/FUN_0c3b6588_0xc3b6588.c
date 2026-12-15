// FUN_0c3b6588 @ 0xc3b6588  (thumb)

int FUN_0c3b6588(undefined4 param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c247540();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  if (param_3 != 0) {
    iVar3 = param_2 + -1;
    do {
      iVar2 = (1 - param_2) + iVar3;
      iVar3 = iVar3 + 1;
      iVar2 = FUN_0c23ba44(param_1,iVar2,(int)uVar4,iVar1,iVar2);
      if (iVar2 == 0) break;
    } while (iVar3 != param_3 + param_2 + -1);
  }
  iVar1 = iVar1 + -3;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *param_4 = uVar4;
  return iVar1;
}


