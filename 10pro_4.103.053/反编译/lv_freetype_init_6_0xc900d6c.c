// lv_freetype_init_6 @ 0xc900d6c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c900920) */
/* WARNING: Removing unreachable block (ram,0x0c900924) */
/* WARNING: Removing unreachable block (ram,0x0c900950) */
/* WARNING: Removing unreachable block (ram,0x0c900980) */
/* WARNING: Removing unreachable block (ram,0x0c900952) */

void lv_freetype_init_6(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  char acStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 8) == '@')) {
    bVar1 = *(int *)(param_1 + 0x10) == 1;
    if ((bool)*(char *)(iRam201196c4 + 4) != bVar1) {
      *(bool *)(iRam201196c4 + 4) = bVar1;
      FUN_0c8f7474(9,0);
      uStack_18 = 0x2ce056d0;
      FUN_0ca4ef40(6,0,0x2cc4ebe0,0x2ccd6b9c);
      if (iRam201196c4 != 0) {
        uStack_28 = 0;
        iVar2 = FUN_0c287824(0x2ce0b444,0,&uStack_28,1,0);
        if (iVar2 < 0) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2ccd70c0,0x2ccd6b9c,0x2ce056d0,*puVar3);
        }
        FUN_0ca61a5c(1,&uStack_28);
        uStack_38 = uStack_28;
        uStack_34 = uStack_24;
        FUN_0c9005fc(acStack_40,4);
        uStack_30 = acStack_40[0] == '\0';
        FUN_0ca4ef40(6,0,0x2ccd70fc,0x2ccd6b9c,0x2ce056d0,uStack_30);
        FUN_0c287554(iVar2,&uStack_38,uRam2ce0b448);
        FUN_0c2874e0(iVar2);
        return;
      }
    }
    return;
  }
  return;
}


