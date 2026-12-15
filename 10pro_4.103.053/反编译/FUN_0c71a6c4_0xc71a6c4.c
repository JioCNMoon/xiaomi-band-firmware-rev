// FUN_0c71a6c4 @ 0xc71a6c4  (thumb)

int FUN_0c71a6c4(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uStack_28;
  uint auStack_24 [2];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e344,0x2cc7e328,0x2cdd6fb8);
  }
  else {
    uStack_28 = 0;
    auStack_24[0] = 0;
    iVar4 = FUN_0ca47178(&uStack_28,4,1,param_2);
    if (iVar4 == 1) {
      if (uStack_28 < 0x36) {
        iVar4 = FUN_0ca47178(auStack_24,4,1,param_2);
        if (iVar4 == 1) {
          uVar5 = FUN_0ca47c08(param_2);
          if (uVar5 == 0) {
            if (auStack_24[0] < 0x36) {
              bVar3 = false;
            }
            else {
              auStack_24[0] = uVar5;
              iVar4 = FUN_0ca47358(param_2,0xfffffffc,1);
              bVar3 = true;
              if (iVar4 != 0) {
                FUN_0ca4ef40(3,0,0x2cc7e3e0,0x2cc7e328,0x2cdd6fb8);
                return 0;
              }
            }
            func_0x0c595e00(param_1,0,0xcc);
            uVar5 = FUN_0ca47178(param_1,1,uStack_28,param_2);
            *(undefined1 *)(param_1 + uStack_28) = 0;
            if (uStack_28 == uVar5) {
              iVar4 = FUN_0ca47178(param_1 + 0x38,4,1,param_2);
              if (iVar4 != 1) {
                FUN_0ca4ef40(3,0,0x2cc7e428,0x2cc7e328,0x2cdd6fb8,iVar4,
                             *(undefined4 *)(param_1 + 0x38));
                return 0;
              }
              iVar4 = FUN_0ca47178(param_1 + 0x3c,1,1,param_2);
              if (iVar4 != 1) {
                FUN_0ca4ef40(3,0,0x2cc7e458,0x2cc7e328,0x2cdd6fb8,iVar4,
                             *(undefined1 *)(param_1 + 0x3c));
                return 0;
              }
              bVar2 = *(byte *)(param_1 + 0x3c);
              if (0x14 < bVar2) {
                FUN_0ca4ef40(3,0,0x2cc7e484,0x2cc7e328,0x2cdd6fb8,bVar2);
                return 0;
              }
              uVar5 = FUN_0ca47178(param_1 + 0x40,4,bVar2,param_2);
              pbVar1 = (byte *)(param_1 + 0x3c);
              if (*pbVar1 == uVar5) {
                if (bVar3) {
                  *(undefined4 *)(param_1 + 0x90) = 0;
                }
                else {
                  iVar4 = FUN_0ca47178(param_1 + 0x90,4,1,param_2);
                  if (iVar4 != 1) {
                    FUN_0ca4ef40(3,0,0x2cc7e4d4,0x2cc7e328,0x2cdd6fb8,iVar4,
                                 *(undefined4 *)(param_1 + 0x90));
                    return 0;
                  }
                  if (auStack_24[0] != 0) {
                    uVar5 = FUN_0ca47178(param_1 + 0x94,1,auStack_24[0],param_2);
                    *(undefined1 *)(param_1 + auStack_24[0] + 0x94) = 0;
                    if (auStack_24[0] != uVar5) {
                      FUN_0ca4ef40(3,0,0x2cc7e504,0x2cc7e328,0x2cdd6fb8,uVar5,param_1 + 0x94,
                                   auStack_24[0]);
                      return 0;
                    }
                    return param_1;
                  }
                }
                *(undefined1 *)(param_1 + 0x94) = 0;
                return param_1;
              }
              param_1 = *(int *)(param_1 + 0x40);
              uVar6 = 0x2cc7e4a0;
              uVar7 = (uint)*pbVar1;
            }
            else {
              uVar6 = 0x2cc7e3f8;
              uVar7 = uStack_28;
            }
            FUN_0ca4ef40(3,0,uVar6,0x2cc7e328,0x2cdd6fb8,uVar5,param_1,uVar7);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cc7e3cc,0x2cc7e328,0x2cdd6fb8);
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc7e3a0,0x2cc7e328,0x2cdd6fb8,iVar4,auStack_24[0]);
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc7e384,0x2cc7e328,0x2cdd6fb8,uStack_28);
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc7e35c,0x2cc7e328,0x2cdd6fb8,iVar4,uStack_28);
    }
  }
  return 0;
}


