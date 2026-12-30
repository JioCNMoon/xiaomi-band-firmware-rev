// list_get_view_type @ 0xc1807ec  (thumb)

undefined4 list_get_view_type(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  pbVar6 = (byte *)0x2c66ea60;
  uVar7 = 0;
  do {
    uVar4 = (uint)(*pbVar6 >> 5);
    uVar5 = *pbVar6 & 0x1f;
    if (uVar4 == 7) {
      uVar4 = (uint)pbVar6[1];
      if (uVar4 < 0x80) {
        pbVar6 = pbVar6 + 2;
        uVar4 = uVar4 + 7;
      }
      else {
        pbVar1 = pbVar6 + 2;
        if (uVar4 < 0xc0) {
          pbVar6 = pbVar6 + 3;
          uVar4 = ((uint)*pbVar1 | (uVar4 - 0x80) * 0x100) + 0x87;
        }
        else {
          pbVar2 = pbVar6 + 3;
          pbVar6 = pbVar6 + 4;
          uVar4 = ((uint)*pbVar2 | (uint)*pbVar1 << 8 | (uVar4 - 0xc0) * 0x10000) + 0x4087;
        }
      }
    }
    else {
      pbVar6 = pbVar6 + 1;
    }
    uVar4 = uVar4 + 1 + uVar7;
    if (uVar5 == 0x1f) {
      uVar5 = param_2 & 6;
      if (uVar5 != 0) {
        if (uVar5 == 6) goto LAB_0c180892;
        for (uVar7 = uVar7 - ((int)(param_2 << 0x1d) >> 0x1f); uVar7 < uVar4; uVar7 = uVar7 + 2) {
          iVar3 = set_first_edit_flag(param_1,uVar7,uVar7 + 1);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
        }
      }
    }
    else {
      uVar5 = (param_2 >> uVar5) << 0x1f;
      if ((int)uVar5 < 0) {
LAB_0c180892:
        iVar3 = set_first_edit_flag(param_1,uVar7,uVar4,uVar5,param_4);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
      }
    }
    uVar7 = uVar4;
    if ((byte *)0x2c66f92d < pbVar6) {
      return 0;
    }
  } while( true );
}


