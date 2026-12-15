// FUN_0c8a2ff8 @ 0xc8a2ff8  (thumb)

int FUN_0c8a2ff8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0c597308(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0c597628(0x200eb140,iVar1);
  }
  uVar3 = func_0x0c595b18(iVar1);
  if (uVar3 <= param_3) {
    return 0;
  }
  iVar4 = func_0x0c597308(iVar1);
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = param_3 - 1;
  if (param_3 != 0) {
    do {
      iVar4 = func_0x0c597628(iVar1);
      iVar5 = iVar5 + -1;
      if (iVar4 == 0) {
        return 0;
      }
    } while (iVar5 != -1);
    return iVar4;
  }
  return iVar4;
}


