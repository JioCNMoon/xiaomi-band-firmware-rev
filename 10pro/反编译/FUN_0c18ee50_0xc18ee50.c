// FUN_0c18ee50 @ 0xc18ee50  (thumb)

int FUN_0c18ee50(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar2 = param_2 + 0x18;
  if (*(int *)(param_4 + 0x20) != 0) {
    iVar5 = param_3 + 0x18;
    iVar7 = param_2 + 0xc;
    iVar1 = FUN_0c184e54(iVar5,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c184814(param_2,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c184814(iVar7,param_4 + 0xc);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = FUN_0c184814(iVar2,param_4 + 0x18);
      return iVar2;
    }
    iVar1 = FUN_0c184e54(param_4 + 0x18,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c184814(param_2,param_3);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c184814(iVar7,param_3 + 0xc);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = FUN_0c184814(iVar2,iVar5);
      return iVar2;
    }
    iVar1 = FUN_0c184e54(param_4 + 0x18,1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c18571c(param_5,iVar5,iVar5);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = EHOSTDOWN(param_5,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      piVar3 = param_5 + 3;
      iVar1 = FUN_0c18571c(piVar3,param_5,iVar5);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = EHOSTDOWN(piVar3,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c18571c(param_5,param_5,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = EHOSTDOWN(param_5,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c18571c(piVar3,piVar3,param_4 + 0xc);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = EHOSTDOWN(piVar3,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c185344(param_5,param_5,param_3);
      if (iVar1 != 0) {
        return iVar1;
      }
      while ((*param_5 < 0 && (iVar1 = FUN_0c184e54(param_5,0), iVar1 != 0))) {
        iVar1 = FUN_0c1852d4(param_5,param_5,param_1 + 4);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      iVar1 = FUN_0c185344(piVar3,piVar3,param_3 + 0xc);
      if (iVar1 != 0) {
        return iVar1;
      }
      while ((param_5[3] < 0 && (iVar1 = FUN_0c184e54(piVar3,0), iVar1 != 0))) {
        iVar1 = FUN_0c1852d4(piVar3,piVar3,param_1 + 4);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      iVar1 = FUN_0c184e54(param_5,0);
      if (iVar1 == 0) {
        iVar1 = FUN_0c184e54(piVar3,0);
        if (iVar1 == 0) {
          iVar2 = FUN_0c18ead0(param_1,param_2,param_3,param_5);
          return iVar2;
        }
        iVar1 = FUN_0c184900(param_2,1);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0c184900(iVar7,1);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar2 = FUN_0c184900(iVar2,0);
        return iVar2;
      }
      iVar1 = FUN_0c18571c(iVar2,iVar5,param_5);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = EHOSTDOWN(iVar2,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      piVar4 = param_5 + 6;
      iVar2 = FUN_0c18571c(piVar4,param_5,param_5);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = EHOSTDOWN(piVar4,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      piVar6 = param_5 + 9;
      iVar2 = EREMOTEIO(param_1,piVar6,piVar4);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = EREMOTEIO(param_1,piVar4,piVar4,param_3);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c184814(param_5,piVar4);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c18e424(param_1,param_5);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = EREMOTEIO(param_1,param_2,piVar3,piVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c18e3e4(param_1,param_2,param_2,param_5);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c18e3e4(param_1,param_2,param_2,piVar6);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c18e3e4(param_1,piVar4,piVar4,param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = EREMOTEIO(param_1,piVar4,piVar4,piVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = EREMOTEIO(param_1,piVar6,piVar6,param_3 + 0xc);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c18e3e4(param_1,iVar7,piVar4,piVar6);
      return iVar2;
    }
  }
  return -0x4f80;
}


