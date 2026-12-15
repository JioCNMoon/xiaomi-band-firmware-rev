// FUN_0c1c76e8 @ 0xc1c76e8  (thumb)

undefined4 FUN_0c1c76e8(int param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  
  uStack_3c = uRam2cbc1f30;
  iRam200fde44 = *param_2;
  uStack_38 = (undefined1)uRam2cbc1f34;
  iVar3 = FUN_0ca4eed4(iRam200fde44,0x2f);
  if (iVar3 == 0) {
    iVar3 = *param_2;
  }
  else {
    iVar3 = iVar3 + 1;
  }
  iVar4 = func_0x0c597140(iVar3,0x2cbc1f38);
  param_1 = param_1 + -1;
  param_2 = param_2 + 1;
  if (iVar4 == 0) {
    bVar8 = true;
    bVar9 = false;
  }
  else {
    iVar3 = func_0x0c597140(iVar3,0x2cbc1f40);
    if (iVar3 == 0) {
      bVar8 = true;
      bVar9 = true;
    }
    else {
      bVar8 = false;
      bVar9 = false;
    }
  }
  iVar3 = param_1;
  if (param_1 < 1) {
    if (uStack_3c._3_1_ == ' ') {
      uStack_3c = uStack_3c & 0xffffff;
    }
    if (param_1 != 0) {
LAB_0c1c7862:
      if (bVar8) {
        if (bVar9) {
          param_2 = param_2 + -1;
          do {
            param_2 = param_2 + 1;
            iVar3 = FUN_0c28bcc8(*param_2,0x2ccd8730);
            if (iVar3 == 0) {
              uVar5 = FUN_0ca47eb0(2);
              FUN_0ca47ba0(uVar5,0x2cbc1f14,iRam200fde44,*param_2);
            }
            else {
              uVar5 = FUN_0ca47eb0(1);
              FUN_0c1c74e0(iVar3,uVar5);
            }
            param_1 = param_1 + -1;
          } while (param_1 != 0);
          return 0;
        }
        do {
          piVar7 = param_2 + 1;
          FUN_0c1c760c(*param_2);
          if (param_1 == 1) {
            return 0;
          }
          param_2 = param_2 + 2;
          FUN_0c1c760c(*piVar7);
          param_1 = param_1 + -2;
        } while (param_1 != 0);
        return 0;
      }
      if (!bVar9) {
        do {
          piVar7 = param_2 + 1;
          FUN_0c1c755c(*param_2,&uStack_3c);
          if (param_1 == 1) {
            return 0;
          }
          param_2 = param_2 + 2;
          FUN_0c1c755c(*piVar7,&uStack_3c);
          param_1 = param_1 + -2;
        } while (param_1 != 0);
        return 0;
      }
      param_2 = param_2 + -1;
      do {
        param_2 = param_2 + 1;
        iVar3 = FUN_0ca46f2c(*param_2,0x2ccd8730);
        if (iVar3 == 0) {
          FUN_0ca46b70(*param_2);
        }
        else {
          FUN_0ca47eb0(1);
          uVar5 = FUN_0ca4686c();
          iVar4 = FUN_0c28bcdc(uVar5,&uStack_3c);
          if (iVar4 == 0) goto LAB_0c1c7940;
          FUN_0c1c7468(iVar3,iVar4);
        }
        param_1 = param_1 + -1;
        if (param_1 == 0) {
          return 0;
        }
      } while( true );
    }
  }
  else {
    do {
      param_1 = iVar3;
      iVar3 = func_0x0c597140(*param_2,0x2cbc1f48);
      if (iVar3 == 0) {
        bVar9 = true;
        uVar2 = uStack_3c;
      }
      else {
        iVar3 = func_0x0c597140(*param_2,0x2cbc1f4c);
        if (iVar3 == 0) {
          bVar8 = true;
          uVar2 = uStack_3c;
        }
        else {
          iVar3 = func_0x0c597140(*param_2,0x2cbc1f50);
          if (iVar3 == 0) {
            uStack_3c = CONCAT13(0x66,(undefined3)uStack_3c);
            uVar2 = uStack_3c;
          }
          else {
            iVar3 = func_0x0c597140(*param_2,0x2cbc1f54);
            if (iVar3 == 0) {
              uStack_3c = CONCAT13(0x68,(undefined3)uStack_3c);
              uVar2 = uStack_3c;
            }
            else {
              iVar3 = func_0x0c597140(*param_2,0x2cbc1f58);
              if (iVar3 == 0) {
                uStack_3c = CONCAT13(0x52,(undefined3)uStack_3c);
                uVar2 = uStack_3c;
              }
              else {
                pcVar6 = (char *)*param_2;
                if (((*pcVar6 != '-') || (8 < (byte)pcVar6[1] - 0x31)) || (pcVar6[2] != '\0')) {
                  if (uStack_3c._3_1_ == ' ') {
                    uStack_3c = uStack_3c & 0xffffff;
                  }
                  goto LAB_0c1c7862;
                }
                uStack_3c._0_3_ = CONCAT12(pcVar6[1],(undefined2)uStack_3c);
                uVar2 = uStack_3c;
              }
            }
          }
        }
      }
      iVar3 = param_1 + -1;
      param_2 = param_2 + 1;
      uStack_3c = uVar2;
    } while (param_1 + -1 != 0);
    uStack_3c._3_1_ = (char)(uVar2 >> 0x18);
    bVar9 = uStack_3c._3_1_ == ' ';
    if (bVar9) {
      uStack_3c._0_3_ = (undefined3)uVar2;
      uStack_3c = CONCAT13((char)param_1 + -1,(undefined3)uStack_3c);
    }
  }
  if (bVar8) {
    FUN_0ca47eb0(0);
    uVar5 = FUN_0ca4686c();
    iVar3 = FUN_0c28bcdc(uVar5,0x2ccd8730);
    if (iVar3 != 0) {
      uVar5 = FUN_0ca47eb0(1);
      FUN_0c1c74e0(iVar3,uVar5);
      return 0;
    }
  }
  else {
    FUN_0ca47eb0(1);
    uVar5 = FUN_0ca4686c();
    iVar3 = FUN_0c28bcdc(uVar5,&uStack_3c);
    if (iVar3 != 0) {
      uVar5 = FUN_0ca47eb0(0);
      FUN_0c1c7468(uVar5,iVar3);
      return 0;
    }
LAB_0c1c7940:
    FUN_0c1c7440(0x2cbc1f70);
  }
  FUN_0c1c7440(0x2cbc1f5c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x44,0xc1c7950);
  (*pcVar1)();
}


