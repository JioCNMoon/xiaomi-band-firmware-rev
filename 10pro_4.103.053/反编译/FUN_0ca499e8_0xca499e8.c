// FUN_0ca499e8 @ 0xca499e8  (thumb)

void FUN_0ca499e8(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iStack_1c;
  
  uVar4 = param_2;
  iVar3 = param_1;
  if (param_2 == 0) {
    return;
  }
  do {
    while (iVar1 = FUN_0ca423a0(iVar3,uVar4,2), iVar1 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      uVar5 = param_2;
      iVar1 = param_1;
      if (*piVar2 != 4) {
        do {
          iVar3 = FUN_0ca423a0(iVar1,uVar5,0);
          while (-1 < iVar3) {
            uVar5 = uVar5 - iVar3;
            iVar1 = iVar1 + iVar3;
            if (uVar5 == 0) {
              return;
            }
            iVar3 = FUN_0ca423a0(iVar1,uVar5,0);
          }
          piVar2 = (int *)FUN_0ca40254();
        } while (*piVar2 == 4);
        do {
          iVar3 = FUN_0ca61524();
          uVar4 = param_2;
          if (3 < param_2) {
            uVar4 = 4;
          }
          iStack_1c = (iVar3 - param_2) * 0x61c88647;
          func_0x0cbbb388(param_1,&iStack_1c,uVar4);
          param_2 = param_2 - uVar4;
          param_1 = param_1 + uVar4;
        } while (param_2 != 0);
        return;
      }
    }
    uVar4 = uVar4 - iVar1;
    iVar3 = iVar3 + iVar1;
  } while (uVar4 != 0);
  return;
}


