//  @ 0xc0a00ac  (thumb)

int FUN_0c0a00ac(char *param_1,int param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_34 [16];
  
  if (param_4 != 0) {
    pcVar5 = param_1 + 4;
    uVar1 = func_0x0c4848e6(pcVar5);
    iVar2 = FUN_0c09f9cc(param_1);
    if (iVar2 == 2) {
      if (param_4 != uVar1) {
        return -0x4f80;
      }
      iVar2 = func_0x0c4848f4(param_2,param_3,param_4);
      if (iVar2 != 0) {
        return iVar2;
      }
      func_0x0c484664(param_2 + 0xc);
      if ((*param_1 == '\t') && (iVar2 = func_0x0c48483a(param_2,param_4 * 8 + -1,0), iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = func_0x0c4847dc(param_2 + 0x18,1);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else {
      iVar2 = -0x4e80;
    }
    uVar7 = FUN_0c09f9cc(param_1,iVar2);
    if ((int)uVar7 != 1) {
      return (int)((ulonglong)uVar7 >> 0x20);
    }
    if (*param_3 == 0) {
      if (param_4 == 1) {
        iVar2 = FUN_0c09e380(param_2);
        return iVar2;
      }
    }
    else {
      uVar3 = uVar1 + 1;
      if (uVar3 <= param_4) {
        iVar2 = func_0x0c48491e(param_2,param_3 + 1,uVar1);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = func_0x0c4847dc(param_2 + 0x18,1);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar6 = (uint)*param_3;
        if (uVar6 == 4) {
          if (uVar1 * 2 + 1 == param_4) {
            iVar2 = func_0x0c48491e(param_2 + 0xc,param_3 + uVar3,uVar1);
            return iVar2;
          }
        }
        else if ((uVar6 - 2 < 2) && (uVar3 == param_4)) {
          iVar2 = func_0x0c484816(pcVar5);
          iVar4 = param_2 + 0xc;
          if ((iVar2 == 1) && (iVar2 = func_0x0c484816(pcVar5,1), iVar2 == 1)) {
            func_0x0c484654(auStack_34);
            iVar2 = FUN_0c0a002e(param_1,iVar4,param_2);
            if ((((iVar2 == 0) && (iVar2 = func_0x0c484d0e(auStack_34,pcVar5,1), iVar2 == 0)) &&
                (iVar2 = func_0x0c484a22(auStack_34,2), iVar2 == 0)) &&
               ((iVar2 = func_0x0c4853fe(iVar4,iVar4,auStack_34,pcVar5,0), iVar2 == 0 &&
                (uVar1 = func_0x0c484816(iVar4), (uVar6 & 1) != uVar1)))) {
              iVar2 = func_0x0c484d00(iVar4,pcVar5,iVar4);
            }
            func_0x0c484664(auStack_34);
            return iVar2;
          }
          return -0x4e80;
        }
      }
    }
  }
  return -0x4f80;
}


