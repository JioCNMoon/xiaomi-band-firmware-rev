// FUN_0c1e6790 @ 0xc1e6790  (thumb)

void FUN_0c1e6790(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4,byte param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  
  uVar3 = (uint)param_5;
  iVar2 = theme_type_info();
  if (iVar2 == 1) {
    return;
  }
  uStack_38 = *param_3;
  uStack_34 = param_3[1];
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  iVar2 = FUN_0c1d7a44(auStack_30,param_3,uVar5,uVar5,uVar3);
  if (iVar2 == 0) {
    return;
  }
  if (*param_4 == 0x7615600d) {
    uStack_34 = CONCAT22(uStack_34._2_2_,(short)uStack_38 + -1 + (short)param_4[1]);
    sVar1 = *(short *)((int)param_4 + 0x12);
    if (sVar1 != 1) {
      if (sVar1 == 0x67) {
        iVar2 = FUN_0c1e8a2c(param_4[2] * param_4[1] * 4);
        if (iVar2 != 0) {
          uVar6 = param_4[1];
          uVar3 = param_4[2];
          iVar4 = param_4[3];
          iVar9 = param_4[6];
          iVar7 = iVar2;
          for (iVar8 = 0; iVar8 < (int)(uVar3 & 0x7ff); iVar8 = iVar8 + 1) {
            for (iVar10 = 0; iVar10 < (int)(uVar6 & 0x7ff); iVar10 = iVar10 + 1) {
              *(undefined4 *)(iVar7 + iVar10 * 4) =
                   *(undefined4 *)
                    ((int)param_4 +
                    (short)(ushort)*(byte *)(iVar9 + iVar10) * 4 + iVar4 * uVar3 + 0xc0);
            }
            FUN_0c066740(iVar7 + iVar4 * 4,uVar6 * 4 + iVar4 * -4);
            iVar7 = iVar7 + uVar6 * 4;
            iVar9 = iVar9 + iVar4;
          }
          endurance_test_timer_cb(param_1,param_2,&uStack_38,iVar2,5);
          FUN_0c1e8abc(iVar2);
        }
      }
      else {
        FUN_0c1d97ec(3,0x2c684c0e,0xb8,0x2c684dfb,0x2c684c30,sVar1);
      }
      goto LAB_0c1e6802;
    }
    param_4 = param_4 + 0x30;
    param_3 = &uStack_38;
  }
  endurance_test_timer_cb(param_1,param_2,param_3,param_4,(uint)param_5);
LAB_0c1e6802:
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  return;
}


