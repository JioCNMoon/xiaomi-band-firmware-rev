// FUN_0cabd570 @ 0xcabd570  (thumb)

int FUN_0cabd570(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  undefined4 uVar10;
  ushort uStack_22;
  
  if ((int)((uint)bRam200cebe4 << 0x1b) < 0) {
    uVar10 = 0x3c;
    pcVar2 = (char *)FUN_0c914ed4(300);
    iVar8 = 0x1e;
    uVar9 = 0x3c;
    iVar7 = 0x200ef1f4;
  }
  else {
    uVar10 = 0x46;
    uVar9 = 0x46;
    pcVar2 = (char *)FUN_0c914ed4(0x15e);
    iVar8 = 0x23;
    iVar7 = 0x200ef230;
  }
  if (pcVar2 == (char *)0x0) {
    return 4;
  }
  uStack_22 = uVar9;
  iVar3 = FUN_0c1e7640(0x2cd07544,pcVar2,&uStack_22);
  if (iVar3 == 0) {
    if (uStack_22 == uVar9) {
      func_0x0cbbb388(iVar7,pcVar2,uVar10);
    }
    else {
      uVar4 = FUN_0caaf2b4(0x2cd0d208);
      if (1 < uVar4) {
        FUN_0c1e805c(0x2cd0d2c0,0x2ce47100,uVar9,uStack_22);
      }
      if (uStack_22 == 0x110) {
        uVar4 = FUN_0caaf2b4(0x2cd0d208);
        if (1 < uVar4) {
          FUN_0c1e805c(0x2cd0d2ec,0x2ce47100);
        }
        if (uStack_22 >> 2 != 0) {
          pcVar5 = pcVar2;
          do {
            if (pcVar5[2] != '\0') {
              iVar6 = 0;
              iVar3 = iVar7;
              do {
                iVar1 = iVar6 * 2;
                iVar6 = iVar6 + 1;
                if (*(char *)(iVar7 + iVar1) == *pcVar5) {
                  *(char *)(iVar3 + 1) = pcVar5[2];
                  break;
                }
                iVar3 = iVar3 + 2;
              } while (iVar6 < iVar8);
            }
            pcVar5 = pcVar5 + 4;
          } while (pcVar2 + (uint)(uStack_22 >> 2) * 4 != pcVar5);
        }
      }
      else {
        uVar4 = FUN_0caaf2b4(0x2cd0d208);
        if (1 < uVar4) {
          FUN_0c1e805c(0x2cd0d314,0x2ce47100);
        }
        if (uStack_22 >> 1 != 0) {
          pcVar5 = pcVar2;
          do {
            if (pcVar5[1] != '\0') {
              iVar6 = 0;
              iVar3 = iVar7;
              do {
                iVar1 = iVar6 * 2;
                iVar6 = iVar6 + 1;
                if (*(char *)(iVar7 + iVar1) == *pcVar5) {
                  *(char *)(iVar3 + 1) = pcVar5[1];
                  break;
                }
                iVar3 = iVar3 + 2;
              } while (iVar6 < iVar8);
            }
            pcVar5 = pcVar5 + 2;
          } while (pcVar2 + (uint)(uStack_22 >> 1) * 2 != pcVar5);
        }
      }
      iVar3 = FUN_0c1e76d4(0x2cd07544,iVar7,uVar9);
    }
  }
  FUN_0c914ef4(pcVar2);
  return iVar3;
}


