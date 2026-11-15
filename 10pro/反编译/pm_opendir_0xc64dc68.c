// pm_opendir @ 0xc64dc68  (FUN_0c3a2658)

void pm_opendir(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar2 = func_0x0c2e8f5c(*(undefined4 *)(iVar3 + 0x30),param_1);
      if (iVar2 == 0) {
        func_0x0c223b84(*(undefined4 *)(iVar3 + 0x2c),&UNK_0c70cc05,0x5dc,0,0);
        return;
      }
      piVar1 = (int *)(iVar3 + 4);
      iVar3 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  return;
}


