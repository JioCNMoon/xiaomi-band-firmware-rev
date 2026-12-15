// FUN_0c54d0a4 @ 0xc54d0a4  (thumb)

undefined4
FUN_0c54d0a4(int param_1,uint param_2,int param_3,byte *param_4,int param_5,byte *param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bStack_2c;
  byte bStack_2b;
  
  if (param_2 == 0) {
    return 0xfffffffe;
  }
  param_1 = param_1 + 0x5cc;
  func_0x0c595e30(&bStack_2c,param_1 + (param_2 + 0x3ffffff) * 0x40 + 8,2);
  uVar3 = (uint)bStack_2c;
  if (uVar3 <= *param_4) {
    *param_4 = bStack_2c;
    if (uVar3 == 0) {
      bVar1 = *param_6;
      *param_6 = bStack_2b;
      uVar3 = (uint)bVar1;
      if ((uint)bStack_2b <= (uint)bVar1) {
        uVar3 = (uint)bStack_2b;
      }
      if (uVar3 == 0) {
        return 0;
      }
      uVar4 = 2;
    }
    else {
      uVar4 = 2;
      uVar5 = 0;
      do {
        while( true ) {
          uVar6 = 0x38 - uVar4;
          if (uVar3 <= 0x38 - uVar4) {
            uVar6 = uVar3;
          }
          if (param_3 != 0) {
            func_0x0c595e30(param_3,param_1 + (param_2 + 0x3ffffff) * 0x40 + 8 + uVar4);
            param_3 = param_3 + uVar6;
          }
          uVar4 = uVar4 + uVar6;
          uVar3 = uVar3 - uVar6;
          uVar5 = uVar5 + uVar6;
          if (uVar4 < 0x38) break;
          param_2 = (uint)*(ushort *)(param_1 + (param_2 + 0x3ffffff) * 0x40 + 6);
          if (uVar3 == 0) {
            uVar4 = 0;
            goto LAB_0c54d14e;
          }
          if (param_2 == 0) {
            uVar4 = 0;
            goto LAB_0c54d14e;
          }
          uVar4 = 0;
        }
      } while (uVar3 != 0);
LAB_0c54d14e:
      if (uVar5 < *param_4) {
        return 0xffffffea;
      }
      bVar1 = *param_6;
      *param_6 = bStack_2b;
      uVar3 = (uint)bVar1;
      if ((uint)bStack_2b <= (uint)bVar1) {
        uVar3 = (uint)bStack_2b;
      }
      if (uVar3 == 0) {
        return 0;
      }
      if (param_2 == 0) {
        return 0xffffffea;
      }
    }
    uVar6 = 0;
    uVar5 = uVar3;
    do {
      while( true ) {
        uVar2 = 0x38 - uVar4;
        if (uVar5 <= 0x38 - uVar4) {
          uVar2 = uVar5;
        }
        if (param_5 != 0) {
          func_0x0c595e30(param_5,param_1 + (param_2 + 0x3ffffff) * 0x40 + 8 + uVar4);
          param_5 = param_5 + uVar2;
        }
        uVar4 = uVar4 + uVar2;
        uVar5 = uVar5 - uVar2;
        uVar6 = uVar6 + uVar2;
        if (uVar4 < 0x38) break;
        param_2 = (uint)*(ushort *)(param_1 + (param_2 + 0x3ffffff) * 0x40 + 6);
        if ((uVar5 == 0) || (param_2 == 0)) goto LAB_0c54d1be;
        uVar4 = 0;
      }
    } while (uVar5 != 0);
LAB_0c54d1be:
    if (uVar3 <= uVar6) {
      return 0;
    }
  }
  return 0xffffffea;
}


