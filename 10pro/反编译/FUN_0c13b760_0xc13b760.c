// FUN_0c13b760 @ 0xc13b760  (thumb)

undefined4 FUN_0c13b760(int param_1,undefined2 *param_2,uint *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0xe4);
  if (*param_3 < 2) {
    *param_3 = 0;
  }
  else {
    if (*(char *)(*(int *)(param_1 + 4) + 0x2b) != '\x04') {
      return 0xffffff95;
    }
    *param_2 = 1;
    uVar5 = *param_3;
    if (2 < uVar5) {
      cVar1 = *(char *)(iVar4 + 0x2a);
      if (cVar1 != '\0') {
        iVar4 = iVar4 + 0x70;
        iVar2 = func_0x0c4c85b0(iVar4);
        uVar5 = uVar5 - 2;
        uVar3 = (cVar1 == '\x02') + 1 + iVar2;
        if (uVar3 <= uVar5) {
          uVar5 = uVar3;
        }
        if (cVar1 == '\x02') {
          *(undefined1 *)(param_2 + 1) = 0;
          FUN_0c130ab8((int)param_2 + 3,iVar4,uVar5 - 1,0,param_4);
        }
        else {
          FUN_0c130ab8(param_2 + 1,iVar4,uVar5,uVar3,param_4);
        }
        *param_3 = uVar5 + 2;
        return 0;
      }
      *param_3 = 2;
    }
  }
  return 0;
}


