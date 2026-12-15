// FUN_0c564dd8 @ 0xc564dd8  (thumb)

int FUN_0c564dd8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined1 auStack_38 [4];
  undefined1 *puStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if ((*(code **)(*param_6 + 8) == (code *)0xc564809) ||
     (iVar1 = (**(code **)(*param_6 + 8))(param_6), iVar1 == 0)) {
    uVar11 = (**(code **)(*param_1 + 0xc))(param_1);
    if ((int)uVar11 != 4) {
      uVar12 = 0;
      iVar1 = FUN_0c564aa0(param_1,(int)((ulonglong)uVar11 >> 0x20),param_3,param_4,0);
      if (iVar1 < 0) {
        if (*(code **)(*param_6 + 0xc) != (code *)0xc56496d) {
          iVar1 = (**(code **)(*param_6 + 0xc))(param_6,0,0);
          return iVar1;
        }
        goto LAB_0c564e08;
      }
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c564c80(iVar1,&uStack_30);
      if (*(code **)(*param_6 + 0xc) != (code *)0xc56496d) {
        iVar6 = (**(code **)(*param_6 + 0xc))(param_6);
        if (iVar6 == 0) goto LAB_0c564f06;
        goto LAB_0c564fe6;
      }
      if (uStack_30 == 0) {
        FUN_0ca4ef40(3,0,0x2cc306ac,0x2cc30690);
      }
      else {
        uVar8 = param_6[7];
        uVar10 = param_6[6];
        uVar5 = uStack_2c + uStack_30 * 0x3c;
        if ((uVar8 < uStack_2c) || (uVar5 < uVar10)) {
          FUN_0ca4ef40(3,0,0x2cc306bc,0x2cc30690,uVar10,uVar8,uStack_2c,uStack_30);
          uVar12 = uVar10;
        }
        else {
          if (uVar10 < uStack_2c) {
            param_6[4] = 0;
            uVar3 = (uStack_2c - uVar10) / 0x3c;
            uVar2 = 0;
          }
          else {
            uVar2 = ((0x3b - uStack_2c) + uVar10) / 0x3c;
            param_6[4] = uVar2;
            uVar3 = 0;
            if (uStack_30 <= uVar2) {
              FUN_0ca4ef40(3,0,0x2cc306e0,0x2cc30690);
              goto LAB_0c564fe4;
            }
          }
          uVar3 = (uVar8 - uVar10) / 0x3c - uVar3;
          if (uStack_30 - uVar2 <= uVar3) {
            uVar3 = uStack_30 - uVar2;
          }
          param_6[5] = uVar3;
          FUN_0ca4ef40(6,0,0x2cc306f0,0x2cc30690,uVar10,uVar8,uStack_2c,uVar5,uVar2,uVar3);
          uVar12 = uVar10;
          if (param_6[5] != 0) {
LAB_0c564f06:
            uVar12 = (**(code **)(*param_1 + 0x10))(param_1);
            param_5 = param_5 * uVar12;
            iVar6 = -(param_5 + 7U & 0xfffffff8);
            puVar7 = auStack_38 + iVar6;
            uVar5 = FUN_0ca28e80(iVar1,puVar7,param_5);
            if (0 < (int)uVar5) {
              if (uVar5 == uVar12 * (uVar5 / uVar12)) {
                puStack_34 = &stack0xffffffc7 + iVar6;
                do {
                  uVar5 = uVar5 / uVar12;
                  if (*(code **)(*param_6 + 0x10) == (code *)0xc5648f1) {
                    uVar10 = param_6[3];
                    uVar8 = param_6[4];
                    if (uVar10 < uVar8) {
                      uVar2 = uVar8 - uVar10;
                    }
                    else {
                      uVar2 = 0;
                    }
                    uVar3 = uVar5 + uVar10;
                    if (uVar2 < uVar5) {
                      uVar8 = uVar8 + param_6[5];
                      if (uVar8 <= uVar10) {
                        param_6[3] = uVar3;
                        FUN_0ca4ef40(3,0,0x2cc306a0,0x2cc30690);
                        iVar6 = 1;
                        goto LAB_0c565006;
                      }
                      if ((uVar3 <= uVar8) || (uVar5 = uVar8 - uVar10, uVar2 < uVar5)) {
                        pbVar9 = puVar7 + (uVar2 - 1);
                        do {
                          pbVar9 = pbVar9 + 1;
                          if (*pbVar9 != 0) {
                            param_6[1] = param_6[1] + (uint)*pbVar9;
                            param_6[2] = param_6[2] + 1;
                          }
                        } while (pbVar9 != puStack_34 + uVar5);
                      }
                    }
                    param_6[3] = uVar3;
                  }
                  else {
                    iVar6 = (**(code **)(*param_6 + 0x10))(param_6,puVar7);
                    if (iVar6 != 0) {
LAB_0c565006:
                      FUN_0ca2661c(iVar1);
                      return iVar6;
                    }
                  }
                  uVar5 = FUN_0ca28e80(iVar1,puVar7,param_5);
                  if ((int)uVar5 < 1) goto LAB_0c565020;
                } while (uVar5 == uVar12 * (uVar5 / uVar12));
              }
              FUN_0ca4ef40(3,0,0x2cc307e4,0x2cc30690);
              FUN_0ca2661c(iVar1);
              return 2;
            }
LAB_0c565020:
            FUN_0ca2661c(iVar1);
            return 0;
          }
        }
      }
LAB_0c564fe4:
      iVar6 = 1;
LAB_0c564fe6:
      FUN_0ca4ef40(3,0,0x2cc307e4,0x2cc30690,uVar12);
      FUN_0ca2661c(iVar1);
      return iVar6;
    }
    pcVar4 = *(code **)(*param_6 + 0xc);
  }
  else {
    pcVar4 = *(code **)(*param_6 + 0xc);
  }
  if (pcVar4 != (code *)0xc56496d) {
    iVar1 = (*pcVar4)(param_6,0);
    return iVar1;
  }
LAB_0c564e08:
  FUN_0ca4ef40(3,0,0x2cc306ac,0x2cc30690);
  return 1;
}


