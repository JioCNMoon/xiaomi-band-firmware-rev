// bt_e_scocurrentrxptr_pack @ 0xc4719f0  (thumb)

int bt_e_scocurrentrxptr_pack
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined8 param_5,undefined4 param_6,uint param_7,char param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r8;
  
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c5d9bb1,0xbb,0);
  }
  else {
    unaff_r8 = param_1 + 0x54;
    iVar1 = ftp_entry_path(unaff_r8);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  uVar3 = param_7;
  if ((int)param_7 < 0) {
    uVar3 = param_7 + 7;
  }
  iVar1 = (int)uVar3 >> 3;
  if ((iVar1 < (int)(uint)*(byte *)(param_1 + 100)) ||
     (iVar2 = FUN_0c2f9c68(unaff_r8,iVar1 + 1), -1 < iVar2)) {
    uVar3 = param_7 & 7;
    if ((int)param_7 < 1) {
      uVar3 = -(-param_7 & 7);
    }
    do {
      iVar2 = iVar1;
      iVar5 = iVar2 * 4;
      puVar4 = (undefined4 *)(uVar3 * 0x18 + *(int *)(*(int *)(param_1 + 0x68) + iVar2 * 4));
      do {
        iVar1 = uVar3 * 0x18;
        if (puVar4[4] == 0) {
          *puVar4 = param_3;
          *(undefined8 *)(*(int *)(*(int *)(param_1 + 0x68) + iVar5) + iVar1 + 8) = param_5;
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x68) + iVar5) + iVar1 + 0x10) = param_2;
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x68) + iVar5) + iVar1 + 0x14) = param_6;
          FUN_0c069e8c(unaff_r8);
          if (param_8 != '\0') {
            FUN_0c2f9d14(param_2);
          }
          return uVar3 + iVar2 * 8;
        }
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 6;
      } while (uVar3 != 8);
      iVar1 = iVar2 + 1;
      uVar3 = 0;
    } while (iVar1 < (int)(uint)*(byte *)(param_1 + 100));
    iVar2 = FUN_0c2f9c68(unaff_r8,iVar2 + 2);
    if (-1 < iVar2) {
      iVar5 = iVar5 + 4;
      **(undefined4 **)(*(int *)(param_1 + 0x68) + iVar5) = param_3;
      *(undefined8 *)(*(int *)(*(int *)(param_1 + 0x68) + iVar5) + 8) = param_5;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x68) + iVar5) + 0x10) = param_2;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x68) + iVar5) + 0x14) = param_6;
      FUN_0c069e8c(unaff_r8);
      if (param_8 != '\0') {
        FUN_0c2f9d14(param_2);
      }
      return iVar1 * 8;
    }
  }
  FUN_0c069e8c(unaff_r8);
  return iVar2;
}


