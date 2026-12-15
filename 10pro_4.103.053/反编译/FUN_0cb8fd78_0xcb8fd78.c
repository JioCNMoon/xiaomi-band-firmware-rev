// FUN_0cb8fd78 @ 0xcb8fd78  (thumb)

void FUN_0cb8fd78(int param_1,int param_2)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = iRam2014f97c;
  if (iRam2014f97c != 0) {
    do {
      while( true ) {
        iVar3 = *(int *)(iVar5 + -4);
        if (param_1 != 0) {
          iVar6 = FUN_0cb88ec4(param_1,iVar5);
          iVar4 = iVar3;
          while (iVar3 = iVar4, iVar6 == 0) {
            if (iVar3 == 0) {
              return;
            }
            iVar4 = *(int *)(iVar3 + -4);
            iVar6 = FUN_0cb88ec4(param_1,iVar3);
            iVar5 = iVar3;
          }
        }
        if (*(short **)(iVar5 + 0x10) != (short *)0x0) break;
LAB_0cb8fe50:
        FUN_0cb5f1e4(0x2cd73ce0,iVar5,*(undefined1 *)(iVar5 + 0xc));
        FUN_0cb8e5ec(iVar5,1);
        iVar5 = iVar3;
        if (iVar3 == 0) {
          return;
        }
      }
      psVar1 = *(short **)(iVar5 + 0x10);
      do {
        while (psVar2 = *(short **)(psVar1 + -2), (char)psVar1[1] < '\0') {
          if (((param_2 != 0) && (*psVar1 != 0)) && (*(char *)((int)psVar1 + 3) != '\x03')) {
            FUN_0cb99b10();
            *(undefined1 *)((int)psVar1 + 3) = 0;
          }
          iVar4 = *(int *)(iVar5 + 0x18);
          while (iVar4 != 0) {
            while (iVar6 = *(int *)(iVar4 + -4), *(short **)(iVar4 + 4) != psVar1) {
              iVar4 = iVar6;
              if (iVar6 == 0) goto LAB_0cb8fe18;
            }
            FUN_0cb5ff10(iVar5 + 0x18,iVar4);
            FUN_0cbb5f4c(iVar4 + -4);
            iVar4 = iVar6;
          }
LAB_0cb8fe18:
          FUN_0cb5ff10(iVar5 + 0x10,psVar1);
          FUN_0cb5f1e4(0x2cd73d18,psVar1,(char)psVar1[1]);
          FUN_0cbb5f4c(psVar1 + -2);
          psVar1 = psVar2;
          if (psVar2 == (short *)0x0) goto LAB_0cb8fdc4;
        }
        psVar1 = psVar2;
      } while (psVar2 != (short *)0x0);
LAB_0cb8fdc4:
      if (*(int *)(iVar5 + 0x10) == 0) goto LAB_0cb8fe50;
      iVar5 = iVar3;
    } while (iVar3 != 0);
  }
  return;
}


