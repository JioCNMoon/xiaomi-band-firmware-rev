// FUN_0c9e5ae4 @ 0xc9e5ae4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e5b9c) */
/* WARNING: Removing unreachable block (ram,0x0c9e5c44) */

int FUN_0c9e5ae4(char *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar3;
  uint unaff_r5;
  undefined4 uVar4;
  uint auStack_58 [2];
  uint *puStack_50;
  undefined4 uStack_4c;
  uint auStack_48 [2];
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  char *pcStack_2c;
  
  if (param_1 == (char *)0x0) {
    FUN_0c124180(0x2ccb902c,0x1f,0);
  }
  else if (*param_1 == '\x03') {
    if (param_1[4] == '\x01') {
      iVar1 = FUN_0c224a98(uRam20140ae8,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                           &UNK_0caa5ac9);
      if (iVar1 < 0) {
        FUN_0c9e5614(*(undefined4 *)(param_1 + 0x28),0,iVar1);
        return iVar1;
      }
      return iVar1;
    }
    goto LAB_0c9e5b38;
  }
  FUN_0c124180(0x2ccb902c,0x20,0);
LAB_0c9e5b38:
  FUN_0c124180(0x2ccb902c,0x21,0);
  iVar1 = iRam00000020;
  uVar3 = (uint)bRam00000014;
  pcStack_2c = param_1;
  if (uVar3 == 3) {
    uVar3 = (uint)bRam00000018;
    if (uVar3 == 0) {
      if (iRam00000020 == 0) {
        iVar2 = -0x16;
      }
      else {
        puStack_38 = &UNK_0caa5ac9;
        uStack_34 = 0x14;
        iVar2 = FUN_0c224b44(uRam20140ae8,uRam0000001c,iRam00000020);
        if (iVar2 == 0) {
          return 0;
        }
      }
      FUN_0c9e5614(uRam0000003c,iVar1,iVar2);
      return iVar2;
    }
  }
  else {
    FUN_0c124180(0x2ccb902c,0x3f,0);
  }
  uVar4 = 0xc9e5bbb;
  FUN_0c124180(0x2ccb902c,0x40,0);
  auStack_48[1] = 0x14;
  auStack_48[0] = uVar3;
  puStack_40 = auStack_30;
  uStack_3c = uVar4;
  if (bRam00000018 != 1) {
    if (bRam00000018 == 2) {
      uVar3 = (uint)bRam00000014;
      if (uVar3 != 3) {
        uVar4 = 0xc9e5c17;
        FUN_0c124180(0x2ccb902c,0x62,0);
        auStack_58[1] = 0x14;
        auStack_58[0] = uVar3;
        puStack_50 = auStack_48;
        uStack_4c = uVar4;
        if (bRam00000014 != 3) {
          iVar1 = 0;
          uVar4 = 0xc9e5c59;
          FUN_0c124180(0x2ccb902c,0x93);
          iVar1 = FUN_0c9e5614(*(undefined4 *)(iVar1 + 0x28),0,extraout_r1_01,iVar1,auStack_58,uVar4
                              );
          return iVar1;
        }
        FUN_0c9e5678(uRam0000003c,*(undefined2 *)(extraout_r1_00 + uVar3),unaff_r5 >> 0x12);
        if (iRam00000034 != 0) {
          aod_alarm_cb();
        }
        return 0;
      }
      iVar1 = FUN_0c224c28(uRam20140ae8,uRam0000001c,&UNK_0caa5ac9,0x14);
      if (iVar1 < 0) {
        FUN_0c9e5614(uRam0000003c,0);
      }
    }
    else if (bRam00000018 == 0) {
      FUN_0c9e5b50();
    }
    return 0;
  }
  FUN_0c9e5ae4(0x14,*(undefined2 *)(extraout_r1 + uVar3),unaff_r5 >> 0x12);
  return 0;
}


