// FUN_0c348c9c @ 0xc348c9c  (thumb)

int FUN_0c348c9c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_168 [328];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfa748,0x2cd9f894);
    }
  }
  else {
    iVar1 = FUN_0ca58054(0x1d4);
    if (iVar1 == 0) {
      iVar1 = FUN_0c367338(3);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfa764,0x2cd9f894);
      }
    }
    else {
      *(undefined2 *)(iVar1 + 0x1c8) = 0xff;
      iVar2 = FUN_0ca58054(0x38);
      if (iVar2 == 0) {
        iVar2 = FUN_0c367338(3);
        if (iVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfa788,0x2cd9f894);
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x34) = param_4;
        iVar5 = iVar1 + 0x98;
        *(undefined4 *)(iVar2 + 0x30) = param_3;
        *(int *)(iVar1 + 0x1cc) = iVar2;
        iVar3 = FUN_0c27ec14(param_1,iVar5,0);
        if (iVar3 == 0) {
          *(byte *)(iVar1 + 0x1c9) = *(byte *)(iVar1 + 0x1c9) | 2;
          iVar3 = FUN_0c280598(param_1,auStack_168,param_2,0);
          if ((iVar3 == 0) || (iVar3 == -2)) {
            iVar3 = FUN_0c27ec34(iVar5,param_2);
            if (iVar3 == 0) {
              *(int *)(iVar1 + 0x98) = iVar1;
              iVar3 = FUN_0c27da70(iVar5,4,0xc348815);
              if (iVar3 == 0) {
                iVar2 = FUN_0c367338(7);
                if (iVar2 == 0) {
                  return iVar1;
                }
                FUN_0ca4ef40(7,0,0x2cbfa85c,0x2cd9f894,iVar1);
                return iVar1;
              }
              iVar5 = FUN_0c367338(3);
              if (iVar5 != 0) {
                uVar4 = FUN_0c27b2fc(iVar3);
                FUN_0ca4ef40(3,0,0x2cbfa830,0x2cd9f894,uVar4);
              }
            }
            else {
              iVar5 = FUN_0c367338(3);
              if (iVar5 != 0) {
                uVar4 = FUN_0c27b2fc(iVar3);
                FUN_0ca4ef40(3,0,0x2cbfa804,0x2cd9f894,uVar4);
              }
            }
          }
          else {
            iVar5 = FUN_0c367338(3);
            if (iVar5 != 0) {
              uVar4 = FUN_0c27b2fc(iVar3);
              FUN_0ca4ef40(3,0,0x2cbfa7d8,0x2cd9f894,uVar4);
            }
          }
        }
        else {
          iVar5 = FUN_0c367338(3);
          if (iVar5 != 0) {
            uVar4 = FUN_0c27b2fc(iVar3);
            FUN_0ca4ef40(3,0,0x2cbfa7ac,0x2cd9f894,uVar4);
          }
        }
        FUN_0ca57f88(iVar2);
      }
      FUN_0ca57f88(iVar1);
    }
  }
  return 0;
}


