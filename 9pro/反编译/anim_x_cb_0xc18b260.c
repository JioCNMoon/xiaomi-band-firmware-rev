// anim_x_cb @ 0xc18b260  (thumb)

int anim_x_cb(int *param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar1 = (**(code **)(*param_1 + 0x48))();
  if ((iVar1 != 0) && (param_3 != (undefined4 *)0x0)) {
    uVar7 = func_0x0c2fe30c(iVar1,1);
    iVar2 = (int)uVar7;
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c671c84,0x2c671504,iVar1,iVar2);
    }
    else {
      uVar3 = func_0x0c2fe1f4(iVar2,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
      iVar1 = (**(code **)(*param_1 + 0x40))(param_1,param_2);
      if (0x18 < uVar3) {
        iVar6 = 0;
        iVar5 = param_3[5];
        func_0x0c06b0e8(6,0x2c671ab5,0x2c671504,param_4,iVar5);
        func_0x0c2fe1f4(iVar2,extraout_r1,0x18,0,0);
        while ((iVar6 < iVar5 && (iVar4 = func_0x0c2ff458(iVar2,param_3[10],iVar1), iVar1 == iVar4))
              ) {
          iVar4 = (**(code **)(*param_1 + 0x50))(param_1,param_2,param_3[10]);
          func_0x0c06b0e8(6,0x2c671c97,0x2c671504,iVar4,param_2);
          if (param_4 == iVar4) {
            param_3[8] = iVar6 * iVar1 + 0x18;
            param_3[9] = 0;
            goto LAB_0c18b30a;
          }
          iVar6 = iVar6 + 1;
        }
        iVar6 = -1;
LAB_0c18b30a:
        func_0x0c2fdba4(iVar2);
        if (iVar6 != -1) {
          func_0x0c06b0e8(6,0x2c671cad,0x2c671504,param_4,*param_3);
          return iVar6;
        }
        func_0x0c06b0e8(6,0x2c671cd6,0x2c671504,param_4,param_2);
        return -1;
      }
      func_0x0c2fdba4(iVar2);
      func_0x0c06b0e8(3,0x2c671aa6,0x2c671504,uVar3);
    }
  }
  return -1;
}


