// FUN_0c75b738 @ 0xc75b738  (thumb)

void FUN_0c75b738(int param_1,int param_2)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = iRam2013c2d4;
  if (iRam2013c2d4 != 0) {
    do {
      while( true ) {
        iVar3 = *(int *)(iVar5 + -4);
        if (param_1 != 0) {
          iVar6 = FUN_0c754bf4(param_1,iVar5);
          iVar4 = iVar3;
          while (iVar3 = iVar4, iVar6 == 0) {
            if (iVar3 == 0) {
              return;
            }
            iVar4 = *(int *)(iVar3 + -4);
            iVar6 = FUN_0c754bf4(param_1,iVar3);
            iVar5 = iVar3;
          }
        }
        if (*(short **)(iVar5 + 0x10) != (short *)0x0) break;
LAB_0c75b810:
        FUN_0c72a0f0(0x2cc81fcc,iVar5,*(undefined1 *)(iVar5 + 0xc));
        FUN_0c75a550(iVar5,1);
        iVar5 = iVar3;
        if (iVar3 == 0) {
          return;
        }
      }
      psVar1 = *(short **)(iVar5 + 0x10);
      do {
        while (psVar2 = *(short **)(psVar1 + -2), (char)psVar1[1] < '\0') {
          if (((param_2 != 0) && (*psVar1 != 0)) && (*(char *)((int)psVar1 + 3) != '\x03')) {
            FUN_0c764d04();
            *(undefined1 *)((int)psVar1 + 3) = 0;
          }
          iVar4 = *(int *)(iVar5 + 0x18);
          while (iVar4 != 0) {
            while (iVar6 = *(int *)(iVar4 + -4), *(short **)(iVar4 + 4) != psVar1) {
              iVar4 = iVar6;
              if (iVar6 == 0) goto LAB_0c75b7d8;
            }
            FUN_0c72af30(iVar5 + 0x18,iVar4);
            status_init(iVar4 + -4);
            iVar4 = iVar6;
          }
LAB_0c75b7d8:
          FUN_0c72af30(iVar5 + 0x10,psVar1);
          FUN_0c72a0f0(0x2cc82004,psVar1,(char)psVar1[1]);
          status_init(psVar1 + -2);
          psVar1 = psVar2;
          if (psVar2 == (short *)0x0) goto LAB_0c75b784;
        }
        psVar1 = psVar2;
      } while (psVar2 != (short *)0x0);
LAB_0c75b784:
      if (*(int *)(iVar5 + 0x10) == 0) goto LAB_0c75b810;
      iVar5 = iVar3;
    } while (iVar3 != 0);
  }
  return;
}


