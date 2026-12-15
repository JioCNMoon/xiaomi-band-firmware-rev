// FUN_0c933dbc @ 0xc933dbc  (thumb)

undefined4 FUN_0c933dbc(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  pbVar9 = (byte *)0x2ce0bd88;
  do {
    uVar4 = (*pcRam2011b060)();
    pbVar10 = pbVar9 + 1;
    if (uVar4 != *pbVar9) goto LAB_0c933e66;
    (*pcRam2011b06c)(~uVar4 & 0xff);
    pbVar9 = pbVar10;
  } while (pbVar10 != (byte *)0x2ce0bd8c);
  iVar5 = (*pcRam2011b060)();
  if (iVar5 == 0x5a) {
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce19b0);
    (*pcRam2011b06c)(param_1);
    iVar5 = (*pcRam2011b060)();
    if (iVar5 == 0x69) {
      FUN_0ca4ef40(6,0,0x2cce1684,0x2cce19c4);
      iVar5 = (*pcRam2011b060)();
      if (iVar5 == 0x69) {
        FUN_0ca4ef40(6,0,0x2cce1684,0x2cce19d4);
        (*pcRam2011b06c)(0x5a);
        (*pcRam2011b06c)(0);
        iVar5 = (*pcRam2011b060)();
        if (iVar5 == 0x69) {
          FUN_0ca4ef40(6,0,0x2cce1684,0x2cce19e4);
          (*pcRam2011b06c)(0x5a);
          iVar5 = (*pcRam2011b060)();
          if (iVar5 == 0x69) {
            FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1a04);
            (*pcRam2011b06c)(0x5a);
            FUN_0c930ac8(100);
            (*pcRam2011b08c)(0);
            FUN_0c930ac8(100);
            iVar5 = 0x14;
            do {
              (*pcRam2011b06c)(0xc0);
              iVar6 = (*pcRam2011b060)();
              if (iVar6 == 0xc0) {
                FUN_0ca4ef40(3,0,0x2cce1a18);
                break;
              }
              FUN_0c930ac8(100);
              FUN_0ca4ef40(3,0,0x2cce1a38,iVar6);
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            (*pcRam2011b06c)(0x5a);
            iVar5 = (*pcRam2011b060)();
            if (iVar5 == 0x5a) {
              FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1a60);
              iVar5 = (*pcRam2011b060)();
              if (iVar5 == 0x69) {
                FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1a7c);
                (*pcRam2011b06c)(0x5a);
                uVar1 = (*pcRam2011b078)();
                uVar2 = (*pcRam2011b078)();
                uVar3 = (*pcRam2011b078)();
                iVar5 = (*pcRam2011b080)();
                if (iVar5 == 0) {
                  FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1a98);
                  uVar7 = (*pcRam2011b080)();
                  uVar8 = (*pcRam2011b080)();
                  iVar5 = (*pcRam2011b060)();
                  if (iVar5 == 0x5a) {
                    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1a98);
                    (*pcRam2011b06c)(0x5a);
                    *(undefined4 *)(param_2 + 0xc) = uVar7;
                    *(undefined4 *)(param_2 + 0x10) = uVar8;
                    *(undefined2 *)(param_2 + 4) = uVar1;
                    *(undefined2 *)(param_2 + 6) = uVar2;
                    *(undefined2 *)(param_2 + 8) = uVar3;
                    return 1;
                  }
                }
                FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1a98);
              }
              else {
                FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1a7c);
              }
            }
            else {
              FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1a60);
            }
          }
          else {
            FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1a04);
          }
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce19e4);
        }
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce19d4);
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce19c4);
    }
  }
  else {
LAB_0c933e66:
    FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce19b0);
  }
  return 0;
}


