// FUN_0cb307cc @ 0xcb307cc  (thumb)

undefined4 FUN_0cb307cc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte abStack_60 [32];
  byte abStack_40 [32];
  
  if (param_1 == (int *)0x0) {
    uVar5 = 1;
  }
  else if (param_2 == 0) {
    uVar5 = 1;
  }
  else if (param_1[3] == 0) {
    uVar5 = 2;
  }
  else {
    iVar6 = *param_1;
    if (iVar6 == 0) {
      uVar5 = 3;
    }
    else if (param_1[1] == 0) {
      uVar5 = 4;
    }
    else {
      iVar7 = param_1[4];
      if (iVar7 == 0) {
        uVar5 = 5;
      }
      else {
        iVar1 = func_0x0cbbb1f8();
        iVar6 = func_0x0cbbb1f8(iVar6);
        iVar7 = func_0x0cbbb1f8(iVar7);
        iVar7 = iVar1 + iVar6 + iVar7 + 10;
        iVar6 = FUN_0cb3482c(iVar7);
        if (iVar6 == 0) {
          uVar5 = 6;
        }
        else {
          FUN_0cb34b58(iVar6,iVar7,0x2cd1928c,param_1[1],*param_1,param_1[4]);
          func_0x0cbbb510(abStack_40,0,0x20);
          iVar7 = FUN_0cb30784(abStack_40,iVar6);
          if (iVar7 == 0) {
            iVar7 = 0;
            for (uVar3 = 0; uVar3 < (uint)param_1[2]; uVar3 = uVar3 + 1) {
              if ((uVar3 != 1) && (uVar3 != 3)) {
                iVar1 = func_0x0cbbb1f8(*(undefined4 *)(param_1[3] + uVar3 * 4));
                iVar7 = iVar7 + iVar1 + 5;
              }
            }
            iVar1 = FUN_0cb3482c(iVar7);
            if (iVar1 == 0) {
              uVar5 = 8;
            }
            else {
              iVar4 = 0;
              for (uVar3 = 0; uVar3 < (uint)param_1[2]; uVar3 = uVar3 + 1) {
                if ((uVar3 != 1) && (uVar3 != 3)) {
                  iVar2 = FUN_0cb34b58(iVar1 + iVar4,iVar7 - iVar4,0x2cd19298,
                                       *(undefined4 *)(param_1[3] + uVar3 * 4));
                  iVar4 = iVar4 + iVar2;
                }
              }
              uVar3 = func_0x0cbbb1f8(iVar1);
              if (3 < uVar3) {
                *(undefined1 *)(iVar1 + (uVar3 - 2)) = 0;
              }
              func_0x0cbbb510(abStack_60,0,0x20);
              iVar7 = FUN_0cb30784(abStack_60,iVar1);
              if (iVar7 == 0) {
                for (iVar7 = 0; iVar7 < 0x20; iVar7 = iVar7 + 1) {
                  *(byte *)(param_2 + iVar7) = abStack_40[iVar7] ^ abStack_60[iVar7];
                }
                FUN_0cb34b40(iVar6);
                FUN_0cb34b40(iVar1);
                uVar5 = 0;
              }
              else {
                FUN_0cb34b40(iVar6);
                FUN_0cb34b40(iVar1);
                uVar5 = 9;
              }
            }
          }
          else {
            FUN_0cb34b40(iVar6);
            uVar5 = 7;
          }
        }
      }
    }
  }
  return uVar5;
}


