// FUN_0c1f2984 @ 0xc1f2984  (thumb)

void FUN_0c1f2984(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short asStack_24 [2];
  undefined4 uStack_20;
  
  iVar3 = *param_1;
  iVar1 = FUN_0ca27b7c(param_1[1],0xe03,(int)param_1 + 0x39);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbd38a0,0x2cd7bb90,iVar1);
  }
  iVar1 = FUN_0ca27b7c(param_1[2],0xe07,param_1 + 4);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbd38d0,0x2cd7bb90,iVar1);
  }
  else {
    iVar1 = FUN_0ca27b7c(param_1[2],0xe0a,param_1 + 5);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd3904,0x2cd7bb90,iVar1);
    }
    else {
      iVar1 = FUN_0ca27b7c(param_1[2],0xe04,param_1 + 6);
      if (-1 < iVar1) {
        iVar1 = FUN_0ca27b7c(param_1[2],0xe05,param_1 + 7);
        if (iVar1 < 0) {
          FUN_0ca4ef40(3,0,0x2cbd3968,0x2cd7bb90,iVar1);
          param_1[7] = 0;
        }
        iVar1 = FUN_0ca27b7c(param_1[1],0xe03,param_1 + 10);
        if (iVar1 < 0) {
          FUN_0ca4ef40(3,0,0x2cbd39dc,0x2cd7bbc0,iVar1);
          FUN_0ca4ef40(3,0,0x2cbd3a14,0x2cd7bba0,iVar1);
          return;
        }
        if (param_1[10] != 0) {
          asStack_24[0] = 0;
          iVar1 = FUN_0ca27b7c(param_1[3],0xe03,asStack_24);
          if (iVar1 < 0) {
            FUN_0ca4ef40(3,0,0x2cbd3a5c,0x2cd7bb78,iVar1);
            iVar1 = param_1[5];
          }
          else {
            iVar1 = (int)asStack_24[0];
            param_1[5] = iVar1;
          }
          if ((iVar1 < *(int *)(iVar3 + 0x18)) && (*(int *)(iVar3 + 0x1c) < iVar1)) {
            iVar1 = param_1[0xd] + -2;
            if (iVar1 != 0) {
              iVar1 = 1;
            }
            param_1[0xc] = 2;
            *(char *)(param_1 + 0xe) = (char)iVar1;
            param_1[0xd] = 2;
            iVar1 = FUN_0c1f28a4(param_1);
            if (iVar1 == 0) {
              FUN_0ca4ef40(3,0,0x2cbd3a8c,0x2cd7bba0,param_1[8]);
              iVar1 = FUN_0ca27b7c(param_1[1],0xe05,param_1 + 8);
              if (iVar1 < 0) {
                FUN_0ca4ef40(3,0,0x2cbd3968,0x2cd7bb4c,iVar1);
              }
              asStack_24[0] = CONCAT11(asStack_24[0]._1_1_,0xb);
              uStack_20 = 1;
              iVar1 = FUN_0ca27b7c(param_1[2],0xe08,asStack_24);
              if (iVar1 < 0) {
                FUN_0ca4ef40(3,0,0x2cbd3abc,0x2cd7bb34,iVar1);
              }
            }
          }
          else {
            iVar1 = param_1[0xd] + -1;
            if (iVar1 != 0) {
              iVar1 = 1;
            }
            param_1[0xc] = 1;
            *(char *)(param_1 + 0xe) = (char)iVar1;
            param_1[0xd] = 1;
          }
          iVar1 = param_1[9] + 1;
          param_1[9] = iVar1;
          if (iVar1 == *(int *)(iVar3 + 0x14) * (iVar1 / *(int *)(iVar3 + 0x14))) {
            uVar2 = 0x2cbbcec4;
            if (param_1[0xc] == 1) {
              uVar2 = 0x2cbbcebc;
            }
            FUN_0ca4ef40(3,0,0x2cbd3ae8,0x2cd7bba0,param_1[4],param_1[5],param_1[6],param_1[7],
                         param_1[8],uVar2);
            return;
          }
        }
        return;
      }
      FUN_0ca4ef40(3,0,0x2cbd3938,0x2cd7bb90,iVar1);
    }
  }
  FUN_0ca4ef40(3,0,0x2cbd3998,0x2cd7bba0,iVar1);
  return;
}


