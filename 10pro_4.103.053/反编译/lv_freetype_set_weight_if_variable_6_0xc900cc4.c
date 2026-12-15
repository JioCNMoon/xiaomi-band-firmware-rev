// lv_freetype_set_weight_if_variable_6 @ 0xc900cc4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c900924) */
/* WARNING: Removing unreachable block (ram,0x0c90095a) */

void lv_freetype_set_weight_if_variable_6(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char acStack_40 [4];
  undefined *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == iRam201196c4) {
    if (iVar3 != 0) {
      iVar2 = FUN_0c8f3078();
      *(char *)(iVar3 + 9) = (char)iVar2;
      func_0x0c596e18(auStack_50,0,0x38);
      uStack_4c = 3;
      uStack_48 = 10;
      uStack_44 = 0x2ccd702c;
      uStack_20 = 1;
      puStack_3c = &UNK_0c90da5d;
      if ((iVar2 == 0) || (iVar3 = FUN_0c8a68b8(), iVar3 != 0)) {
        FUN_0c90efc4(3);
      }
      else {
        FUN_0c90ec30(auStack_50);
      }
      FUN_0c8ffdf0();
      FUN_0c8ffe78();
    }
    FUN_0c8f7474(9,0);
    FUN_0ca4ef40(6,0,0x2cc4ebe0,0x2ccd6b9c,0x2ce056d0);
    if (iRam201196c4 != 0) {
      uStack_48 = 0;
      uStack_28 = 0;
      iVar3 = FUN_0c287824(0x2ce0b444,0,&uStack_28,1);
      if (iVar3 < 0) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        uStack_44 = *puVar1;
        uStack_48 = 0x2ce056d0;
        FUN_0ca4ef40(3,0,0x2ccd70c0,0x2ccd6b9c);
      }
      FUN_0ca61a5c(1,&uStack_28);
      uStack_38 = uStack_28;
      uStack_34 = uStack_24;
      FUN_0c9005fc(acStack_40,9);
      if (acStack_40[0] == '\0') {
        uStack_44 = 3;
        uStack_30 = 3;
      }
      else {
        uStack_44 = 2;
        uStack_30 = 2;
      }
      uStack_48 = 0x2ce056d0;
      FUN_0ca4ef40(6,0,0x2ccd70fc,0x2ccd6b9c);
      FUN_0c287554(iVar3,&uStack_38,uRam2ce0b448);
      FUN_0c2874e0(iVar3);
      return;
    }
  }
  return;
}


