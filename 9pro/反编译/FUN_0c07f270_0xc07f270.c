//  @ 0xc07f270  (thumb)

undefined4 FUN_0c07f270(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_64;
  undefined1 auStack_60 [8];
  uint auStack_58 [5];
  undefined4 uStack_44;
  
  if (param_2 < 3) {
    if (param_2 == 2) {
      uVar4 = FUN_0c07f230(param_1,param_3[1]);
      return uVar4;
    }
    iVar5 = func_0x0c454a70(param_1,0x2c5e8531);
    if (iVar5 < 0) {
      return 0xffffffff;
    }
    FUN_0c07f01c(param_1,0x2c5e8531,0x2c5e853a);
    return 0;
  }
  iVar10 = 0;
  bVar3 = 0;
  iVar12 = 0;
  iVar5 = 1;
  bVar1 = true;
  iStack_78 = 0;
  iStack_74 = 0;
  iStack_70 = 0;
  iStack_64 = 0;
  do {
    iVar2 = iStack_64;
    if (iVar5 == 1) {
      iVar12 = param_3[1];
      bVar1 = false;
    }
    else {
      iVar11 = param_3[iVar5];
      iVar6 = func_0x0c434c78(iVar11,0x2c65c05d);
      iVar13 = iVar5 + 1;
      if (((iVar6 == 0) || (iVar6 = func_0x0c434c78(iVar11,0x2c5e8549), iVar6 == 0)) ||
         (iVar6 = func_0x0c434c78(iVar11,0x2c5e854c), iVar6 == 0)) {
        if (param_2 <= iVar13) goto LAB_0c07f318;
        iStack_70 = param_3[iVar5 + 1];
        iVar5 = iVar13;
      }
      else {
        iVar6 = func_0x0c434c78(iVar11,0x2c5e8554);
        if (iVar6 == 0) {
          if (param_2 <= iVar13) goto LAB_0c07f318;
          iStack_74 = param_3[iVar5 + 1];
          iVar5 = iVar13;
        }
        else {
          iVar6 = func_0x0c434c78(iVar11,0x2c5e855c);
          if (iVar6 != 0) {
            iVar6 = func_0x0c434c78(iVar11,0x2c5e8561);
            if (iVar6 == 0) {
LAB_0c07f318:
              bVar3 = 1;
            }
            else {
              iVar6 = func_0x0c434c78(iVar11,0x2c5e8567);
              if (iVar6 == 0) {
                if (param_2 <= iVar13) goto LAB_0c07f318;
                iStack_78 = param_3[iVar5 + 1];
                bVar3 = func_0x0c083836(iStack_78,auStack_60);
                bVar3 = bVar3 ^ 1;
                iVar5 = iVar13;
              }
              else {
                iVar6 = func_0x0c434c78(iVar11,0x2c6a7425);
                if (iVar6 != 0) {
                  iVar6 = func_0x0c434c78(iVar11,0x2c70413a);
                  if (iVar6 == 0) {
                    if (param_2 <= iVar13) goto LAB_0c07f318;
                    iVar10 = FUN_0c065b16(param_3[iVar5 + 1]);
                    iVar5 = iVar13;
                    if (iVar10 < 0x500) {
                      iVar10 = 0x500;
                    }
                  }
                  else {
                    if (iStack_64 != 0) goto LAB_0c07f318;
                    iVar2 = iVar11;
                    if (4 < iVar5) {
                      bVar3 = 1;
                      iVar2 = iStack_64;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iStack_64 = iVar2;
    iVar5 = iVar5 + 1;
  } while (iVar5 < param_2);
  if (bVar1) {
    uVar8 = *param_3;
    pcVar9 = *(code **)(param_1 + 0x14);
    uVar4 = 0x2c5ea29e;
  }
  else {
    if (bVar3 == 0) {
      if (iStack_78 == 0) {
        if (iVar10 != 0) {
          if (iVar12 == 0) {
            return 0;
          }
LAB_0c07f496:
          iVar5 = func_0x0c2ff13c(2,6,0);
          if (iVar5 < 0) {
            return 0;
          }
          FUN_0c0669c8(auStack_58,iVar12,0x10);
          uStack_44 = iVar10;
          func_0x0c2fe1b4(iVar5,0x733,auStack_58);
          func_0x0c2fdba4(iVar5);
          return 0;
        }
      }
      else if (iVar12 == 0) {
        if (iVar10 != 0) {
          return 0;
        }
      }
      else {
        iVar5 = func_0x0c2ff13c(2,6,0);
        if (-1 < iVar5) {
          FUN_0c0669c8(auStack_58,iVar12,0x10);
          uStack_44 = CONCAT22(uStack_44._2_2_,2);
          func_0x0c4349f0((int)&uStack_44 + 2,auStack_60,6);
          func_0x0c2fe1b4(iVar5,0x715,auStack_58);
          func_0x0c2fdba4(iVar5);
        }
        if (iVar10 != 0) goto LAB_0c07f496;
      }
      if (iStack_64 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_0c0674d8(iStack_64);
      }
      auStack_58[0] = uVar7;
      func_0x0c477bc6(iVar12,auStack_58);
      if (iStack_70 == 0) {
        if (uVar7 != 0) {
          uVar7 = uVar7 & 0xffffff | 0x1000000;
        }
      }
      else {
        uVar7 = FUN_0c0674d8(iStack_70);
      }
      auStack_58[0] = uVar7;
      func_0x0c0839b2(iVar12,auStack_58);
      if (iStack_74 == 0) {
        iStack_74 = 0x2c5e856a;
      }
      auStack_58[0] = FUN_0c0674d8(iStack_74);
      func_0x0c477b7a(iVar12,auStack_58);
      return 0;
    }
    uVar8 = *param_3;
    pcVar9 = *(code **)(param_1 + 0x14);
    uVar4 = 0x2c5ea266;
  }
  (*pcVar9)(param_1,uVar4,uVar8);
  return 0xffffffff;
}


