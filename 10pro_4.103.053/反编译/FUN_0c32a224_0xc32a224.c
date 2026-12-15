// FUN_0c32a224 @ 0xc32a224  (thumb)

undefined4 FUN_0c32a224(char *param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puStack_21c;
  undefined1 auStack_218 [256];
  char acStack_118 [260];
  
  func_0x0c596e18(acStack_118,0,0x100);
  puStack_21c = auStack_218;
  uVar1 = FUN_0ca4ecfc(puStack_21c,param_1,0x100);
  if (uVar1 < 0x101) {
    if (*param_1 == '/') {
      func_0x0c596378(acStack_118,0x2cbef188);
    }
    uVar6 = 1;
LAB_0c32a25c:
    do {
      pcVar2 = (char *)FUN_0ca4ec34(&puStack_21c,0x2cbef188);
      while( true ) {
        if (pcVar2 == (char *)0x0) {
          return uVar6;
        }
        if (*pcVar2 == '\0') goto LAB_0c32a25c;
        if (acStack_118[0] != '\0') {
          FUN_0ca4ee80(acStack_118,0x2cbef188);
        }
        FUN_0ca4ee80(acStack_118,pcVar2);
        iVar3 = FUN_0ca27f7c(acStack_118,0x1ff);
        if (iVar3 == -1) break;
        pcVar2 = (char *)FUN_0ca4ec34(&puStack_21c,0x2cbef188);
        uVar6 = 0;
      }
      piVar4 = (int *)FUN_0ca40254();
    } while (*piVar4 == 0x11);
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x24;
  }
  return 0xffffffff;
}


