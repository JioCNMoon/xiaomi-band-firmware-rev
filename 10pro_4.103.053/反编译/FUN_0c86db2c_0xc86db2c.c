// FUN_0c86db2c @ 0xc86db2c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c86db2c(int param_1,int param_2,int param_3,int param_4,char param_5)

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
    iVar1 = func_0x0c595dd8();
  }
  else {
    iVar1 = func_0x0c595f28();
  }
  iStack_30 = *(int *)(param_1 + 0x1c) +
              ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1 >> 1);
  iStack_2c = *(int *)(param_1 + 0x20) +
              ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1 >> 1);
  iVar2 = func_0x0c596478(param_1);
  iVar3 = param_1;
  if (iVar2 != 0) {
    iVar6 = 0;
    do {
      iVar3 = func_0x0c597210(param_1,iVar6);
      iVar4 = func_0x0c595eb8(iVar3,0x40001);
      if ((iVar4 == 0) && (iVar4 = func_0x0c595df0(iVar3 + 0x1c,&iStack_30), iVar4 != 0)) break;
      iVar6 = iVar6 + 1;
      iVar3 = param_1;
    } while (iVar2 != iVar6);
  }
  if (param_5 == '\x03') {
    iVar2 = func_0x0c596100(param_1,0,0x12);
    iStack_30 = iVar2;
    iStack_30 = func_0x0c596100(param_1,0,0x13);
    if (iVar1 == 2) {
      iVar6 = *(int *)(iVar3 + 0x24);
      iVar2 = *(int *)(param_1 + 0x24) - iStack_30;
joined_r0x0c86de84:
      if (-1 < param_4) goto joined_r0x0c86dd38;
LAB_0c86dbea:
      if (iVar2 < iVar6) {
        return param_2;
      }
      uVar7 = FUN_0c8fcb48();
      iVar3 = (int)uVar7 / 5;
      if (-param_4 < iVar3) goto LAB_0c86dc0c;
      func_0x0c596ab8(iVar3,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7 * 0x66666667);
      func_0x0c5964a8(param_1,0xc86dac9);
      func_0x0c595e50(param_1,0xc86dac9,0xd,0);
      if (param_5 != '\x03') goto joined_r0x0c86df84;
LAB_0c86dfba:
      if (iVar1 == 0) {
        func_0x0c5961e8(param_1);
        func_0x0c596530(param_1,-param_4,0,1);
        return 0;
      }
      iVar1 = *(int *)(iRam20116a7c + 0x60);
      iVar3 = iVar1;
      if (iVar1 != 0) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + iVar1;
          iVar1 = (int)((100 - (uint)*(byte *)(iRam20116a7c + 0x2d)) * iVar1) / 100;
        } while (iVar1 != 0);
      }
    }
    else {
      if (iVar1 == 3) {
        iVar2 = iVar2 + ((((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) - iVar2) -
                        iStack_30) / 2 + *(int *)(param_1 + 0x1c);
        iVar6 = *(int *)(iVar3 + 0x1c);
        iVar3 = *(int *)(iVar3 + 0x24);
        goto LAB_0c86ddf4;
      }
      if (iVar1 == 1) {
        iVar6 = *(int *)(iVar3 + 0x1c);
        iVar2 = *(int *)(param_1 + 0x1c) + iVar2;
        goto joined_r0x0c86de84;
      }
      if (param_4 < 0) {
        iVar3 = FUN_0c8fcb48();
        iVar3 = iVar3 / 5;
        if (iVar3 != -param_4 && iVar3 + param_4 < 0 == SBORROW4(iVar3,-param_4)) goto LAB_0c86dc0c;
        func_0x0c596ab8();
        func_0x0c5964a8(param_1,0xc86dac9);
        func_0x0c595e50(param_1,0xc86dac9,0xd,0);
        goto LAB_0c86dfba;
      }
      if (-1 < param_3) {
        return param_2;
      }
      iVar3 = FUN_0c8fcb48();
      if (-param_3 < iVar3 / 5) goto LAB_0c86dc0c;
      func_0x0c596ab8();
      func_0x0c5964a8(param_1,0xc86dac9);
      func_0x0c595e50(param_1,0xc86dac9,0xd,0);
LAB_0c86dca6:
      if (iVar1 == 0) {
        func_0x0c5961e8(param_1);
        func_0x0c596530(param_1,param_3,0,1);
        return 0;
      }
      iVar1 = *(int *)(iRam20116a7c + 0x60);
      iVar3 = iVar1;
      if (iVar1 != 0) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + iVar1;
          iVar1 = (int)((100 - (uint)*(byte *)(iRam20116a7c + 0x2d)) * iVar1) / 100;
        } while (iVar1 != 0);
      }
    }
    iVar1 = iRam20116a7c;
    iVar4 = *(int *)(iRam20116a7c + 0x58);
    iVar6 = *(int *)(iRam20116a7c + 0x80);
    iVar5 = iVar4 + iVar3;
    iVar2 = iVar5;
    if (iVar5 < iVar6) {
      iVar2 = iVar6;
    }
    *(undefined4 *)(iRam20116a7c + 0x60) = 0;
    if (iVar5 < iVar6) {
      iVar3 = iVar6 - iVar4;
    }
    if (*(int *)(iVar1 + 0x88) < iVar2) {
      iVar3 = *(int *)(iVar1 + 0x88) - iVar4;
    }
    iVar1 = FUN_0c86d908(param_1,0xe0000001,0x1fffffff,iVar3);
    func_0x0c5961e8(param_1);
    func_0x0c596530(param_1,iVar3 + iVar1,0,1);
  }
  else {
    iVar2 = func_0x0c596100(param_1,0,0x10);
    iStack_30 = iVar2;
    iStack_30 = func_0x0c596100(param_1,0,0x11);
    if (iVar1 == 2) {
      iVar6 = *(int *)(iVar3 + 0x28);
      iVar2 = *(int *)(param_1 + 0x28) - iStack_30;
joined_r0x0c86dd30:
      if (param_4 < 0) goto LAB_0c86dbea;
joined_r0x0c86dd38:
      if (-1 < param_3) {
        return param_2;
      }
      if (iVar6 < iVar2) {
        return param_2;
      }
      iVar3 = FUN_0c8fcb48();
      if (-param_3 < iVar3 / 5) {
LAB_0c86dc0c:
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
      func_0x0c596ab8(iVar3 / 5,iVar3 * 0x66666667);
      func_0x0c5964a8(param_1,0xc86dac9);
      func_0x0c595e50(param_1,0xc86dac9,0xd,0);
      if (param_5 == '\x03') goto LAB_0c86dca6;
LAB_0c86dd84:
      iVar2 = iRam20116a7c;
      if (iVar1 == 0) {
        func_0x0c5961e8(param_1);
        func_0x0c596530(param_1,0,param_3,1);
        return 0;
      }
      iVar1 = *(int *)(iRam20116a7c + 100);
      if (iVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + iVar1;
          iVar1 = (int)((100 - (uint)*(byte *)(iRam20116a7c + 0x2d)) * iVar1) / 100;
        } while (iVar1 != 0);
      }
      iVar6 = *(int *)(iRam20116a7c + 0x5c);
      iVar4 = *(int *)(iRam20116a7c + 0x84);
      iVar5 = iVar6 + iVar3;
      iVar1 = iVar5;
      if (iVar5 < iVar4) {
        iVar1 = iVar4;
      }
      *(undefined4 *)(iRam20116a7c + 100) = 0;
      iVar2 = *(int *)(iVar2 + 0x8c);
      if (iVar5 < iVar4) {
        iVar3 = iVar4 - iVar6;
      }
      if (iVar2 < iVar1) {
LAB_0c86df24:
        iVar3 = iVar2 - iVar6;
      }
    }
    else {
      if (iVar1 == 3) {
        iVar2 = iVar2 + ((((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) - iVar2) -
                        iStack_30) / 2 + *(int *)(param_1 + 0x20);
        iVar6 = *(int *)(iVar3 + 0x20);
        iVar3 = *(int *)(iVar3 + 0x28);
LAB_0c86ddf4:
        iVar6 = iVar6 + ((iVar3 - iVar6) + 1) / 2;
        goto joined_r0x0c86dd30;
      }
      if (iVar1 == 1) {
        iVar6 = *(int *)(iVar3 + 0x20);
        iVar2 = *(int *)(param_1 + 0x20) + iVar2;
        goto joined_r0x0c86de84;
      }
      if (-1 < param_4) {
        if (-1 < param_3) {
          return param_2;
        }
        iVar3 = FUN_0c8fcb48();
        if (-param_3 < iVar3 / 5) goto LAB_0c86dc0c;
        func_0x0c596ab8();
        func_0x0c5964a8(param_1,0xc86dac9);
        func_0x0c595e50(param_1,0xc86dac9,0xd,0);
        goto LAB_0c86dd84;
      }
      uVar7 = FUN_0c8fcb48();
      iVar3 = (int)uVar7 / 5;
      if (iVar3 != -param_4 && iVar3 + param_4 < 0 == SBORROW4(iVar3,-param_4)) goto LAB_0c86dc0c;
      func_0x0c596ab8(iVar3,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7 * 0x66666667);
      func_0x0c5964a8(param_1,0xc86dac9);
      func_0x0c595e50(param_1,0xc86dac9,0xd,0);
joined_r0x0c86df84:
      if (iVar1 == 0) {
        func_0x0c5961e8(param_1);
        func_0x0c596530(param_1,0,-param_4,1);
        return 0;
      }
      iVar1 = *(int *)(iRam20116a7c + 100);
      if (iVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + iVar1;
          iVar1 = (int)((100 - (uint)*(byte *)(iRam20116a7c + 0x2d)) * iVar1) / 100;
        } while (iVar1 != 0);
      }
      iVar6 = *(int *)(iRam20116a7c + 0x5c);
      iVar2 = *(int *)(iRam20116a7c + 0x84);
      iVar1 = iVar6 + iVar3;
      if (iVar6 + iVar3 < iVar2) {
        iVar3 = iVar2 - iVar6;
        iVar1 = iVar2;
      }
      iVar2 = *(int *)(iRam20116a7c + 0x8c);
      *(undefined4 *)(iRam20116a7c + 100) = 0;
      if (iVar2 < iVar1) goto LAB_0c86df24;
    }
    iVar1 = FUN_0c86d748(param_1,0xe0000001,0x1fffffff,iVar3);
    func_0x0c5961e8(param_1);
    func_0x0c596530(param_1,0,iVar3 + iVar1,1);
  }
  return 0;
}


