// lvx_tileview_add_page @ 0xc375b00  (thumb)

byte * lvx_tileview_add_page
                 (int param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  uint uStack_30;
  uint auStack_2c [2];
  
  uVar8 = CONCAT44(param_2,param_1);
  if (param_2 == param_3) {
    return param_2;
  }
  bVar1 = *param_2;
  uVar2 = *(ushort *)(param_1 + 0xc);
  if (bVar1 == 0x3f) {
    pbVar7 = param_2 + 1;
    if ((((uVar2 & 0x1f0) != 0) || (param_3 == pbVar7)) || (param_2[1] != 0x3f)) {
      uVar6 = 1;
      goto LAB_0c375b82;
    }
    uVar5 = 1;
  }
  else {
    if (bVar1 < 0x40) {
      if (bVar1 != 0x2a) {
        if (bVar1 != 0x2b) {
          return param_2;
        }
        pbVar7 = param_2 + 1;
        if ((((uVar2 & 0x1f0) == 0) && (param_3 != pbVar7)) && (param_2[1] == 0x3f)) {
          param_2 = param_2 + 2;
          uStack_30 = 1;
          uVar5 = 0xffffffff;
          goto LAB_0c375ba6;
        }
        uVar4 = 1;
        uVar6 = 0xffffffff;
        goto LAB_0c375bbc;
      }
    }
    else {
      if (bVar1 != 0x7b) {
        return param_2;
      }
      param_2 = param_2 + 1;
      pbVar7 = (byte *)func_0x0c427348(param_2,param_3,&uStack_30);
      if ((param_2 != pbVar7) && (param_3 != pbVar7)) {
        param_2 = pbVar7 + 1;
        if (*pbVar7 == 0x2c) {
          if (param_3 != param_2) {
            if (pbVar7[1] == 0x7d) {
              param_2 = pbVar7 + 2;
              if ((((uVar2 & 0x1f0) == 0) && (param_3 != param_2)) && (pbVar7[2] == 0x3f)) {
                param_2 = pbVar7 + 3;
              }
              uVar5 = 0xffffffff;
              goto LAB_0c375ba6;
            }
            auStack_2c[0] = 0xffffffff;
            pbVar7 = (byte *)func_0x0c427348(param_2,param_3,auStack_2c);
            if (((param_2 != pbVar7) && (param_3 != pbVar7)) &&
               ((*pbVar7 == 0x7d && (param_2 = pbVar7 + 1, (int)uStack_30 <= (int)auStack_2c[0]))))
            {
              uVar5 = auStack_2c[0];
              if ((((uVar2 & 0x1f0) == 0) && (param_3 != param_2)) && (pbVar7[1] == 0x3f)) {
                param_2 = pbVar7 + 2;
              }
              goto LAB_0c375ba6;
            }
          }
        }
        else if (*pbVar7 == 0x7d) {
          uVar5 = uStack_30;
          if ((((uVar2 & 0x1f0) == 0) && (param_3 != param_2)) && (pbVar7[1] == 0x3f)) {
            param_2 = pbVar7 + 2;
          }
          goto LAB_0c375ba6;
        }
      }
      uVar8 = func_0x0c064b80();
    }
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    pbVar7 = (byte *)(iVar3 + 1);
    if ((((uVar2 & 0x1f0) != 0) || (param_3 == pbVar7)) || (*(char *)(iVar3 + 1) != '?')) {
      uVar6 = 0xffffffff;
LAB_0c375b82:
      uVar4 = 0;
LAB_0c375bbc:
      FUN_0c374a80(param_1,uVar4,uVar6,param_4,param_5,param_6,1);
      return pbVar7;
    }
    uVar5 = 0xffffffff;
    param_1 = (int)uVar8;
  }
  param_2 = param_2 + 2;
  uStack_30 = uVar2 & 0x1f0;
LAB_0c375ba6:
  FUN_0c374a80(param_1,uStack_30,uVar5);
  return param_2;
}


