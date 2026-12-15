// FUN_0c70b9d0 @ 0xc70b9d0  (thumb)

void FUN_0c70b9d0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = 0x7d9;
  iVar6 = 0xc;
  iVar2 = param_1 * 7 + 0x1b;
  do {
    iVar6 = iVar6 + -1;
    do {
      while( true ) {
        iVar4 = iVar6 + 1;
        aiStack_58[0] = iRam2cdd5b34;
        aiStack_58[1] = iRam2cdd5b38;
        aiStack_58[2] = uRam2cdd5b3c;
        aiStack_58[3] = uRam2cdd5b40;
        uStack_48 = uRam2cdd5b44;
        uStack_44 = uRam2cdd5b48;
        uStack_40 = uRam2cdd5b4c;
        uStack_3c = uRam2cdd5b50;
        uStack_38 = uRam2cdd5b54;
        uStack_34 = uRam2cdd5b58;
        uStack_30 = uRam2cdd5b5c;
        uStack_2c = uRam2cdd5b60;
        if (iVar4 != 2) break;
        iVar6 = FUN_0c909070(iVar3);
        if (iVar6 == 0) {
          if (iVar2 <= aiStack_58[1]) {
LAB_0c70baa6:
            piVar1 = param_2 + 0x1c;
LAB_0c70baae:
            *param_2 = iVar3;
            param_2[1] = iVar4;
            param_2[2] = iVar2;
            param_2[3] = 0;
            iVar2 = iVar2 + 1;
            do {
              iVar6 = iVar4 + -1;
              do {
                while( true ) {
                  aiStack_58[0] = iRam2cdd5b34;
                  aiStack_58[1] = iRam2cdd5b38;
                  aiStack_58[2] = uRam2cdd5b3c;
                  aiStack_58[3] = uRam2cdd5b40;
                  uStack_48 = uRam2cdd5b44;
                  uStack_44 = uRam2cdd5b48;
                  uStack_40 = uRam2cdd5b4c;
                  uStack_3c = uRam2cdd5b50;
                  iVar4 = iVar6 + 1;
                  uStack_38 = uRam2cdd5b54;
                  uStack_34 = uRam2cdd5b58;
                  uStack_30 = uRam2cdd5b5c;
                  uStack_2c = uRam2cdd5b60;
                  if (iVar6 != 1) break;
                  iVar6 = FUN_0c909070(iVar3);
                  if (iVar6 == 0) {
                    if (iVar2 <= aiStack_58[1]) {
LAB_0c70bb72:
                      param_2 = param_2 + 4;
                      if (param_2 == piVar1) {
                        return;
                      }
                      goto LAB_0c70baae;
                    }
                  }
                  else if (iVar2 < 0x1e) goto LAB_0c70bb72;
                  aiStack_58[0] = iRam2cdd5b34;
                  aiStack_58[1] = iRam2cdd5b38;
                  aiStack_58[2] = uRam2cdd5b3c;
                  aiStack_58[3] = uRam2cdd5b40;
                  uStack_48 = uRam2cdd5b44;
                  uStack_44 = uRam2cdd5b48;
                  uStack_40 = uRam2cdd5b4c;
                  uStack_3c = uRam2cdd5b50;
                  uStack_38 = uRam2cdd5b54;
                  uStack_34 = uRam2cdd5b58;
                  uStack_30 = uRam2cdd5b5c;
                  uStack_2c = uRam2cdd5b60;
                  iVar6 = FUN_0c909070(iVar3);
                  if (iVar6 == 0) {
                    iVar2 = iVar2 - aiStack_58[1];
                    iVar6 = iVar4;
                  }
                  else {
                    iVar2 = iVar2 + -0x1d;
                    iVar6 = iVar4;
                  }
                }
                if (iVar2 <= aiStack_58[iVar6]) goto LAB_0c70bb72;
                iVar5 = iVar6 + 2;
                iVar2 = iVar2 - aiStack_58[iVar6];
                iVar6 = iVar4;
              } while (iVar5 < 0xd);
              iVar4 = 1;
              iVar3 = iVar3 + 1;
            } while( true );
          }
        }
        else if (iVar2 < 0x1e) goto LAB_0c70baa6;
        aiStack_58[0] = iRam2cdd5b34;
        aiStack_58[1] = iRam2cdd5b38;
        aiStack_58[2] = uRam2cdd5b3c;
        aiStack_58[3] = uRam2cdd5b40;
        uStack_48 = uRam2cdd5b44;
        uStack_44 = uRam2cdd5b48;
        uStack_40 = uRam2cdd5b4c;
        uStack_3c = uRam2cdd5b50;
        uStack_38 = uRam2cdd5b54;
        uStack_34 = uRam2cdd5b58;
        uStack_30 = uRam2cdd5b5c;
        uStack_2c = uRam2cdd5b60;
        iVar6 = FUN_0c909070(iVar3);
        if (iVar6 == 0) {
          iVar2 = iVar2 - aiStack_58[1];
          iVar6 = iVar4;
        }
        else {
          iVar2 = iVar2 + -0x1d;
          iVar6 = iVar4;
        }
      }
      if (iVar2 <= aiStack_58[iVar6]) goto LAB_0c70baa6;
      iVar2 = iVar2 - aiStack_58[iVar6];
      iVar6 = iVar4;
    } while (iVar4 != 0xc);
    iVar6 = 1;
    iVar3 = iVar3 + 1;
  } while( true );
}


