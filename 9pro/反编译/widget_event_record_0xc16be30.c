// widget_event_record @ 0xc16be30  (thumb)

undefined8 widget_event_record(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  if (param_4 == 2) {
    uVar3 = 0x2c66350e;
  }
  else {
    if (param_4 != 3) {
      uVar6 = sport_record_list_data_release();
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      if (iVar4 == 6) {
        return uVar6;
      }
      iVar1 = FUN_0c152a68(param_1);
      if (iVar1 < 0) {
        FUN_0c14c0d0(param_1);
        return 0x600000000;
      }
      if (iVar1 == 0) {
        iVar1 = FUN_0c152312(param_1);
        if (iVar1 == 0) {
          uVar2 = (uint)*(ushort *)((int)uVar6 + 6);
          if ((uVar2 < 0x13) && ((int)((0x40778U >> (uVar2 & 0xff)) << 0x1f) < 0)) {
            uVar3 = *(undefined4 *)(uVar2 * 0x18 + *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 4);
          }
          else {
            uVar3 = 0x91;
          }
        }
        else {
          uVar3 = 0x9c;
        }
      }
      else {
        uVar3 = 0x92;
      }
      uVar7 = 0xce;
      uVar5 = FUN_0c14ec14(param_1);
      iVar1 = (int)((ulonglong)uVar5 >> 0x20);
      FUN_0c14c0d0(param_1,iVar1,(int)uVar6,iVar4,uVar7);
      if (iVar1 == 6) {
        return 0x600000000;
      }
      if (iVar1 != -7) {
        FUN_0c14c0d0(param_1,extraout_r1,(int)uVar5,iVar1,uVar7);
        uVar5 = FUN_0c14eba8(param_1,uVar3);
      }
      goto LAB_0c16be48;
    }
    uVar3 = 0x2c76aa49;
  }
  uVar5 = FUN_0c14ea7a(param_1,uVar3);
LAB_0c16be48:
  uVar6 = FUN_0c150206(param_1,0x2c663513,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x2c79d351);
  return uVar6;
}


