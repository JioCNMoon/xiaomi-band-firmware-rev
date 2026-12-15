// FUN_0c814bf4 @ 0xc814bf4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7f6e) */
/* WARNING: Removing unreachable block (ram,0x0c8f7e92) */
/* WARNING: Removing unreachable block (ram,0x0c8f7efc) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f36) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f00) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f66) */
/* WARNING: Removing unreachable block (ram,0x0c8f7e98) */
/* WARNING: Removing unreachable block (ram,0x0c8f7ea2) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f6a) */
/* WARNING: Removing unreachable block (ram,0x0c8f896c) */
/* WARNING: Removing unreachable block (ram,0x0c8f89ec) */
/* WARNING: Removing unreachable block (ram,0x0c8f89a6) */
/* WARNING: Removing unreachable block (ram,0x0c8f89b6) */
/* WARNING: Removing unreachable block (ram,0x0c8f89be) */
/* WARNING: Removing unreachable block (ram,0x0c8f89ce) */
/* WARNING: Removing unreachable block (ram,0x0c8f89d0) */
/* WARNING: Removing unreachable block (ram,0x0c8f89bc) */
/* WARNING: Removing unreachable block (ram,0x0c8f89d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f89d8) */
/* WARNING: Removing unreachable block (ram,0x0c8f89de) */
/* WARNING: Removing unreachable block (ram,0x0c8f89e4) */
/* WARNING: Removing unreachable block (ram,0x0c8f7f04) */

void FUN_0c814bf4(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_1a8 [392];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  cVar1 = *(char *)(param_1 + 8);
  if (cVar1 == '?') {
    iRam20114c30 = *(int *)(param_1 + 4);
    if ((cRam20114c28 == '\0') && (iRam20114c30 != 0)) {
      cRam20114c34 = 0x24;
      FUN_0c8f8d24(0x20114c2c);
      iRam20114c30 = 0;
    }
    else if ((iRam201150cc != 0) &&
            (FUN_0c815028(0x20114c18,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14)
                         ), 399 < (iRam20114c24 - iRam20114c20 & uRam20114c1c))) {
      FUN_0c816158();
      iVar3 = FUN_0c816158();
      *(int *)(iVar3 + 0x608) = *(int *)(iVar3 + 0x608) + 1;
      FUN_0c815070(0x20114c18,auStack_1a8,400);
      if ((cRam20114c28 != '\0') && (piVar2 = (int *)FUN_0c8171cc(), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x44))(piVar2,auStack_1a8,400);
      }
    }
  }
  else if (cVar1 == '>') {
    iVar3 = FUN_0c816158();
    *(undefined4 *)(iVar3 + 0x608) = 0;
    if (cRam20114c28 == '\0') {
      iRam20114c30 = *(undefined4 *)(param_1 + 4);
      cRam20114c34 = 0x24;
      FUN_0c8f8d24(0x20114c2c);
      iRam20114c30 = 0;
    }
    else if (*(int *)(param_1 + 0xc) == 0) {
      iRam20114c30 = *(int *)(param_1 + 4);
      cRam20114c34 = '%';
      uStack_1c = 0x25;
      if (((((((iRam20114c30 == iRam20118c14) || (iRam20114c30 == iRam20118c3c)) ||
             (iRam20118c64 == iRam20114c30)) ||
            ((iRam20118c8c == iRam20114c30 || (iRam20118cb4 == iRam20114c30)))) ||
           ((iRam20114c30 == iRam20118cdc ||
            ((iRam20114c30 == iRam20118d04 || (iRam20114c30 == iRam20118d2c)))))) ||
          (iRam20114c30 == iRam20118d54)) || (iRam20118d7c == iRam20114c30)) {
        lv_subject_copy_string_2(0x20114c2c);
        if (cRam20114c34 == '\x18') {
          if (iRam20114c38 != 0) {
            FUN_0ca57f88();
            iRam20114c38 = 0;
          }
          if (iRam20114c3c != 0) {
            FUN_0ca57f88();
            iRam20114c3c = 0;
          }
        }
      }
      else {
        uStack_20 = 0x2ce041bc;
        FUN_0ca4ef40(3,0,0x2ccd4a64,0x2ccd4a54);
      }
      return;
    }
  }
  else if ((cVar1 == '6') && (FUN_0ca4ef40(6,0,0x2ccadbac,0x2ccc1534), iRam20114c30 != 0)) {
    iRam20114c30 = *(undefined4 *)(param_1 + 4);
    cRam20114c34 = 0x24;
    FUN_0c8f8d24(0x20114c2c);
    iRam20114c30 = 0;
    iVar3 = FUN_0c816158();
    *(undefined1 *)(iVar3 + 0x601) = 0;
    iVar3 = FUN_0c816158();
    *(undefined1 *)(iVar3 + 0x604) = 0;
    cRam20114c28 = '\0';
  }
  return;
}


