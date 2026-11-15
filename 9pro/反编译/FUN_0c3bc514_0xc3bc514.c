//  @ 0xc3bc514  (thumb)

void FUN_0c3bc514(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  byte bVar4;
  
  iVar3 = func_0x0c1c098c(0x2c68da18);
  if (iVar3 == 1) {
    iVar3 = *(int *)(param_2 + 4);
    bVar4 = *(byte *)(param_2 + 8) & 0x7f;
    if (bVar4 == 0x2b) {
      if ((*(char *)(iVar3 + 0x28) == '\0') &&
         (*(undefined1 *)(iVar3 + 0x28) = 1, *(int *)(iVar3 + 0x24) == 0)) {
        sVar1 = *(short *)(iVar3 + 0x1a);
        sVar2 = *(short *)(iVar3 + 0x16);
        func_0x0c1c2e8a(iVar3,0x68,
                        (int)((short)((*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14)) /
                             -0x14),0x20,param_4);
        func_0x0c1c2e8a(iVar3,0x69,(int)((short)((sVar1 + 1) - sVar2) / -0x14),0x20);
      }
    }
    else if (bVar4 == 1) {
      if (*(int *)(iVar3 + 0x24) != 0) {
        func_0x0c1bef54(*(int *)(iVar3 + 0x24),0x20);
      }
    }
    else if (((bVar4 == 8) || (bVar4 == 3)) && (*(int *)(iVar3 + 0x24) != 0)) {
      func_0x0c1bef78(*(int *)(iVar3 + 0x24),0x20);
    }
  }
  return;
}


