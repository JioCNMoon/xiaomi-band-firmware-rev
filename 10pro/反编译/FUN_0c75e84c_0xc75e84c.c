// FUN_0c75e84c @ 0xc75e84c  (thumb)

void FUN_0c75e84c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  byte bVar3;
  short *psVar4;
  char cVar5;
  
  if (param_1 != 0) {
    if ((*(byte *)(param_3 + 0x11) & 1) == 0) {
      cVar5 = -0x7e;
    }
    else {
      cVar5 = '\x02';
    }
    if (*(char *)(param_3 + 0x10) != '\0') {
      bVar3 = 0;
      psVar4 = (short *)(param_3 + 6);
      do {
        for (psVar2 = *(short **)(*piRam2013c3bc + 8); psVar2 != (short *)0x0;
            psVar2 = *(short **)(psVar2 + -2)) {
          if ((char)psVar2[5] == cVar5) {
            for (iVar1 = *(int *)*piRam2013c3bc;
                (iVar1 != 0 && (*(short *)(iVar1 + 0x28) != *psVar2)); iVar1 = *(int *)(iVar1 + -4))
            {
            }
            iVar1 = FUN_0c73f378(iVar1 + 0x20,param_3 + 0x18);
            if ((iVar1 != 0) && (psVar2[6] == 0)) {
              if (*(short *)(param_3 + 2) == 0) {
                psVar2[6] = *psVar4;
              }
              else {
                FUN_0c75e678(psVar2);
              }
              goto LAB_0c75e8ce;
            }
          }
        }
        psVar2 = (short *)ctrl_data_init(4);
        psVar2[0] = 0;
        psVar2[1] = 0;
        *psVar2 = *psVar4;
        FUN_0c745bbc();
LAB_0c75e8ce:
        bVar3 = bVar3 + 1;
        psVar4 = psVar4 + 1;
      } while (bVar3 < *(byte *)(param_3 + 0x10));
    }
  }
  status_init(param_3);
  return;
}


