//  @ 0xc34f974  (thumb)

undefined8
FUN_0c34f974(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined8 *param_6,uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar5;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int aiStack_34 [2];
  
  uVar9 = *param_6;
  func_0x0c35e5e0(3,0x2c707385,0x2c707374,0x220,0x2c707374);
  uVar5 = (undefined4)uVar9;
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if (param_7 < 7) {
    uVar9 = func_0x0c35ceb0(param_1,extraout_r1,uVar5,uVar2,0x2c69a085);
    uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar1 = func_0x0c35c476(param_1,uVar4,(int)uVar9,uVar4);
    if (iVar1 == 0) {
      func_0x0c35e5e0(3,0x2c7073ab,0x2c707374,0x22d,0x2c707374);
      uVar4 = extraout_r1_01;
    }
    else {
      uVar11 = uVar9;
      func_0x0c35e5e0(3,0x2c7073e4,0x2c707374,0x231,0x2c707374);
      uVar10 = func_0x0c15235c(param_1,extraout_r1_03,param_3,param_4,uRam200d56c0);
      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) {
        uVar7 = 0x237;
        uVar6 = 0x2c705d99;
LAB_0c34fa34:
        func_0x0c35e5e0(3,uVar6,0x2c707374,uVar7,0x2c707374);
        uVar6 = extraout_r1_04;
      }
      else {
        iVar1 = (int)uVar10 + param_7 * 4;
        iVar8 = *(int *)(iVar1 + 8);
        if (iVar8 == 0) {
          puVar3 = (undefined4 *)func_0x0c07112c(0x80);
          if (puVar3 != (undefined4 *)0x0) {
            *(undefined8 *)(puVar3 + 0x1e) = uVar9;
            *puVar3 = param_1;
            *(undefined4 **)(iVar1 + 8) = puVar3;
            uVar4 = func_0x0c360960(param_1);
            uVar9 = func_0x0c093208(uVar4,puVar3 + 1,*(undefined4 *)(param_7 * 8 + 0x2c708770),
                                    *(undefined4 *)(param_7 * 8 + 0x2c708774));
            param_7 = (uint)uVar9;
            if ((int)param_7 < 0) {
              *(undefined4 *)(iVar1 + 8) = 0;
              func_0x0c070790(puVar3);
              uVar6 = 0x283;
              uVar4 = 0x2c70750c;
              goto LAB_0c34f9b4;
            }
            iVar8 = func_0x0c35ced8(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar5,uVar2,0x2c6f85af,
                                    aiStack_34);
            if (iVar8 == 0) {
              uVar4 = 0x288;
              goto LAB_0c34fafe;
            }
            uVar9 = func_0x0c083410(*(undefined4 *)(*(int *)(iVar1 + 8) + 0x5c),aiStack_34[0] * 1000
                                   );
            uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar8 = (int)uVar9;
            if (iVar8 < 0) {
              uVar4 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x6c);
              uVar6 = 0x28d;
              goto LAB_0c34fb32;
            }
            goto LAB_0c34fa62;
          }
          uVar7 = 0x26e;
          uVar6 = 0x2c7074d8;
          goto LAB_0c34fa34;
        }
        uVar7 = *(undefined4 *)(iVar8 + 0x78);
        *(undefined8 *)(iVar8 + 0x78) = uVar9;
        if (*(int *)(iVar8 + 0x7c) != 3) {
          func_0x0c35baf8(param_1,uVar6,uVar7,*(int *)(iVar8 + 0x7c));
          uVar4 = extraout_r1_05;
LAB_0c34fa62:
          func_0x0c42646c(param_1,uVar4,uVar5,uVar2);
          FUN_0c34b538(param_1,extraout_r1_06,uVar5,uVar2);
          func_0x0c35e5e0(3,0x2c705e4b,0x2c707374,0x299,0x2c707374);
          uVar2 = 1;
          uVar5 = 1;
          goto LAB_0c34fa8a;
        }
        uVar6 = func_0x0c360960(param_1,uVar6,uVar7);
        uVar10 = func_0x0c093208(uVar6,*(int *)(iVar1 + 8) + 4,
                                 *(undefined4 *)(param_7 * 8 + 0x2c708770),
                                 *(undefined4 *)(param_7 * 8 + 0x2c708774));
        if (-1 < (int)uVar10) {
          iVar8 = func_0x0c35ced8(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar5,uVar2,0x2c6f85af,
                                  aiStack_34,uVar11);
          if (iVar8 == 0) {
            uVar4 = 0x25c;
LAB_0c34fafe:
            func_0x0c35e5e0(3,0x2c707456,0x2c707374,uVar4,0x2c707374);
            uVar4 = extraout_r1_09;
          }
          else {
            uVar9 = func_0x0c083410(*(undefined4 *)(*(int *)(iVar1 + 8) + 0x5c),aiStack_34[0] * 1000
                                   );
            uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
            iVar8 = (int)uVar9;
            if (iVar8 < 0) {
              uVar4 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x6c);
              uVar6 = 0x261;
LAB_0c34fb32:
              func_0x0c35e5e0(3,0x2c70748a,0x2c707374,uVar6,0x2c707374,uVar4,iVar8,aiStack_34[0]);
              uVar4 = extraout_r1_10;
            }
          }
          goto LAB_0c34fa62;
        }
        *(undefined4 *)(iVar8 + 0x78) = 0;
        *(undefined4 *)(iVar8 + 0x7c) = 3;
        func_0x0c35e5e0(3,0x2c707414,0x2c707374,599,0x2c707374,(int)uVar10);
        uVar6 = extraout_r1_07;
      }
      func_0x0c35baf8(param_1,uVar6,(int)uVar9,uVar4);
      uVar4 = extraout_r1_08;
    }
  }
  else {
    uVar6 = 0x225;
    uVar4 = 0x2c705dd1;
LAB_0c34f9b4:
    func_0x0c35e5e0(3,uVar4,0x2c707374,uVar6,0x2c707374,param_7);
    uVar4 = extraout_r1_00;
  }
  func_0x0c4263e4(param_1,uVar4,uVar5,uVar2);
  FUN_0c34b538(param_1,extraout_r1_02,uVar5,uVar2);
  uVar2 = 0;
  uVar5 = 6;
LAB_0c34fa8a:
  return CONCAT44(uVar5,uVar2);
}


