// deal_order_image_list @ 0xc18abec  (thumb)

int deal_order_image_list(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_30;
  
  func_0x0c06b0e8(6,0x2c671a85,0x2c671465,param_2);
  iVar1 = (**(code **)(*param_1 + 0x48))(param_1,param_2);
  if ((iVar1 != 0) && (param_3 != (undefined4 *)0x0)) {
    uVar8 = func_0x0c2fe30c(iVar1,1);
    iVar2 = (int)uVar8;
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c671a93,0x2c671465,iVar1,iVar2);
    }
    else {
      uVar3 = func_0x0c2fe1f4(iVar2,(int)((ulonglong)uVar8 >> 0x20),0,0,2);
      iVar1 = (**(code **)(*param_1 + 0x40))(param_1,param_2);
      if (0x18 < uVar3) {
        iVar5 = param_3[5];
        func_0x0c06b0e8(6,0x2c671ab5,0x2c671465,param_4,iVar5);
        func_0x0c2fe1f4(iVar2,extraout_r1,0x18,0,0);
        iVar7 = 0;
        iVar6 = -1;
        iStack_30 = 0x18;
        while ((iVar7 < iVar5 && (iVar4 = func_0x0c2ff458(iVar2,param_3[10],iVar1), iVar1 == iVar4))
              ) {
          iVar4 = (**(code **)(*param_1 + 0x50))(param_1,param_2,param_3[10]);
          func_0x0c06b0e8(6,0x2c671acb,0x2c671465,iVar4,param_2);
          if (param_4 == iVar4) {
            param_3[8] = iStack_30;
            param_3[9] = 0;
            iVar6 = iVar7;
            if (param_2 == 0x1f) break;
          }
          iStack_30 = iStack_30 + iVar1;
          iVar7 = iVar7 + 1;
        }
        func_0x0c2fdba4(iVar2);
        if (iVar6 != -1) {
          func_0x0c06b0e8(6,0x2c671ae4,0x2c671465,param_4,*param_3);
          return iVar6;
        }
        func_0x0c06b0e8(6,0x2c671b0d,0x2c671465,param_4,param_2);
        return -1;
      }
      func_0x0c2fdba4(iVar2);
      func_0x0c06b0e8(3,0x2c671aa6,0x2c671465,uVar3);
    }
  }
  return -1;
}


