// FUN_0c981a6c @ 0xc981a6c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c981a6c(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_30;
  int iStack_2c;
  
  if (param_5 == '\x03') {
    iVar1 = func_0x0ca00348();
  }
  else {
    iVar1 = func_0x0ca00390();
  }
  iStack_30 = *(int *)(param_1 + 0x1c) +
              ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1 >> 1);
  iStack_2c = *(int *)(param_1 + 0x20) +
              ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1 >> 1);
  iVar2 = func_0x0ca00838(param_1);
  iVar3 = param_1;
  if (iVar2 != 0) {
    iVar6 = 0;
    do {
      iVar3 = func_0x0ca00260(param_1,iVar6);
      iVar4 = func_0x0ca000b0(iVar3,0x40001);
      if ((iVar4 == 0) && (iVar4 = func_0x0ca00ba0(iVar3 + 0x1c,&iStack_30), iVar4 != 0)) break;
      iVar6 = iVar6 + 1;
      iVar3 = param_1;
    } while (iVar2 != iVar6);
  }
  if (param_5 == '\x03') {
    iVar2 = func_0x0ca00e08(param_1,0,0x12);
    iStack_30 = iVar2;
    iStack_30 = func_0x0ca00e08(param_1,0,0x13);
    if (iVar1 == 2) {
      iVar6 = *(int *)(iVar3 + 0x24);
      iVar2 = *(int *)(param_1 + 0x24) - iStack_30;
joined_r0x0c981dc4:
      if (-1 < param_4) goto joined_r0x0c981c78;
LAB_0c981b2a:
      if (iVar2 < iVar6) {
        return param_2;
      }
      uVar7 = FUN_0c404d00();
      iVar3 = (int)uVar7 / 5;
      if (-param_4 < iVar3) goto LAB_0c981b4c;
      func_0x0ca00918(iVar3,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7 * 0x66666667);
      func_0x0ca00ae8(param_1,&UNK_0ca41a11);
      func_0x0ca002d0(param_1,&UNK_0ca41a11,0xb,0);
      if (param_5 != '\x03') goto joined_r0x0c981ec4;
LAB_0c981efa:
      if (iVar1 == 0) {
        func_0x0ca00808(param_1);
        func_0x0ca00340(param_1,-param_4,0,1);
        return 0;
      }
      iVar1 = *(int *)(iRam2013df40 + 0x60);
      iVar3 = iVar1;
      if (iVar1 != 0) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + iVar1;
          iVar1 = (int)((100 - (uint)*(byte *)(iRam2013df40 + 0x2d)) * iVar1) / 100;
        } while (iVar1 != 0);
      }
    }
    else {
      if (iVar1 == 3) {
        iVar2 = iVar2 + ((((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) - iVar2) -
                        iStack_30) / 2 + *(int *)(param_1 + 0x1c);
        iVar6 = *(int *)(iVar3 + 0x1c);
        iVar3 = *(int *)(iVar3 + 0x24);
        goto LAB_0c981d34;
      }
      if (iVar1 == 1) {
        iVar6 = *(int *)(iVar3 + 0x1c);
        iVar2 = *(int *)(param_1 + 0x1c) + iVar2;
        goto joined_r0x0c981dc4;
      }
      if (param_4 < 0) {
        iVar3 = FUN_0c404d00();
        iVar3 = iVar3 / 5;
        if (iVar3 != -param_4 && iVar3 + param_4 < 0 == SBORROW4(iVar3,-param_4)) goto LAB_0c981b4c;
        func_0x0ca00918();
        func_0x0ca00ae8(param_1,&UNK_0ca41a11);
        func_0x0ca002d0(param_1,&UNK_0ca41a11,0xb,0);
        goto LAB_0c981efa;
      }
      if (-1 < param_3) {
        return param_2;
      }
      iVar3 = FUN_0c404d00();
      if (-param_3 < iVar3 / 5) goto LAB_0c981b4c;
      func_0x0ca00918();
      func_0x0ca00ae8(param_1,&UNK_0ca41a11);
      func_0x0ca002d0(param_1,&UNK_0ca41a11,0xb,0);
LAB_0c981be6:
      if (iVar1 == 0) {
        func_0x0ca00808(param_1);
        func_0x0ca00340(param_1,param_3,0,1);
        return 0;
      }
      iVar1 = *(int *)(iRam2013df40 + 0x60);
      iVar3 = iVar1;
      if (iVar1 != 0) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + iVar1;
          iVar1 = (int)((100 - (uint)*(byte *)(iRam2013df40 + 0x2d)) * iVar1) / 100;
        } while (iVar1 != 0);
      }
    }
    iVar1 = iRam2013df40;
    iVar4 = *(int *)(iRam2013df40 + 0x58);
    iVar6 = *(int *)(iRam2013df40 + 0x80);
    iVar5 = iVar4 + iVar3;
    iVar2 = iVar5;
    if (iVar5 < iVar6) {
      iVar2 = iVar6;
    }
    *(undefined4 *)(iRam2013df40 + 0x60) = 0;
    if (iVar5 < iVar6) {
      iVar3 = iVar6 - iVar4;
    }
    if (*(int *)(iVar1 + 0x88) < iVar2) {
      iVar3 = *(int *)(iVar1 + 0x88) - iVar4;
    }
    iVar1 = FUN_0c981850(param_1,0xe0000001,0x1fffffff,iVar3);
    func_0x0ca00808(param_1);
    func_0x0ca00340(param_1,iVar3 + iVar1,0,1);
  }
  else {
    iVar2 = func_0x0ca00e08(param_1,0,0x10);
    iStack_30 = iVar2;
    iStack_30 = func_0x0ca00e08(param_1,0,0x11);
    if (iVar1 == 2) {
      iVar6 = *(int *)(iVar3 + 0x28);
      iVar2 = *(int *)(param_1 + 0x28) - iStack_30;
joined_r0x0c981c70:
      if (param_4 < 0) goto LAB_0c981b2a;
joined_r0x0c981c78:
      if (-1 < param_3) {
        return param_2;
      }
      if (iVar6 < iVar2) {
        return param_2;
      }
      iVar3 = FUN_0c404d00();
      if (-param_3 < iVar3 / 5) {
LAB_0c981b4c:
        if (-1 < param_2) {
          if (param_2 == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = param_2 + 2 >> 2;
          }
          return iVar1;
        }
        iVar1 = param_2 + -2;
        if (iVar1 < 0) {
          iVar1 = param_2 + 1;
        }
        return iVar1 >> 2;
      }
      func_0x0ca00918(iVar3 / 5,iVar3 * 0x66666667);
      func_0x0ca00ae8(param_1,&UNK_0ca41a11);
      func_0x0ca002d0(param_1,&UNK_0ca41a11,0xb,0);
      if (param_5 == '\x03') goto LAB_0c981be6;
LAB_0c981cc4:
      iVar2 = iRam2013df40;
      if (iVar1 == 0) {
        func_0x0ca00808(param_1);
        func_0x0ca00340(param_1,0,param_3,1);
        return 0;
      }
      iVar1 = *(int *)(iRam2013df40 + 100);
      if (iVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + iVar1;
          iVar1 = (int)((100 - (uint)*(byte *)(iRam2013df40 + 0x2d)) * iVar1) / 100;
        } while (iVar1 != 0);
      }
      iVar6 = *(int *)(iRam2013df40 + 0x5c);
      iVar4 = *(int *)(iRam2013df40 + 0x84);
      iVar5 = iVar6 + iVar3;
      iVar1 = iVar5;
      if (iVar5 < iVar4) {
        iVar1 = iVar4;
      }
      *(undefined4 *)(iRam2013df40 + 100) = 0;
      iVar2 = *(int *)(iVar2 + 0x8c);
      if (iVar5 < iVar4) {
        iVar3 = iVar4 - iVar6;
      }
      if (iVar2 < iVar1) {
LAB_0c981e64:
        iVar3 = iVar2 - iVar6;
      }
    }
    else {
      if (iVar1 == 3) {
        iVar2 = iVar2 + ((((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) - iVar2) -
                        iStack_30) / 2 + *(int *)(param_1 + 0x20);
        iVar6 = *(int *)(iVar3 + 0x20);
        iVar3 = *(int *)(iVar3 + 0x28);
LAB_0c981d34:
        iVar6 = iVar6 + ((iVar3 - iVar6) + 1) / 2;
        goto joined_r0x0c981c70;
      }
      if (iVar1 == 1) {
        iVar6 = *(int *)(iVar3 + 0x20);
        iVar2 = *(int *)(param_1 + 0x20) + iVar2;
        goto joined_r0x0c981dc4;
      }
      if (-1 < param_4) {
        if (-1 < param_3) {
          return param_2;
        }
        iVar3 = FUN_0c404d00();
        if (-param_3 < iVar3 / 5) goto LAB_0c981b4c;
        func_0x0ca00918();
        func_0x0ca00ae8(param_1,&UNK_0ca41a11);
        func_0x0ca002d0(param_1,&UNK_0ca41a11,0xb,0);
        goto LAB_0c981cc4;
      }
      uVar7 = FUN_0c404d00();
      iVar3 = (int)uVar7 / 5;
      if (iVar3 != -param_4 && iVar3 + param_4 < 0 == SBORROW4(iVar3,-param_4)) goto LAB_0c981b4c;
      func_0x0ca00918(iVar3,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7 * 0x66666667);
      func_0x0ca00ae8(param_1,&UNK_0ca41a11);
      func_0x0ca002d0(param_1,&UNK_0ca41a11,0xb,0);
joined_r0x0c981ec4:
      if (iVar1 == 0) {
        func_0x0ca00808(param_1);
        func_0x0ca00340(param_1,0,-param_4,1);
        return 0;
      }
      iVar1 = *(int *)(iRam2013df40 + 100);
      if (iVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + iVar1;
          iVar1 = (int)((100 - (uint)*(byte *)(iRam2013df40 + 0x2d)) * iVar1) / 100;
        } while (iVar1 != 0);
      }
      iVar6 = *(int *)(iRam2013df40 + 0x5c);
      iVar2 = *(int *)(iRam2013df40 + 0x84);
      iVar1 = iVar6 + iVar3;
      if (iVar6 + iVar3 < iVar2) {
        iVar3 = iVar2 - iVar6;
        iVar1 = iVar2;
      }
      iVar2 = *(int *)(iRam2013df40 + 0x8c);
      *(undefined4 *)(iRam2013df40 + 100) = 0;
      if (iVar2 < iVar1) goto LAB_0c981e64;
    }
    iVar1 = FUN_0c981690(param_1,0xe0000001,0x1fffffff,iVar3);
    func_0x0ca00808(param_1);
    func_0x0ca00340(param_1,0,iVar3 + iVar1,1);
  }
  return 0;
}


