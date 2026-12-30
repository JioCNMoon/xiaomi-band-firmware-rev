// FUN_0c4f7a20 @ 0xc4f7a20  (thumb)

int FUN_0c4f7a20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar2 = (int)param_1 + 5;
    iVar3 = iVar2 + *param_1 * 0x12;
    iVar1 = *param_1 * 0x12;
    if (iVar1 != 0) {
      do {
        iVar1 = FUN_0c4f7726(iVar2,param_2,param_3,iVar1,param_4);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar2 = iVar2 + 0x12;
        iVar1 = 0;
      } while (iVar2 != iVar3);
    }
  }
  return 0;
}


