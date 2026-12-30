// FUN_0c712ddc @ 0xc712ddc  (thumb)

int FUN_0c712ddc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc21a78,param_2,param_7);
  }
  iVar2 = FUN_0c717e94(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc210fc);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc2173c,0x2cd9dd10,param_1);
    }
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_0c711ee8(*(undefined4 *)(iVar2 + 0x168),param_2,param_3,param_4,param_5,param_6,
                         param_7,param_8,param_9);
    if (iVar3 == 0) {
      iVar2 = *(int *)(iVar2 + 0x168);
      if (*(char *)(iVar2 + 0xc) == '\0') {
        FUN_0c712358(iVar2);
        return 0;
      }
      uVar1 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar1) {
        iVar4 = 0;
        for (iVar5 = *(int *)(*(int *)(iVar2 + 0x10) + 4); *(int *)(iVar2 + 0x10) != iVar5;
            iVar5 = *(int *)(iVar5 + 4)) {
          iVar4 = iVar4 + 1;
        }
        FUN_0c6427d0(0x2cc21a3c,0x2cd9dd40,iVar4);
      }
      if ((*(int *)(iVar2 + 0x14) != 0) && (*(int *)(*(int *)(iVar2 + 0x14) + 0x28) != 0)) {
        FUN_0c7120bc();
      }
    }
  }
  return iVar3;
}


