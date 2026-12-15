// FUN_0c181680 @ 0xc181680  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c181680(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  iVar2 = func_0x0c195bfc(0x2cd86f38);
  if (iVar2 == 1) {
    iVar2 = func_0x0c195dac(param_2);
    iVar3 = func_0x0c19615c(param_2);
    if (iVar2 == 0x19) {
      if (*(int *)(iVar3 + 0x44) != 0) {
        piVar5 = *(int **)(iVar3 + 0x34);
        iVar2 = *piVar5;
        if (iVar2 != 0) {
          iVar6 = 0;
          do {
            iVar2 = FUN_0c17a280(iVar2,0x2cd03408);
            if (iVar2 == 0) {
              return;
            }
            if (*(char *)*piVar5 == '\0') {
              return;
            }
            piVar1 = (int *)(*(int *)(iVar3 + 0x3c) + iVar6);
            iVar6 = iVar6 + 4;
            if (*piVar1 << 0x15 < 0) {
              uVar4 = *(uint *)(iVar3 + 0x44);
              if (uVar4 != 0) {
                uVar4 = FUN_0c13f554(iVar3);
                uVar4 = uVar4 / *(uint *)(iVar3 + 0x44);
              }
              (*(code *)0x2c6f1d)(param_2,uVar4);
              return;
            }
            piVar5 = piVar5 + 1;
            iVar2 = *piVar5;
          } while (iVar2 != 0);
        }
      }
    }
    else {
      switch(iVar2) {
      case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 4:
      case 5:
      case 7:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x11:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 8:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x10:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x2f:
      case 0x30:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  }
  return;
}


