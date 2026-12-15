// FUN_0ca5a6d4 @ 0xca5a6d4  (thumb)

undefined4 FUN_0ca5a6d4(int param_1,undefined2 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xec);
  if (*param_3 < 2) {
    *param_3 = 0;
  }
  else {
    if (*(char *)(*(int *)(param_1 + 4) + 0x37) != '\x04') {
      return 0xffffff95;
    }
    *param_2 = 1;
    if (2 < *param_3) {
      if (*(char *)(iVar2 + 0x36) == '\0') {
        *param_3 = 2;
      }
      else {
        iVar4 = iVar2 + 0x78;
        iVar1 = func_0x0cbbb1f8(iVar4);
        uVar3 = (*(char *)(iVar2 + 0x36) == '\x02') + 1 + iVar1;
        if (*param_3 - 2 <= uVar3) {
          uVar3 = *param_3 - 2;
        }
        if (*(char *)(iVar2 + 0x36) == '\x02') {
          *(undefined1 *)(param_2 + 1) = 0;
          FUN_0ca4ecfc((int)param_2 + 3,iVar4,uVar3 - 1);
        }
        else {
          FUN_0ca4ecfc(param_2 + 1,iVar4,uVar3);
        }
        *param_3 = uVar3 + 2;
      }
    }
  }
  return 0;
}


