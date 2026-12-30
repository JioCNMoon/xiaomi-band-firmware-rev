// FUN_0c4d7b3c @ 0xc4d7b3c  (thumb)

int FUN_0c4d7b3c(void)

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
  
  if ((int)((uint)bRam200a1744 << 0x1b) < 0) {
    uVar10 = 0x3c;
    uVar9 = 0x3c;
    pcVar2 = (char *)hula_hoop(300);
    iVar8 = 0x1e;
    iVar7 = 0x200af054;
  }
  else {
    uVar10 = 0x46;
    pcVar2 = (char *)hula_hoop(0x15e);
    iVar8 = 0x23;
    uVar9 = 0x46;
    iVar7 = 0x200af00c;
  }
  if (pcVar2 == (char *)0x0) {
    return 4;
  }
  uStack_22 = uVar9;
  iVar3 = FUN_0c0e948c(0x2c7b1340,pcVar2,&uStack_22);
  if (iVar3 == 0) {
    if (uStack_22 == uVar9) {
      func_0x0c4349f0(iVar7,pcVar2,uVar10);
    }
    else {
      uVar4 = FUN_0c4ca1c8(0x2c7b758c);
      if (1 < uVar4) {
        draw_alipay_select_list(0x2c7b7644,0x2c7b7da8,uVar9,uStack_22);
      }
      if (uStack_22 == 0x110) {
        uVar4 = FUN_0c4ca1c8(0x2c7b758c);
        if (1 < uVar4) {
          draw_alipay_select_list(0x2c7b7670,0x2c7b7da8);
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
        uVar4 = FUN_0c4ca1c8(0x2c7b758c);
        if (1 < uVar4) {
          draw_alipay_select_list(0x2c7b7698,0x2c7b7da8);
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
      iVar3 = scroll_to_page(0x2c7b1340,iVar7,uVar9);
    }
  }
  FUN_0c0e0aa0(pcVar2);
  return iVar3;
}


