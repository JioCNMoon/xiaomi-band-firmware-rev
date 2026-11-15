// bt_device_unbonded_callback @ 0xc13d94e  (thumb)

byte * bt_device_unbonded_callback(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  char in_ZR;
  bool bVar8;
  int iVar9;
  
  iVar9 = param_4;
  if (in_ZR != '\0') {
    param_3 = func_0x0c434888();
    param_4 = 0;
  }
  bVar8 = param_3 < 0x7d1;
  if (param_4 < (int)(uint)bVar8) {
    iVar7 = 0;
  }
  else {
    iVar7 = 3;
    param_3 = 2000;
  }
  if ((int)(uint)bVar8 <= param_4) {
    param_4 = 0;
  }
  pbVar1 = (byte *)func_0x0c071170(iVar7 + 1 + param_3 * 4);
  if (pbVar1 != (byte *)0x0) {
    pbVar6 = (byte *)(param_1 + -1);
    pbVar5 = pbVar1;
    for (; param_3 != 0 || param_4 != 0; param_3 = param_3 - 1) {
      pbVar6 = pbVar6 + 1;
      uVar3 = (uint)*pbVar6;
      if (uVar3 == 10) {
        uVar2 = 0x2c6577d6;
LAB_0c13d9bc:
        func_0x0c0669b4(pbVar5,uVar2);
        pbVar4 = pbVar5 + 2;
      }
      else {
        if (uVar3 == 0xd) {
          uVar2 = 0x2c6577d9;
          goto LAB_0c13d9bc;
        }
        if (uVar3 == 9) {
          uVar2 = 0x2c6577dc;
          goto LAB_0c13d9bc;
        }
        if (uVar3 == 0x5c) {
          uVar2 = 0x2c771462;
          goto LAB_0c13d9bc;
        }
        uVar2 = 0x2c771466;
        if (uVar3 == 0x22) goto LAB_0c13d9bc;
        if (uVar3 == 0x3f) {
          uVar2 = 0x2c6577df;
          goto LAB_0c13d9bc;
        }
        if ((uVar3 - 9 < 5) || (uVar3 - 0x20 < 0x5f)) {
          pbVar4 = pbVar5 + 1;
          *pbVar5 = *pbVar6;
        }
        else {
          FUN_0c13665c(pbVar5,5,0x2c6577e2,uVar3,iVar9);
          pbVar4 = pbVar5 + 4;
        }
      }
      param_4 = param_4 - (uint)(param_3 == 0);
      pbVar5 = pbVar4;
    }
    pbVar6 = pbVar5 + iVar7;
    for (; pbVar5 != pbVar6; pbVar5 = pbVar5 + 1) {
      *pbVar5 = 0x2e;
    }
    *pbVar5 = 0;
  }
  return pbVar1;
}


