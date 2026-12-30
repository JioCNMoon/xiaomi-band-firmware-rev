// FUN_0c7225c4 @ 0xc7225c4  (thumb)

int FUN_0c7225c4(void)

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
  
  if ((int)((uint)bRam200defe4 << 0x1b) < 0) {
    uVar10 = 0x3c;
    pcVar2 = (char *)hidd_receive_report_cb(300);
    iVar8 = 0x1e;
    uVar9 = 0x3c;
    iVar7 = 0x200e1784;
  }
  else {
    uVar10 = 0x46;
    uVar9 = 0x46;
    pcVar2 = (char *)hidd_receive_report_cb(0x15e);
    iVar8 = 0x23;
    iVar7 = 0x200e17c0;
  }
  if (pcVar2 == (char *)0x0) {
    return 4;
  }
  uStack_22 = uVar9;
  iVar3 = FUN_0c641f2c(0x2cc22240,pcVar2,&uStack_22);
  if (iVar3 == 0) {
    if (uStack_22 == uVar9) {
      func_0x0c4c8db0(iVar7,pcVar2,uVar10);
    }
    else {
      uVar4 = FUN_0c714708(0x2cc281ec);
      if (1 < uVar4) {
        FUN_0c6427d0(0x2cc282a4,0x2cd9ecb0,uVar9,uStack_22);
      }
      if (uStack_22 == 0x110) {
        uVar4 = FUN_0c714708(0x2cc281ec);
        if (1 < uVar4) {
          FUN_0c6427d0(0x2cc282d0,0x2cd9ecb0);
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
        uVar4 = FUN_0c714708(0x2cc281ec);
        if (1 < uVar4) {
          FUN_0c6427d0(0x2cc282f8,0x2cd9ecb0);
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
      iVar3 = FUN_0c641f74(0x2cc22240,iVar7,uVar9);
    }
  }
  FUN_0c5f9cf0(pcVar2);
  return iVar3;
}


