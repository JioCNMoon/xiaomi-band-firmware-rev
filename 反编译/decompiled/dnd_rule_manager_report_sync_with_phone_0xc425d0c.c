/* dnd_rule_manager_report_sync_with_phone @ 0xc425d0c */

/* WARNING: Removing unreachable block (ram,0x0c425c2e) */
/* WARNING: Removing unreachable block (ram,0x0c425b76) */
/* WARNING: Removing unreachable block (ram,0x0c425b80) */
/* WARNING: Removing unreachable block (ram,0x0c425b90) */
/* WARNING: Removing unreachable block (ram,0x0c425b9a) */
/* WARNING: Removing unreachable block (ram,0x0c425baa) */
/* WARNING: Removing unreachable block (ram,0x0c425c2c) */
/* WARNING: Removing unreachable block (ram,0x0c425b7e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dnd_rule_manager_report_sync_with_phone
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 uStack00000004;
  int iStack00000008;
  
  do {
    unaff_r11 = unaff_r11 + 1;
    uStack00000004 = in_r12;
    iStack00000008 = param_4;
    func_0x0c130d74(param_1,_DAT_0c425d58,_DAT_0c425d44,_DAT_0c425d40);
    if (unaff_r11 == 2) {
      return iRam0c425c4c;
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      iVar3 = func_0x0c42c9ac();
      if (iVar3 + 0x1c < unaff_r4) {
        if ((unaff_r6 & 3) == 0) {
          iVar3 = 0x1d - *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar3 = 0x1c - *(int *)(unaff_r7 + 0x14);
        }
        iVar5 = *(int *)(iRam0c425d5c + 8);
        iVar6 = 1;
        *(uint *)(unaff_r7 + 0x14) = unaff_r6;
        *(int *)(unaff_r7 + 0xc) = iVar3;
        do {
          if (iVar5 - iVar3 < iVar6) {
            if (unaff_r11 != 0) {
              return iRam0c425c4c;
            }
            return 0;
          }
          iVar1 = func_0x0c406714();
          if ((iVar1 == 1) &&
             (iVar2 = func_0x0c422e08(*(undefined4 *)(unaff_r7 + 0x14),3,iVar6), iVar2 != 0)) {
            func_0x0c130d74(6,uRam0c425c6c,uRam0c425c54,uRam0c425c50);
            uVar4 = *(undefined4 *)(iRam0c425c5c + (iVar2 + -1) * 4);
            iVar2 = iRam0c425c4c + unaff_r11 * 0x30;
            *(int *)(unaff_r7 + 0x10) = unaff_r11 * 0x30;
            *(int *)(iVar2 + 0x2c) = *(int *)(unaff_r7 + 0xc) + iVar6;
            uVar4 = func_0x0c125c8c(uVar4);
            func_0x0c12a910(iVar2,0x1e,uRam0c425c60,uVar4);
            uVar4 = func_0x0c125c8c(uRam0c425c64);
            func_0x0c12a910(*(int *)(unaff_r7 + 0x10) + 0x1e + iRam0c425c4c,0xe,uVar4,3);
            uStack00000004 = 3;
            unaff_r11 = unaff_r11 + 1;
            iStack00000008 = iVar1;
            func_0x0c130d74(6,uRam0c425c70,uRam0c425c54,uRam0c425c50);
            if (unaff_r11 == 2) {
              return iRam0c425c4c;
            }
          }
          iVar6 = iVar6 + 1;
        } while( true );
      }
      iVar3 = func_0x0c406714();
    } while ((iVar3 != 1) || (iVar3 = func_0x0c422e08(), iVar3 == 0));
    func_0x0c130d74(6,uRam0c425d3c,_DAT_0c425d44,_DAT_0c425d40);
    iVar5 = iRam0c425d4c;
    uVar4 = *(undefined4 *)(iRam0c425d48 + (iVar3 + -1) * 4);
    iVar3 = iRam0c425d4c + unaff_r11 * 0x30;
    *(int *)(iVar3 + 0x2c) = unaff_r4 - *(int *)(unaff_r7 + 0x14);
    uVar4 = func_0x0c125c8c(uVar4);
    func_0x0c12a910(iVar3,0x1e,uRam0c425d50,uVar4);
    uVar4 = func_0x0c125c8c(uRam0c425d54);
    func_0x0c12a910(unaff_r11 * 0x30 + 0x1e + iVar5,0xe,uVar4,2);
    in_r12 = 2;
    param_4 = *(int *)(unaff_r7 + 0x14);
    param_1 = 6;
  } while( true );
}

