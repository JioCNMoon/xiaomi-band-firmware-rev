// heartrate_event_track_active_stop @ 0xc1a2fdc  (thumb)

void heartrate_event_track_active_stop
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,char *param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  
  iVar1 = iRam200a1acc;
  if (iRam200a1acc < 0) {
    return;
  }
  if (*param_7 != '\0') {
    if (param_2 == 3) {
      uVar2 = 0x2c6764df;
    }
    else {
      uVar2 = 0x2c6764e3;
      if (param_2 != 4) {
        uVar2 = 0x2c6782f8;
      }
    }
    func_0x0c06b0e8(6,0x2c6773c5,0x2c6764e7,uVar2);
    return;
  }
  func_0x0c4349c0(auStack_48,0,0x20);
  uStack_30 = *(undefined1 *)(param_1 + 0x11);
  auStack_48[0] = (undefined1)param_2;
  if (param_2 == 5) {
    uStack_40 = func_0x0c486a24(param_3,param_4,1000000,0);
    uStack_38 = func_0x0c486a24(param_5,param_6,1000000,0);
    func_0x0c06b0e8(6,0x2c6728a8,0x2c6764e7);
  }
  else {
    if (*(char *)(param_1 + 0x40) == '\x01') {
      uVar4 = func_0x0c18b546();
      uStack_40._0_4_ = (uint)uVar4 + *(int *)(param_1 + 0x28) * -0x3c;
      uVar3 = *(uint *)(param_1 + 0x1c);
      uStack_40._4_4_ =
           (int)((ulonglong)uVar4 >> 0x20) -
           (uint)((uint)uVar4 < (uint)(*(int *)(param_1 + 0x28) * 0x3c));
      uStack_38._0_4_ =
           CONCAT31(CONCAT21(uStack_38._2_2_,*(undefined1 *)(param_1 + 0x38)),(char)uVar3);
      uVar2 = 0x2c6773d9;
    }
    else {
      if (*(char *)(param_1 + 0x40) != '\x02') goto LAB_0c1a3066;
      uVar4 = func_0x0c18b546();
      uStack_40._0_4_ = (uint)uVar4 + *(int *)(param_1 + 0x28) * -0x3c;
      uVar3 = *(uint *)(param_1 + 0x20);
      uStack_40._4_4_ =
           (int)((ulonglong)uVar4 >> 0x20) -
           (uint)((uint)uVar4 < (uint)(*(int *)(param_1 + 0x28) * 0x3c));
      uStack_38._0_4_ =
           CONCAT31(CONCAT21(uStack_38._2_2_,*(undefined1 *)(param_1 + 0x38)),(char)uVar3);
      uVar2 = 0x2c6773fa;
    }
    func_0x0c06b0e8(6,uVar2,0x2c6764e7,uVar3 & 0xff,(int)uStack_40,uStack_40._4_4_,uVar3 & 0xff,
                    uStack_30);
  }
LAB_0c1a3066:
  func_0x0c187aaa(0x2c63c580,iVar1,auStack_48);
  return;
}


