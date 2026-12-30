// FUN_0c73df0c @ 0xc73df0c  (thumb)

undefined8 FUN_0c73df0c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (9 < (param_2 - param_1) - 1U) {
    return 0;
  }
  uVar7 = 0;
  uVar11 = 0;
  pbVar5 = (byte *)(param_1 + -1);
  pbVar6 = pbVar5 + (param_2 - param_1);
  do {
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    pbVar5 = pbVar5 + 1;
    uVar3 = (uint)*pbVar5;
    if (uVar3 == 0x2e) {
      uVar7 = 1;
    }
    else {
      uVar1 = uVar3 - 0x30 & 0xff;
      if (uVar1 < 10) {
LAB_0c73df48:
        uVar10 = FUN_0c67ddb8(uVar1);
      }
      else {
        if (uVar3 - 0x61 < 6) {
          uVar1 = uVar3 - 0x57 & 0xff;
          goto LAB_0c73df48;
        }
        if (uVar3 - 0x41 < 6) {
          uVar10 = FUN_0c67ddb8(uVar3 - 0x37 & 0xff);
        }
        else {
          uVar10 = 0;
        }
      }
      uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if (uVar7 == 0) {
        uVar11 = _fusion_async_cb((int)uVar11,uVar8,0,0x40240000);
        uVar11 = fusion_center_subscribe_all
                           ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar9);
      }
      else {
        iVar4 = uVar7 - 1;
        if (iVar4 == 0) {
          uVar12 = 0x4024000000000000;
        }
        else {
          iVar2 = 10;
          do {
            iVar4 = iVar4 + -1;
            iVar2 = iVar2 * 10;
          } while (iVar4 != 0);
          uVar12 = FUN_0c67ddb8(iVar2);
        }
        uVar10 = _fusion_center_update_image
                           ((int)uVar10,uVar9,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),param_4);
        uVar11 = fusion_center_subscribe_all
                           ((int)uVar11,uVar8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
        uVar7 = uVar7 + 1 & 0xff;
      }
    }
    if (pbVar6 == pbVar5) {
      return uVar11;
    }
  } while( true );
}


