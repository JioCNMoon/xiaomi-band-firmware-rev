// FUN_0c917854 @ 0xc917854  (thumb)

int FUN_0c917854(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdb608,0x2ce0801c);
  }
  else {
    iVar1 = FUN_0ca284b8(0x2cc325cc,0x401);
    if (iVar1 != -1) {
      iStack_5c = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_54 = 0;
      uStack_2c = 0;
      iVar2 = FUN_0ca28e80(iVar1,&uStack_40,0x18);
      if (iVar2 == 0x18) {
        FUN_0ca4fa14(0);
        uVar10 = FUN_0c915068();
        iVar2 = (int)((ulonglong)uVar10 >> 0x20);
        uVar3 = (uint)uVar10;
        if (iVar2 < (int)(uint)(uVar3 < 0x263b80)) {
          uVar10 = 0x263b80;
        }
        uVar7 = (uint)uVar10 - 0x263b80;
        iVar8 = (int)((ulonglong)uVar10 >> 0x20) - (uint)((uint)uVar10 < 0x263b80);
        iVar4 = ps_record_2(0x1e,0x14);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2ccdb714,0x2ccdb608,0x2ce0801c);
          iStack_5c = -1;
        }
        else {
          iStack_5c = 0;
          while (iVar5 = FUN_0ca28e80(iVar1,&uStack_54), iVar5 == 0x14) {
            lVar11 = FUN_0c9150b4(uStack_50,0,(int)(char)uStack_4c);
            iVar5 = (int)((ulonglong)lVar11 >> 0x20);
            uVar6 = (uint)lVar11;
            if ((((int)((iVar5 - iVar8) - (uint)(uVar6 < uVar7)) < 0 ==
                  (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)(uVar6 < uVar7)))) &&
                ((int)((iVar2 - iVar5) - (uint)(uVar3 < uVar6)) < 0 ==
                 (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)(uVar3 < uVar6))))) &&
               (uStack_4c._1_1_ != '\0')) {
              lVar11 = lVar11 - CONCAT44(iVar8,uVar7);
              uVar6 = FUN_0ca9dcb8((int)lVar11,(int)((ulonglong)lVar11 >> 0x20),0x15180,0);
              if (uVar6 < 0x1e) {
                puVar9 = (undefined4 *)(iVar4 + uVar6 * 0x14);
                *puVar9 = uStack_54;
                puVar9[1] = uStack_50;
                puVar9[2] = uStack_4c;
                puVar9[3] = uStack_48;
                puVar9[4] = uStack_44;
                FUN_0ca4ef40(4,0,0x2ccdb750,0x2ccdb608,0x2ce0801c,uVar6,uStack_4c >> 0x10 & 0xff);
                iStack_5c = iStack_5c + 1;
              }
              else {
                FUN_0ca4ef40(4,0,0x2ccdb730,0x2ccdb608,0x2ce0801c,uVar6);
              }
            }
          }
          FUN_0ca4ef40(6,0,0x2ccdb768,0x2ccdb608,0x2ce0801c,iStack_5c);
          if (iStack_5c < 1) {
            FUN_0ca57f88(iVar4);
          }
          else {
            iStack_5c = 0x1e;
            *param_1 = iVar4;
          }
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccdb6f8,0x2ccdb608,0x2ce0801c);
      }
      FUN_0ca2661c(iVar1);
      return iStack_5c;
    }
    FUN_0ca4ef40(3,0,0x2ccdb6e0,0x2ccdb608,0x2ce0801c);
  }
  return -1;
}


