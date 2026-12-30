// FUN_0c024bc6 @ 0xc024bc6  (FUN_0c3a2658)

undefined4 FUN_0c024bc6(uint param_1,uint param_2)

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
  uVar2 = func_0x0c028ce8();
  uVar3 = func_0x0c024ba8();
  pbVar5 = (byte *)0x200b2810;
  *(char *)(param_1 + 0x200b2810) = (char)param_2;
  bVar1 = (byte)param_1;
  if (uVar3 != param_2) {
    if (uVar3 < param_2) {
      uVar6 = (uint)bRam200b08e0;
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
        bRam200b08e1 = bVar1;
        func_0x0c028e60(param_2);
        func_0x0c022cbc(uVar6 & 0xff,param_2);
        func_0x0c022848(param_2);
        bVar1 = bRam200b08e1;
      }
    }
    else {
      if (param_1 == bRam200b08e1) {
        param_1 = 0;
        uVar6 = 1;
        param_2 = (uint)bRam200b2810;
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
        bVar1 = bRam200b08e1;
        if (bRam200b08e1 != 0x2b) goto LAB_0c024bf6;
      }
      bRam200b08e1 = (byte)param_1;
      bVar1 = bRam200b08e1;
      if (uVar3 != param_2) {
        if (param_2 == 0) {
          param_2 = 3;
        }
        uVar6 = (uint)bRam200b08e0;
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
          func_0x0c022848(param_2);
          func_0x0c022dc0(uVar3 & 0xff,param_2);
          func_0x0c028e60(param_2);
          bVar1 = bRam200b08e1;
        }
      }
    }
  }
LAB_0c024bf6:
  bRam200b08e1 = bVar1;
  func_0x0c028cf6(uVar2);
  return 0;
}


