// FUN_0c4709a4 @ 0xc4709a4  (thumb)

int FUN_0c4709a4(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c3ff2fc();
  FUN_0c130d20(6,0x2cb9fe84,0x2cb60da8,0x2cd222e8,iVar1 + 0x60);
  iVar6 = param_1;
  FUN_0c130d20(6,0x2cb9fea0,0x2cb60da8,0x2cd222e8,param_1);
  iVar2 = func_0x0c4c85b0(param_1);
  if (iVar2 != 0) {
    iVar5 = 0;
    pcVar4 = (char *)(param_1 + -1);
    pcVar3 = pcVar4 + iVar2;
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '0') {
        iVar5 = iVar5 + 1;
      }
    } while (pcVar4 != pcVar3);
    if (iVar2 != iVar5) {
      iVar1 = FUN_0c9fe49c(param_1,iVar1 + 0x60);
      if (iVar1 == 0) {
        FUN_0c130d20(6,0x2cb9fee4,0x2cb60da8,0x2cd222e8,iVar6);
        return 0;
      }
      if (iVar1 == 1) {
        FUN_0c130d20(6,0x2cb9fef8,0x2cb60da8,0x2cd222e8,iVar6);
        return 1;
      }
      FUN_0c130d20(6,0x2cb9ff0c,0x2cb60da8,0x2cd222e8,iVar6);
      return iVar1;
    }
  }
  FUN_0c130d20(6,0x2cb9febc,0x2cb60da8,0x2cd222e8,iVar6);
  return 1;
}


