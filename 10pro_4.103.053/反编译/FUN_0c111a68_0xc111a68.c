// FUN_0c111a68 @ 0xc111a68  (thumb)

undefined4 FUN_0c111a68(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar5 = *(int *)(param_1 + 0x20);
    iVar8 = 0;
    while (iVar6 = iVar5, iVar6 != 0) {
      iVar8 = iVar6;
      iVar5 = *(int *)(iVar6 + 0x1c);
    }
    if (iVar8 != 0) {
      *(undefined1 *)(iVar8 + 0x18) = 1;
    }
    *(int *)(param_1 + 0x24) = iVar8;
  }
  pcVar10 = *(char **)(param_1 + 0x24);
  if (pcVar10 == (char *)0x0) {
    return 0;
  }
  cVar1 = *(char *)(param_1 + 0x28);
  if (*pcVar10 == '\x01') {
    if (cVar1 == '\x01') {
      iRam20121990 = 0;
      if (*(int *)(pcVar10 + 0x10) == 0) {
LAB_0c111c1c:
        *(undefined1 *)(param_1 + 0x28) = 1;
        pcVar9 = *(char **)(param_1 + 0x20);
        pcVar4 = pcVar9;
        pcVar3 = pcVar9;
        do {
          pcVar2 = pcVar4;
          if (pcVar2 == (char *)0x0) {
LAB_0c111c4c:
            *(undefined4 *)(param_1 + 0x24) = 0;
            return 1;
          }
          if (pcVar10 == pcVar2) {
            if (pcVar2 == pcVar9) {
              *(undefined4 *)(param_1 + 0x20) = 0;
            }
            if (pcVar2 != pcVar9) {
              pcVar3[0x1c] = '\0';
              pcVar3[0x1d] = '\0';
              pcVar3[0x1e] = '\0';
              pcVar3[0x1f] = '\0';
            }
            if (*(int *)(pcVar2 + 0x14) != 0) {
              FUN_0c11199c(*(undefined1 *)(param_1 + 1));
            }
            FUN_0c11199c(*(undefined1 *)(param_1 + 1),pcVar2);
            goto LAB_0c111c4c;
          }
          pcVar4 = *(char **)(pcVar2 + 0x1c);
          pcVar3 = pcVar2;
        } while( true );
      }
      FUN_0c112900();
      iVar5 = FUN_0c0c26c8(*(undefined1 *)(param_1 + 1),
                           *(int *)(pcVar10 + 0xc) + *(int *)(pcVar10 + 4),
                           *(int *)(pcVar10 + 0x14) + *(int *)(pcVar10 + 0xc),
                           *(undefined4 *)(pcVar10 + 0x10),0);
      FUN_0c112902();
      if (iVar5 == 0) goto LAB_0c111c1c;
      if (iVar5 != 1) {
        FUN_0c0ed328(0,0x200c9989,0x200c997c,0x8de,iVar5);
        func_0x0c113ba4(0x200c997c,0x8de,0x200c9944);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    else {
      if (cVar1 != '\x03') {
        FUN_0c0ed328(0,0x200c99fa,0x200c997c,0x8fc,cVar1);
        func_0x0c113ba4(0x200c997c,0x8fc,0x200c9944);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iRam20121990 = iRam20121990 + 1;
      FUN_0c112900();
      iVar5 = FUN_0c0c276c(*(undefined1 *)(param_1 + 1),0);
      FUN_0c112902();
      if (iVar5 == 0) goto LAB_0c111c1c;
      if (iVar5 != 1) {
        FUN_0c0ed328(0,0x200c99bf,0x200c997c,0x8f5,iVar5,
                     *(int *)(pcVar10 + 4) + *(int *)(pcVar10 + 0xc),*(undefined4 *)(pcVar10 + 0x10)
                    );
        func_0x0c113ba4(0x200c997c,0x8f5,0x200c9944);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    uVar7 = 3;
  }
  else {
    if (cVar1 == '\x01') {
      iRam20121990 = 0;
      FUN_0c112900();
      iVar5 = FUN_0c0c2590(*(undefined1 *)(param_1 + 1),*(undefined4 *)(pcVar10 + 4),
                           *(undefined4 *)(pcVar10 + 8),0);
      FUN_0c112902();
      if (iVar5 == 0) goto LAB_0c111c1c;
      if (iVar5 != 1) {
        FUN_0c0ed328(0,0x200c9a23,0x200c997c,0x91e,iVar5);
        func_0x0c113ba4(0x200c997c,0x91e,0x200c9944);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    else {
      if (cVar1 != '\x06') {
        FUN_0c0ed328(0,0x200c99fa,0x200c997c,0x93c,cVar1);
        func_0x0c113ba4(0x200c997c,0x93c,0x200c9944);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iRam20121990 = iRam20121990 + 1;
      FUN_0c112900();
      iVar5 = FUN_0c0c2624(*(undefined1 *)(param_1 + 1),0);
      FUN_0c112902();
      if (iVar5 == 0) goto LAB_0c111c1c;
      if (iVar5 != 1) {
        FUN_0c0ed328(0,0x200c9a59,0x200c997c,0x936,iVar5,*(undefined4 *)(pcVar10 + 4),
                     *(undefined4 *)(pcVar10 + 8));
        func_0x0c113ba4(0x200c997c,0x936,0x200c9944);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    uVar7 = 6;
  }
  *(undefined1 *)(param_1 + 0x28) = uVar7;
  return 1;
}


