// FUN_0c9136f0 @ 0xc9136f0  (thumb)

undefined4 FUN_0c9136f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  
  iVar1 = FUN_0ca53f70(param_1,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
LAB_0c913700:
    uVar2 = 1;
  }
  else {
    iVar1 = func_0x0c5975d8(param_1);
    pcVar3 = (char *)FUN_0ca57fd4(iVar1 + 1);
    if (pcVar3 != (char *)0x0) {
      func_0x0c596378(pcVar3,param_1);
      puVar4 = (undefined1 *)FUN_0ca4eed4(pcVar3,0x2f);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
        iVar1 = FUN_0ca53f70(pcVar3,0);
        if ((iVar1 != 0) && (iVar1 = func_0x0c5975d8(pcVar3), 1 < iVar1 + 1U)) {
          pcVar6 = pcVar3;
          do {
            pcVar6 = pcVar6 + 1;
            if ((*pcVar6 == '/') || (*pcVar6 == '\0')) {
              *pcVar6 = '\0';
              iVar5 = FUN_0ca53f70(pcVar3,0);
              if ((iVar5 != 0) && (iVar5 = FUN_0ca27f7c(pcVar3,0x1ed), iVar5 == -1))
              goto LAB_0c913782;
              *pcVar6 = '/';
            }
          } while (pcVar6 != pcVar3 + iVar1);
        }
        FUN_0ca57f88(pcVar3);
        goto LAB_0c913700;
      }
LAB_0c913782:
      FUN_0ca57f88(pcVar3);
    }
    uVar2 = 0;
  }
  return uVar2;
}


