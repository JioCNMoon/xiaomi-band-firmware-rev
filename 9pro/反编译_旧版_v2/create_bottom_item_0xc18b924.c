// create_bottom_item @ 0xc18b924  (thumb)

void create_bottom_item(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_38;
  
  iVar11 = *param_2;
  func_0x0c06b0e8(7,0x2c671e31,0x2c6710ab,iVar11);
  iVar2 = (**(code **)(*param_1 + 0x48))(param_1,iVar11);
  iVar3 = (**(code **)(*param_1 + 0x4c))(param_1,iVar11);
  if ((iVar2 == 0) || (iVar3 == 0)) {
    uVar7 = 0x2c671e4b;
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x40))(param_1,iVar11);
    if (iVar4 == 0) {
      uVar7 = 0x2c671e64;
    }
    else {
      iVar8 = param_2[5];
      if (iVar8 != 0) {
        iVar9 = param_2[0xb];
        iVar5 = FUN_0c17fd9c();
        if (iVar5 == 0) {
          func_0x0c06b0e8(3,0x2c671ec2,0x2c6710ab,0x2c671eb0,iVar4);
          return;
        }
        iVar10 = iVar8;
        iVar12 = iVar9;
        func_0x0c06b0e8(6,0x2c671eda,0x2c6710ab,0x2c671eb0,iVar11,iVar8,iVar9);
        iVar6 = func_0x0c2fe30c(iVar2,3);
        if (iVar6 < 0) {
          func_0x0c06b0e8(3,0x2c671efd,0x2c6710ab,iVar2,iVar11,iVar10,iVar12);
          bVar1 = false;
          iVar11 = -1;
        }
        else {
          iVar11 = func_0x0c2fe30c(iVar3,0x27,0x1b6);
          if (iVar11 < 0) {
            func_0x0c06b0e8(3,0x2c671f0f,0x2c6710ab,iVar3,iVar11,iVar10,iVar12);
            bVar1 = false;
          }
          else {
            iStack_38 = iVar8;
            if (iVar9 <= iVar8) {
              iStack_38 = iVar9;
            }
            iVar10 = 0;
            if (iVar9 <= iVar8) {
              iStack_38 = iStack_38 + -1;
            }
            FUN_0c18b6c0(param_1,iVar6,param_2,iVar9 > iVar8);
            func_0x0c2fe1f4(iVar11,extraout_r1_00,0,0,0);
            func_0x0c2ff0fc(iVar11,param_2 + 1,0x18);
            func_0x0c2ff0fc(iVar11,param_2[10],iVar4);
            func_0x0c2fe1f4(iVar6,extraout_r1_01,0x18,0,0);
            for (; iVar10 < iStack_38; iVar10 = iVar10 + 1) {
              func_0x0c2ff458(iVar6,iVar5,iVar4);
              func_0x0c2ff0fc(iVar11,iVar5,iVar4);
            }
            bVar1 = true;
          }
        }
        FUN_0c17fdac(iVar5);
        if (0 < iVar6) {
          func_0x0c2fdba4(iVar6);
        }
        if (0 < iVar11) {
          func_0x0c2fdba4(iVar11);
        }
        if (!bVar1) {
          return;
        }
        func_0x0c064a70(iVar2);
        func_0x0c2ff490(iVar3,iVar2);
        return;
      }
      iVar2 = *param_2;
      iVar11 = (**(code **)(*param_1 + 0x48))(param_1,iVar2);
      if (iVar11 == 0) {
        uVar7 = 0x2c671e76;
        iVar11 = iVar2;
      }
      else {
        iVar3 = func_0x0c2fe30c(iVar11,7,0x1b6);
        if (-1 < iVar3) {
          uVar7 = (**(code **)(*param_1 + 0x40))(param_1,iVar2);
          FUN_0c18b6c0(param_1,iVar3,param_2,1);
          func_0x0c2fe1f4(iVar3,extraout_r1,0x18,0,0);
          func_0x0c2ff0fc(iVar3,param_2[10],uVar7);
          func_0x0c2ffe20(iVar3);
          func_0x0c2fdba4(iVar3);
          param_2[8] = 0x18;
          param_2[9] = 0;
          func_0x0c06b0e8(6,0x2c671e96,0x2c6710ab,0,0x18,0,param_2[5]);
          return;
        }
        uVar7 = 0x2c671e87;
      }
    }
  }
  func_0x0c06b0e8(3,uVar7,0x2c6710ab,iVar11);
  return;
}


