// FUN_0c21792c @ 0xc21792c  (thumb)

void FUN_0c21792c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  
  iVar2 = *(int *)(iRam200cacd0 + 0x44) + 8;
  iVar1 = FUN_0c3d5d80(iVar2);
  pcVar3 = *(char **)(iVar1 + 100);
  for (uVar4 = 0; uVar4 < *(uint *)(iVar1 + 0x60); uVar4 = uVar4 + 1) {
    if (*pcVar3 != '\0') {
      *(undefined4 *)(pcVar3 + 0x10) = param_1;
      FUN_0c468ab4(iVar2,iVar1,param_3,*pcVar3,param_4);
    }
    pcVar3 = pcVar3 + 0x14;
  }
  return;
}


