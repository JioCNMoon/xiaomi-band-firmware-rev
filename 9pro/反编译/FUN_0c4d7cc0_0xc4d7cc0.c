// FUN_0c4d7cc0 @ 0xc4d7cc0  (thumb)

undefined4 FUN_0c4d7cc0(undefined4 param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined4 uStack_34;
  undefined2 auStack_30 [2];
  undefined4 uStack_2c;
  undefined2 auStack_28 [2];
  int iStack_24;
  
  if (*param_2 == '\a') {
    if (param_2[1] == '\x03') {
      uVar3 = FUN_0c4ca1c8(0x2c7b758c);
      if (3 < uVar3) {
        draw_alipay_select_list(0x2c7b7720);
      }
      if ((int)((uint)bRam200a1744 << 0x1b) < 0) {
        uVar12 = 0x1e;
        iVar11 = 0x1e;
        uVar7 = 0x3c;
        iVar10 = 0x200af054;
      }
      else {
        uVar12 = 0x23;
        uVar7 = 0x46;
        iVar11 = 0x23;
        iVar10 = 0x200af00c;
      }
      iVar4 = hula_hoop(uVar7);
      if (iVar4 != 0) {
        iVar9 = 0;
        do {
          *(undefined1 *)(iVar4 + iVar9 * 2) = *(undefined1 *)(iVar10 + iVar9 * 2);
          cVar6 = *(char *)(iVar10 + 1 + iVar9 * 2);
          if (cVar6 != '\0') {
            cVar6 = '\x01';
          }
          *(char *)(iVar4 + 1 + iVar9 * 2) = cVar6;
          iVar9 = iVar9 + 1;
        } while (iVar9 != iVar11);
        uStack_34 = 0;
        uStack_2c = 0;
        auStack_28[0] = uVar12;
        iStack_24 = iVar4;
        iVar10 = miwear_sar_rcvr_handler(param_2[1],6,auStack_28,8,&uStack_34,auStack_30,&uStack_2c)
        ;
        FUN_0c0e0aa0(iVar4);
        FUN_0c0e0aa0(uStack_2c);
        uVar7 = uStack_34;
        if (iVar10 == 0) {
          FUN_0c4cdc20(param_1,uStack_34,auStack_30[0],1,&UNK_0c557889);
          FUN_0c0e0aa0(uVar7);
          return 0;
        }
        iVar10 = FUN_0c4ca1c8(0x2c7b758c);
        if (iVar10 != 0) {
          draw_alipay_select_list(0x2c7b7744);
        }
        FUN_0c0e0aa0(uStack_34);
      }
    }
    else if (param_2[1] == '\x04') {
      uVar3 = FUN_0c4ca1c8(0x2c7b758c);
      if (3 < uVar3) {
        draw_alipay_select_list(0x2c7b76d0);
      }
      cVar6 = param_2[0xc];
      cVar1 = param_2[0xd];
      uVar3 = FUN_0c4ca1c8(0x2c7b758c);
      if (3 < uVar3) {
        uVar7 = 0x2c7b76c8;
        if (cVar1 != '\0') {
          uVar7 = 0x2c7b76c0;
        }
        draw_alipay_select_list(0x2c7b76f0,0x2c7b7d78,cVar6,uVar7);
      }
      pcVar5 = (char *)0x200af054;
      bVar2 = bRam200a1744 & 0x10;
      if ((bRam200a1744 & 0x10) == 0) {
        pcVar5 = (char *)0x200af00c;
        iVar10 = 0x23;
      }
      else {
        iVar10 = 0x1e;
      }
      pcVar8 = pcVar5;
      do {
        if (*pcVar8 == cVar6) {
          pcVar8[1] = cVar1;
          break;
        }
        pcVar8 = pcVar8 + 2;
      } while (pcVar5 + iVar10 * 2 != pcVar8);
      if (bVar2 == 0) {
        uVar7 = 0x46;
      }
      else {
        uVar7 = 0x3c;
      }
      scroll_to_page(0x2c7b1340,pcVar5,uVar7);
      return 0;
    }
  }
  return 0xffffffff;
}


