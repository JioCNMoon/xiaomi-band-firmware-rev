// FUN_0c07d034 @ 0xc07d034  (thumb)

void FUN_0c07d034(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = FUN_0c07c4b8();
  if (iRam2010318c == 0) {
    FUN_0c0a9fa0(2,0x2cb34bfc,0x214,0x2cce0610,0x2cb34c34);
    if (param_1 == 0) {
      return;
    }
    iVar5 = *(int *)(iVar1 + 0x2c0);
    if (param_1 == iVar5) {
      return;
    }
    iVar6 = 0;
    if (iVar5 != 0) {
LAB_0c07d140:
      FUN_0c0a7210(iVar5,0);
      FUN_0c077640(*(undefined4 *)(iVar1 + 0x2c0),0);
      func_0x0c0c7eb0(*(undefined4 *)(iVar1 + 0x2c0),0x5f,0);
      if ((int)((uint)*(byte *)(iVar1 + 0x2d4) << 0x1e) < 0) {
        FUN_0c07c11c(iVar6);
      }
      if (iRam2010318c == 0) {
        FUN_0c0a9fa0(2,0x2cb34bfc,0x214,0x2cce0610,0x2cb34c34);
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iRam2010318c + 0x2b8);
      }
      iVar5 = *(int *)(iVar1 + 0x2c0);
      if ((iVar5 != 0) && (iVar2 = FUN_0c07c4b8(iVar5), iVar2 != 0)) {
        iVar7 = *(int *)(iVar2 + 0x2b8);
        if (iVar7 == 0) {
          func_0x0c0c7dd0(iVar5,0x29,0);
          *(int *)(iVar2 + 0x2b8) = iVar5;
          *(undefined4 *)(iVar2 + 0x2c0) = 0;
          func_0x0c0c7dd0(iVar5,0x2a,0);
        }
        else {
          func_0x0c0c7dd0(iVar7,0x28,0);
          func_0x0c0c7dd0(iVar5,0x29,0);
          *(int *)(iVar2 + 0x2b8) = iVar5;
          *(undefined4 *)(iVar2 + 0x2c0) = 0;
          func_0x0c0c7dd0(iVar5,0x2a,0);
          func_0x0c0c7dd0(iVar7,0x2b,0);
        }
        FUN_0c078744(iVar5);
      }
      goto LAB_0c07d1ca;
    }
    *(int *)(iVar1 + 0x2c0) = param_1;
    if (*(int *)(iVar1 + 700) == 0) {
      *(byte *)(iVar1 + 0x2d4) = *(byte *)(iVar1 + 0x2d4) & 0xfc;
      FUN_0c0a7210(param_1,0);
    }
    else {
      iVar6 = 0;
      if ((*(byte *)(iVar1 + 0x2d4) & 2) != 0) goto LAB_0c07d21e;
      *(byte *)(iVar1 + 0x2d4) = *(byte *)(iVar1 + 0x2d4) & 0xfc;
      FUN_0c0a7210(param_1);
    }
LAB_0c07d1f8:
    FUN_0c077640(param_1,0);
    func_0x0c0c7eb0(param_1,0x5f,0);
  }
  else {
    iVar6 = *(int *)(iRam2010318c + 0x2b8);
    if (param_1 == iVar6) {
      return;
    }
    iVar5 = *(int *)(iVar1 + 0x2c0);
    if (param_1 == iVar5) {
      return;
    }
    if (iVar5 == 0) {
LAB_0c07d1ca:
      *(int *)(iVar1 + 0x2c0) = param_1;
      iVar5 = iVar6;
      if ((*(int *)(iVar1 + 700) != 0) && ((int)((uint)*(byte *)(iVar1 + 0x2d4) << 0x1e) < 0)) {
LAB_0c07d21e:
        FUN_0c07c11c();
        *(undefined4 *)(iVar1 + 700) = 0;
        iVar5 = iVar6;
      }
      *(byte *)(iVar1 + 0x2d4) = *(byte *)(iVar1 + 0x2d4) & 0xfc;
      FUN_0c0a7210(param_1,0);
      if (iVar5 == 0) goto LAB_0c07d1f8;
    }
    else {
      if (iVar6 != iVar5) goto LAB_0c07d140;
      *(int *)(iVar1 + 0x2c0) = param_1;
      if (*(int *)(iVar1 + 700) == 0) {
        bVar4 = *(byte *)(iVar1 + 0x2d4);
        bVar3 = 0;
      }
      else {
        bVar4 = *(byte *)(iVar1 + 0x2d4);
        bVar3 = bVar4 & 2;
        if ((bVar4 & 2) != 0) goto LAB_0c07d21e;
      }
      *(byte *)(iVar1 + 0x2d4) = bVar4 & 0xfc;
      FUN_0c0a7210(param_1,bVar3);
    }
    FUN_0c0a7210(iVar5,0);
    FUN_0c077640(param_1,0);
    FUN_0c077640(iVar5,0);
    func_0x0c0c7eb0(param_1,0x5f,0);
    func_0x0c0c7eb0(iVar5,0x5f,0);
  }
  if ((param_1 != 0) && (iVar1 = FUN_0c07c4b8(param_1), iVar1 != 0)) {
    iVar5 = *(int *)(iVar1 + 0x2b8);
    if (iVar5 == 0) {
      func_0x0c0c7dd0(param_1,0x29,0);
      *(int *)(iVar1 + 0x2b8) = param_1;
      *(undefined4 *)(iVar1 + 0x2c0) = 0;
      func_0x0c0c7dd0(param_1,0x2a,0);
    }
    else {
      func_0x0c0c7dd0(iVar5,0x28,0);
      func_0x0c0c7dd0(param_1,0x29,0);
      *(int *)(iVar1 + 0x2b8) = param_1;
      *(undefined4 *)(iVar1 + 0x2c0) = 0;
      func_0x0c0c7dd0(param_1,0x2a,0);
      func_0x0c0c7dd0(iVar5,0x2b,0);
    }
    FUN_0c078744(param_1);
  }
  return;
}


