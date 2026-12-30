// FUN_0c64df18 @ 0xc64df18  (thumb)

undefined4 FUN_0c64df18(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      iVar2 = FUN_0c2e8f5c(*(undefined4 *)(iVar3 + 0x30),param_1);
      if (iVar2 == 0) {
        if (param_2 == 1) {
          *(undefined1 *)(iVar3 + 0xb) = 0;
          FUN_0c223b84(*(undefined4 *)(iVar3 + 0x28),&UNK_0c70cbf1,
                       *(undefined4 *)(*(int *)(iVar3 + 0x30) + 0x50),
                       *(undefined4 *)(*(int *)(iVar3 + 0x30) + 0x54),0);
        }
        else if (param_2 == 2) {
          FUN_0c2239dc(*(undefined4 *)(iVar3 + 0x28));
        }
        *(char *)(iVar3 + 0xe) = (char)param_2;
        return 0;
      }
      piVar1 = (int *)(iVar3 + 4);
      iVar3 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  return 0xffffffff;
}


