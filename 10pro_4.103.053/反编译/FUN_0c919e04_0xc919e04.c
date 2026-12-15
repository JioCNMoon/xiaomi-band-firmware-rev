// FUN_0c919e04 @ 0xc919e04  (thumb)

undefined4
FUN_0c919e04(uint *param_1,uint param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uStack_38;
  
  if ((param_1 == (uint *)0x0) || ((int)param_2 < 1)) {
    FUN_0ca4ef40(3,0,0x2ccdbf98,0x2cbe45d0,0x2ce084e4,param_2);
    uVar3 = 0xffffffff;
  }
  else {
    uVar5 = 0;
    *param_6 = 0;
    if (param_3 == 0) {
      uVar9 = 0;
      uVar10 = 0;
    }
    else {
      if ((int)param_2 < 8) {
        bVar2 = false;
        uStack_38 = 0;
        uVar7 = uVar5;
        uVar8 = uVar5;
        uVar4 = uVar5;
        uVar9 = uVar5;
        uVar10 = uVar5;
        puVar11 = param_1;
      }
      else {
        uVar10 = 0;
        uVar9 = 0;
        uVar7 = 0;
        uVar8 = 0;
        bVar2 = false;
        uStack_38 = 0;
        do {
          puVar11 = (uint *)((int)param_1 + uStack_38);
          uStack_38 = uStack_38 + 8;
          uVar4 = *puVar11;
          if ((param_2 - uStack_38) / 3 < uVar4) {
            FUN_0ca4ef40(3,0,0x2ccdc028,0x2cbe45d0,0x2ce084e4,uVar4,(param_2 - uStack_38) / 3);
            goto LAB_0c919f48;
          }
          *(uint *)(param_6 + uVar5 * 4 + 0x194) = uVar4;
          uVar4 = *puVar11;
          if (uVar4 != 0) {
            if (uVar8 < param_3) {
              uVar6 = uStack_38;
              if (param_2 < uStack_38) {
                uVar4 = 0;
              }
              else {
                uVar4 = 0;
                uVar5 = uVar7;
                do {
                  bVar1 = *(byte *)((int)param_1 + uVar6);
                  param_5[uVar8 + 1] = bVar1;
                  if (uVar9 < bVar1) {
                    uVar9 = (uint)bVar1;
                    uVar10 = uVar5;
                  }
                  uVar4 = uVar4 + 1;
                  uVar7 = uVar5 + 1;
                  if ((bVar2) || (uVar5 == param_4 * (uVar5 / param_4))) {
                    uVar8 = uVar8 + 1 & 0xff;
                    if (param_3 <= uVar8) {
                      bVar2 = true;
                      uVar8 = param_3 - 1 & 0xff;
                    }
                    if (*puVar11 <= uVar4) goto LAB_0c919eec;
                  }
                  else if ((*puVar11 <= uVar4) || (param_3 <= uVar8)) {
LAB_0c919eec:
                    uVar5 = (uint)*param_6;
                    uStack_38 = uStack_38 + uVar4 * 3;
                    goto LAB_0c919f00;
                  }
                  uVar6 = uVar6 + 3;
                  uVar5 = uVar7;
                } while (uVar6 <= param_2);
              }
              FUN_0ca4ef40(3,0,0x2ccdc05c,0x2cbe45d0,0x2ce084e4,uVar6,param_2);
              uVar5 = (uint)*param_6;
              uStack_38 = uVar6;
            }
            else {
              uVar4 = 0;
            }
          }
LAB_0c919f00:
          if (uVar5 < 100) {
            uVar6 = uVar5 + 1;
            uVar5 = uVar6 & 0xff;
            *param_6 = (byte)uVar6;
          }
          if (((int)param_2 <= (int)uStack_38) || (param_3 <= uVar8)) goto LAB_0c919f48;
        } while ((-1 < (int)uStack_38) && ((int)(uStack_38 + 7) < (int)param_2));
      }
      FUN_0ca4ef40(3,0,0x2ccdbfcc,0x2cbe45d0,0x2ce084e4,uVar7,uVar4,uVar5,puVar11,param_1,uStack_38,
                   param_2);
LAB_0c919f48:
      if (!bVar2) {
        param_3 = uVar8;
      }
    }
    *param_5 = (char)param_3;
    FUN_0c923278(param_5,param_4,uVar10,uVar9);
    uVar3 = 0;
  }
  return uVar3;
}


