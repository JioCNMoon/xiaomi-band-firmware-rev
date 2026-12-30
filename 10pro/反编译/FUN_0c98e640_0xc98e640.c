// FUN_0c98e640 @ 0xc98e640  (thumb)

void FUN_0c98e640(int *param_1,char *param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 byte param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uStack_34;
  int iStack_30;
  undefined1 auStack_2c [8];
  
  iVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    return;
  }
  if ((param_7 & 1) != 0) {
    param_6 = 0x1fffffff;
  }
  uVar7 = (uint)*(ushort *)(param_3 + 0xc);
  if (*param_2 != '\0') {
    pcVar6 = param_2;
    do {
      uVar1 = func_0x0ca00788(pcVar6,0xffffffff,param_3,param_4,param_6,0,param_7);
      iVar4 = iVar4 + uVar1;
      if ((int)(param_1[1] + param_5 + uVar7) < 0) {
        func_0x0ca00ac0(2,0x2ccaae68,0x103,0x2cdb9f34,0x2cb3978c);
        return;
      }
      param_1[1] = param_1[1] + uVar7 + param_5;
      if ((*pcVar6 == '\0') || (uStack_34 = 0, uVar1 == 0)) {
        iVar5 = 0;
      }
      else {
        iVar3 = 0;
        iVar5 = 0;
        do {
          while (func_0x0ca00090(pcVar6,&iStack_30,auStack_2c,&uStack_34), iStack_30 != 0x23) {
            if (iVar3 != 1) goto LAB_0c98e6d8;
            if (iStack_30 == 0x20) {
              iVar3 = 2;
            }
LAB_0c98e6e8:
            if (uVar1 <= uStack_34) goto LAB_0c98e718;
          }
          if (iVar3 == 0) {
            iVar3 = 1;
            goto LAB_0c98e6e8;
          }
          if (iVar3 == 1) {
            iVar3 = 0;
LAB_0c98e6d8:
            iVar2 = func_0x0ca01200(param_3);
            if (iVar2 != 0) {
              iVar5 = param_4 + iVar2 + iVar5;
            }
            goto LAB_0c98e6e8;
          }
          if (iVar3 != 2) goto LAB_0c98e6d8;
          iVar3 = 0;
        } while (uStack_34 < uVar1);
LAB_0c98e718:
        if (0 < iVar5) {
          iVar5 = iVar5 - param_4;
        }
      }
      pcVar6 = param_2 + iVar4;
      if (iVar5 < *param_1) {
        iVar5 = *param_1;
      }
      *param_1 = iVar5;
    } while (param_2[iVar4] != '\0');
    iVar5 = param_1[1];
    if ((iVar4 != 0) && ((pcVar6[-1] == '\n' || (pcVar6[-1] == '\r')))) {
      iVar5 = iVar5 + param_5 + uVar7;
    }
    if (iVar5 != 0) {
      param_1[1] = iVar5 - param_5;
      return;
    }
  }
  param_1[1] = uVar7;
  return;
}


