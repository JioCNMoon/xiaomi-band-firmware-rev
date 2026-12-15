// FUN_0c917174 @ 0xc917174  (thumb)

undefined4 FUN_0c917174(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  longlong lVar12;
  int iStack_7c;
  undefined1 auStack_6c [24];
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdb378,0x2ce07f18);
  }
  else {
    iVar1 = FUN_0ca284b8(0x2cc33e8c,0x401);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2ccdac80,0x2ccdb378,0x2ce07f18,0x2cc33e8c);
    }
    else {
      iVar2 = FUN_0c914f3c(iVar1,auStack_6c,0x2c);
      if (iVar2 < 0x2c) {
        FUN_0ca4ef40(4,0,0x2ccdb334,0x2ccdb378,0x2ce07f18);
        FUN_0ca2661c(iVar1);
      }
      else {
        FUN_0ca4ef40(6,0,0x2ccdb388,0x2ccdb378,0x2ce07f18,iVar2 / 0x2c);
        FUN_0ca4fa14(0);
        uVar11 = FUN_0c915068();
        iVar2 = (int)((ulonglong)uVar11 >> 0x20);
        uVar3 = (uint)uVar11;
        if (iVar2 < (int)(uint)(uVar3 < 0x263b80)) {
          uVar11 = 0x263b80;
        }
        uVar9 = (uint)uVar11 - 0x263b80;
        iVar10 = (int)((ulonglong)uVar11 >> 0x20) - (uint)((uint)uVar11 < 0x263b80);
        uVar7 = uVar3;
        FUN_0ca4ef40(6,0,0x2ccdb3a0,0x2ccdb378,0x2ce07f18,uVar9,uVar3);
        iVar4 = ps_record_2(0x528,1);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2ccdacd0,0x2ccdb378,0x2ce07f18,0x528,uVar7);
          FUN_0ca2661c(iVar1);
        }
        else {
          func_0x0c596e18(&uStack_54,0,0x2c);
          iStack_7c = 0;
          while (iVar5 = FUN_0ca28e80(iVar1,&uStack_54,0x2c), iVar5 == 0x2c) {
            lVar12 = FUN_0c9150b4(uStack_50,0,(int)(char)uStack_4c);
            iVar5 = (int)((ulonglong)lVar12 >> 0x20);
            uVar6 = (uint)lVar12;
            uVar7 = (uint)(char)uStack_4c;
            FUN_0ca4ef40(4,0,0x2ccdb3bc,0x2ccdb378,0x2ce07f18,uVar6,uVar7);
            if (((int)((iVar5 - iVar10) - (uint)(uVar6 < uVar9)) < 0 ==
                 (SBORROW4(iVar5,iVar10) != SBORROW4(iVar5 - iVar10,(uint)(uVar6 < uVar9)))) &&
               ((int)((iVar2 - iVar5) - (uint)(uVar3 < uVar6)) < 0 ==
                (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)(uVar3 < uVar6))))) {
              uVar7 = uStack_4c >> 0x10;
              FUN_0ca4ef40(4,0,0x2ccdb3d8,0x2ccdb378,0x2ce07f18,uVar6,uVar7);
              lVar12 = lVar12 - CONCAT44(iVar10,uVar9);
              uVar6 = FUN_0ca9dcb8((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),0x15180,0);
              if (uVar6 < 0x1e) {
                puVar8 = (undefined4 *)(uVar6 * 0x2c + iVar4);
                iStack_7c = iStack_7c + 1;
                *puVar8 = uStack_54;
                puVar8[1] = uStack_50;
                puVar8[2] = uStack_4c;
                puVar8[3] = uStack_48;
                puVar8[4] = uStack_44;
                puVar8[5] = uStack_40;
                puVar8[6] = uStack_3c;
                puVar8[7] = uStack_38;
                puVar8[8] = uStack_34;
                puVar8[9] = uStack_30;
                puVar8[10] = uStack_2c;
              }
              else {
                FUN_0ca4ef40(4,0,0x2ccdb3f8,0x2ccdb378,0x2ce07f18,uVar6,uVar7);
              }
            }
          }
          FUN_0ca2661c(iVar1);
          FUN_0ca4ef40(6,0,0x2ccdb41c,0x2ccdb378,0x2ce07f18,iStack_7c,uVar7);
          if (0 < iStack_7c) {
            *param_1 = iVar4;
            return 0x1e;
          }
          FUN_0ca57f88(iVar4);
        }
      }
    }
  }
  return 0;
}


