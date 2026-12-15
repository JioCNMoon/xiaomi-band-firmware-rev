// FUN_0cb351e4 @ 0xcb351e4  (thumb)

int FUN_0cb351e4(int param_1,int param_2,int *param_3,int param_4,int *param_5,int param_6,
                int *param_7)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    iVar2 = -1;
  }
  else if (param_4 == 0) {
    iVar2 = -1;
  }
  else {
    piVar7 = param_3;
    if (param_7 != (int *)0x0) {
      *param_7 = 0;
      piVar7 = param_7;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
      piVar7 = param_5;
    }
    if (((param_3 == (int *)0x0) || (*param_3 == 0)) || (param_3[1] == 0)) {
      if (param_6 == 0) {
        iVar9 = 0x2ccef414;
      }
      else {
        iVar9 = 0x2ccf8678;
        param_6 = 0;
      }
    }
    else {
      uVar8 = param_3[1] + 2;
      iVar2 = (uVar8 / 3) * 4 + 1;
      iVar9 = FUN_0cb3482c(iVar2,param_2,piVar7,uVar8 * -0x55555555);
      if (iVar9 == 0) {
        return -2;
      }
      (*pcRam2014bb84)(0,iVar9,0,iVar2);
      iStack_38 = 0;
      iStack_30 = param_3[1];
      iStack_2c = *param_3;
      iStack_34 = iVar9;
      FUN_0cb35840(&iStack_38,&iStack_30);
      *(undefined1 *)(iVar9 + iStack_38) = 0;
      param_6 = 1;
    }
    iVar2 = func_0x0cbbb1f8(param_2);
    iVar3 = func_0x0cbbb1f8(iVar9);
    iVar4 = func_0x0cbbb1f8(param_4);
    iVar2 = iVar2 + iVar3 + iVar4 + 0x2c;
    iVar3 = FUN_0cb3482c(iVar2);
    if (iVar3 == 0) {
      FUN_0cb34b40(iVar9);
      iVar2 = -2;
    }
    else {
      iVar4 = FUN_0cb34b58(iVar3,iVar2,0x2cbeaa9c,0x2cd1a6dc,0x2cbe8ba0,param_2);
      iVar5 = FUN_0cb34b58(iVar3 + iVar4,iVar2 - iVar4,0x2cbef078,0x2cbd6500,0x2cd1a810,0x2cbe8ba0,
                           iVar9);
      FUN_0cb34b58(iVar5 + iVar4 + iVar3,iVar2 - (iVar5 + iVar4),0x2cbef078,0x2cbd6500,0x2cd1a6f4,
                   0x2cbe8ba0,param_4);
      pcVar1 = pcRam2014bc68;
      if (pcRam2014bc68 == (code *)0x0) {
        if (param_1 == 0) {
          iVar2 = -3;
        }
        else {
          iVar2 = FUN_0cb35138(param_1,iVar3,0xcb3482d,0xcb34845);
          if (param_5 == (int *)0x0) {
            iVar2 = 0;
          }
          else {
            if (param_7 != (int *)0x0) {
              *param_7 = 1;
            }
            *param_5 = iVar2;
            iVar2 = 0;
          }
        }
      }
      else {
        iStack_38 = 0;
        iStack_30 = 0;
        uVar6 = func_0x0cbbb1f8(iVar3);
        iVar2 = (*pcVar1)(iVar3,uVar6,&iStack_38,&iStack_30);
        if (((iVar2 == 0) && (iStack_38 != 0)) && (0 < iStack_30)) {
          if (param_5 == (int *)0x0) {
            if (pcRam2014bc64 != (code *)0x0) {
              (*pcRam2014bc64)();
              iStack_38 = 0;
            }
          }
          else {
            *param_5 = iStack_38;
          }
        }
      }
      if ((param_6 == 1) && (iVar9 != 0)) {
        FUN_0cb34b40(iVar9);
      }
      FUN_0cb34b40(iVar3);
    }
  }
  return iVar2;
}


