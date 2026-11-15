//  @ 0xc323f0c  (thumb)

void FUN_0c323f0c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  
  iVar2 = iRam200d5300;
  while (iVar3 = iVar2, iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + -4);
    if ((param_1 == 0) || (iVar1 = func_0x0c31690c(param_1,iVar3), iVar1 != 0)) {
      psVar5 = *(short **)(iVar3 + 0x10);
      while (psVar4 = psVar5, psVar4 != (short *)0x0) {
        psVar5 = *(short **)(psVar4 + -2);
        if (-1 < (char)psVar4[1]) {
          if ((param_2 != 0) && (*(char *)((int)psVar4 + 3) != '\x03')) {
            if (*psVar4 == 0) {
              FUN_0c323ab0(iVar3);
            }
            else {
              func_0x0c32a828();
            }
          }
          *(undefined1 *)((int)psVar4 + 3) = 0;
          FUN_0c3211ec(iVar3,psVar4);
          func_0x0c30ea04((undefined4 *)(iVar3 + 0x10),psVar4);
          func_0x0c070790(psVar4 + -2);
        }
      }
      if (*(int *)(iVar3 + 0x10) == 0) {
        FUN_0c31ef3c(iVar3,0);
        func_0x0c30ea04(0x200d5300,iVar3);
        func_0x0c070790(iVar3 + -4);
      }
    }
  }
  return;
}


