// FUN_0ca499ec @ 0xca499ec  (thumb)

void FUN_0ca499ec(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iStack_1c;
  
  uVar3 = param_2;
  iVar5 = param_1;
  do {
    while (iVar1 = FUN_0ca423a0(iVar5,uVar3,2), iVar1 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      uVar4 = param_2;
      iVar1 = param_1;
      if (*piVar2 != 4) {
        do {
          iVar5 = FUN_0ca423a0(iVar1,uVar4,0);
          while (-1 < iVar5) {
            uVar4 = uVar4 - iVar5;
            iVar1 = iVar1 + iVar5;
            if (uVar4 == 0) {
              return;
            }
            iVar5 = FUN_0ca423a0(iVar1,uVar4,0);
          }
          piVar2 = (int *)FUN_0ca40254();
        } while (*piVar2 == 4);
        do {
          iVar5 = FUN_0ca61524();
          uVar3 = param_2;
          if (3 < param_2) {
            uVar3 = 4;
          }
          iStack_1c = (iVar5 - param_2) * 0x61c88647;
          func_0x0cbbb388(param_1,&iStack_1c,uVar3);
          param_2 = param_2 - uVar3;
          param_1 = param_1 + uVar3;
        } while (param_2 != 0);
        return;
      }
    }
    uVar3 = uVar3 - iVar1;
    iVar5 = iVar5 + iVar1;
  } while (uVar3 != 0);
  return;
}


