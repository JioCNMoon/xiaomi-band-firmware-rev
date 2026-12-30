// part_procfs_read @ 0xc0071ae  (thumb)

undefined4 part_procfs_read(uint param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return 1;
  }
  if (7 < param_2) {
    return 2;
  }
  if ((param_1 != 0x2a) && (param_2 == 7)) {
    param_2 = 6;
  }
  uVar2 = LD2OS_writeFile();
  uVar3 = FUN_0c007190();
  pbVar5 = (byte *)0x20082cc8;
  *(char *)(param_1 + 0x20082cc8) = (char)param_2;
  bVar1 = (byte)param_1;
  if (uVar3 != param_2) {
    if (uVar3 < param_2) {
      if (param_2 == 0) {
        param_2 = 3;
      }
      uVar6 = (uint)bRam20081245;
      if (param_2 < uVar6) {
        param_2 = uVar6;
      }
      if (uVar3 == 0) {
        uVar3 = 3;
      }
      if (uVar6 < uVar3) {
        uVar6 = uVar3;
      }
      param_2 = param_2 & 0xff;
      if ((uVar6 & 0xff) != param_2) {
        bRam20081244 = bVar1;
        FUN_0c00b2c4(param_2);
        FUN_0c00526c(uVar6 & 0xff,param_2);
        FUN_0c004dcc(param_2);
        bVar1 = bRam20081244;
      }
    }
    else {
      if (param_1 == bRam20081244) {
        param_1 = 0;
        uVar6 = 1;
        param_2 = (uint)bRam20082cc8;
        do {
          pbVar5 = pbVar5 + 1;
          uVar4 = (uint)*pbVar5;
          if (param_2 < uVar4) {
            param_1 = uVar6 & 0xff;
          }
          uVar6 = uVar6 + 1;
          if (param_2 < uVar4) {
            param_2 = uVar4;
          }
        } while (uVar6 != 0x2b);
      }
      else {
        bVar1 = bRam20081244;
        if (bRam20081244 != 0x2b) goto LAB_0c0071de;
      }
      bRam20081244 = (byte)param_1;
      bVar1 = bRam20081244;
      if (uVar3 != param_2) {
        if (param_2 == 0) {
          param_2 = 3;
        }
        uVar6 = (uint)bRam20081245;
        if (param_2 < uVar6) {
          param_2 = uVar6;
        }
        if (uVar3 == 0) {
          uVar3 = 3;
        }
        if (uVar3 < uVar6) {
          uVar3 = uVar6;
        }
        param_2 = param_2 & 0xff;
        if ((uVar3 & 0xff) != param_2) {
          FUN_0c004dcc(param_2);
          FUN_0c005384(uVar3 & 0xff,param_2);
          FUN_0c00b2c4(param_2);
          bVar1 = bRam20081244;
        }
      }
    }
  }
LAB_0c0071de:
  bRam20081244 = bVar1;
  BreamHelper_EnableBlindGalSearch(uVar2);
  return 0;
}


