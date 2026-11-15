// sport_subscribe_gps_uorb_data @ 0xc5aca98  (FUN_0c3a2658)

void sport_subscribe_gps_uorb_data(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_28;
  
  if (param_1[0x11] == 0) {
LAB_0c5acaa6:
    func_0x0c4c8960(param_1[3],1);
    func_0x0c4c8960(param_1[4],1);
    func_0x0c4c8960(param_1[5],1);
    func_0x0c4c8960(param_1[6],1);
  }
  else {
    func_0x0c4c8960(*param_1,1);
    func_0x0c4c8960(param_1[1],1);
    func_0x0c4c8960(param_1[2],1);
    if (param_1[0x11] != 1) goto LAB_0c5acaa6;
    func_0x0c5b03c8();
    func_0x0c4c91b0(param_1[3],1);
    func_0x0c4c91b0(param_1[4],1);
    func_0x0c4c91b0(param_1[5],1);
    func_0x0c4c91b0(param_1[6],1);
    if (*(char *)(param_1 + 0x10) == '\0') {
      uStack_38 = CONCAT13(uStack_38._3_1_,0x220000);
      uStack_38 = CONCAT22(uStack_38._2_2_,0x2222);
      func_0x0c988510(param_1[3],uStack_38);
      func_0x0c4c83f8(param_1[3],0xff,0);
      uVar1 = func_0x0c4c86e0(param_1[3],0);
      func_0x0c4c8a70(uVar1,0xffffff,0);
      cVar3 = *(char *)((int)param_1 + 0x41);
      uVar1 = param_1[4];
      if (cVar3 == '\0') goto LAB_0c5acc9a;
LAB_0c5acbdc:
      func_0x0c988510(uVar1,0x10c550);
      func_0x0c4c83f8(param_1[4],0x33,0);
      uVar1 = func_0x0c4c86e0(param_1[4],0);
      func_0x0c4c8a70(uVar1,0x10c550,0);
      iVar2 = param_1[0x11];
      uVar1 = param_1[7];
      goto joined_r0x0c5acc12;
    }
    uStack_40 = CONCAT13(uStack_40._3_1_,0x100000);
    uStack_40 = CONCAT22(uStack_40._2_2_,0xc550);
    func_0x0c988510(param_1[3],uStack_40);
    func_0x0c4c83f8(param_1[3],0x33,0);
    uVar1 = func_0x0c4c86e0(param_1[3],0);
    uStack_3c = CONCAT13(uStack_3c._3_1_,0x100000);
    uStack_3c = CONCAT22(uStack_3c._2_2_,0xc550);
    func_0x0c4c8a70(uVar1,uStack_3c,0);
    cVar3 = *(char *)((int)param_1 + 0x41);
    uVar1 = param_1[4];
    if (cVar3 != '\0') goto LAB_0c5acbdc;
LAB_0c5acc9a:
    uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
    func_0x0c988510(uVar1,uStack_28);
    func_0x0c4c83f8(param_1[4],0xff,cVar3);
    uVar1 = func_0x0c4c86e0(param_1[4],cVar3);
    func_0x0c4c8a70(uVar1,0xffffff,cVar3);
  }
  iVar2 = param_1[0x11];
  uVar1 = param_1[7];
joined_r0x0c5acc12:
  if (iVar2 == 2) {
    func_0x0c4c91b0(uVar1,1);
    func_0x0c4c91b0(param_1[8],1);
    func_0x0c4c91b0(param_1[9],1);
    func_0x0c4c91b0(param_1[10],1);
    iVar2 = param_1[0x11];
    uVar1 = param_1[0xb];
  }
  else {
    func_0x0c4c8960();
    func_0x0c4c8960(param_1[8],1);
    func_0x0c4c8960(param_1[9],1);
    func_0x0c4c8960(param_1[10],1);
    func_0x0c4c7fa0(param_1[7],0x2cbe7d64);
    func_0x0c4c8a70(param_1[8],0xffffff,0);
    iVar2 = param_1[0x11];
    uVar1 = param_1[0xb];
  }
  if (iVar2 != 3) {
    func_0x0c4c8960();
    func_0x0c4c8960(param_1[0xc],1);
    func_0x0c4c8960(param_1[0xd],1);
    func_0x0c4c8960(param_1[0xe],1);
    func_0x0c4c7fa0(param_1[0xb],0x2cbe7d64);
    func_0x0c4c8a70(param_1[0xc],0xffffff,0);
    return;
  }
  func_0x0c4c91b0(uVar1,1);
  func_0x0c4c91b0(param_1[0xc],1);
  func_0x0c4c91b0(param_1[0xd],1);
  func_0x0c4c91b0(param_1[0xe],1);
  return;
}


