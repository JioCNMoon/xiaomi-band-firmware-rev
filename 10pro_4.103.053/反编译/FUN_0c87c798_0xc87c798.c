// FUN_0c87c798 @ 0xc87c798  (thumb)

void FUN_0c87c798(int *param_1,char *param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 byte param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uStack_34;
  int iStack_30;
  undefined1 auStack_2c [8];
  
  iVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    return;
  }
  uVar1 = (uint)*(ushort *)(param_3 + 0xc);
  if ((param_7 & 1) != 0) {
    param_6 = 0x1fffffff;
  }
  if (*param_2 != '\0') {
    pcVar7 = param_2;
    do {
      uVar2 = func_0x0c5977f8(pcVar7,0xffffffff,param_3,param_4,param_6,0,param_7);
      iVar5 = iVar5 + uVar2;
      if ((int)(param_1[1] + uVar1 + param_5) < 0) {
        (*(code *)0x1c061a3d)(2,0x2ccc1610,0x104,0x2cdfa2dc);
        return;
      }
      param_1[1] = param_1[1] + uVar1 + param_5;
      if ((*pcVar7 == '\0') || (uStack_34 = 0, uVar2 == 0)) {
        iVar6 = 0;
      }
      else {
        iVar4 = 0;
        iVar6 = 0;
        do {
          while (func_0x0c596090(pcVar7,&iStack_30,auStack_2c,&uStack_34), iStack_30 != 0x23) {
            if (iVar4 != 1) goto LAB_0c87c82e;
            if (iStack_30 == 0x20) {
              iVar4 = 2;
            }
LAB_0c87c83e:
            if (uVar2 <= uStack_34) goto LAB_0c87c86e;
          }
          if (iVar4 == 0) {
            iVar4 = 1;
            goto LAB_0c87c83e;
          }
          if (iVar4 == 1) {
            iVar4 = 0;
LAB_0c87c82e:
            iVar3 = func_0x0c595fb0(param_3);
            if (iVar3 != 0) {
              iVar6 = param_4 + iVar3 + iVar6;
            }
            goto LAB_0c87c83e;
          }
          if (iVar4 != 2) goto LAB_0c87c82e;
          iVar4 = 0;
        } while (uStack_34 < uVar2);
LAB_0c87c86e:
        if (0 < iVar6) {
          iVar6 = iVar6 - param_4;
        }
      }
      pcVar7 = param_2 + iVar5;
      if (iVar6 < *param_1) {
        iVar6 = *param_1;
      }
      *param_1 = iVar6;
    } while (param_2[iVar5] != '\0');
    iVar6 = param_1[1];
    if ((iVar5 != 0) && ((pcVar7[-1] == '\n' || (pcVar7[-1] == '\r')))) {
      iVar6 = iVar6 + uVar1 + param_5;
    }
    if (iVar6 != 0) {
      param_1[1] = iVar6 - param_5;
      return;
    }
  }
  param_1[1] = uVar1;
  return;
}


