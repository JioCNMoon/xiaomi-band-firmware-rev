// FUN_0c1d7adc @ 0xc1d7adc  (thumb)

int FUN_0c1d7adc(int param_1,int param_2,char *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar6 = *(int *)(param_1 + 0x10);
  if (*(code **)(iVar6 + 0xa8) == (code *)0x0) {
    iVar2 = func_0x0c4c85b0(param_3);
    if (*param_3 == '.') {
      iVar3 = FUN_0c130c74(param_2,0x2f);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 - param_2;
      }
      pbVar1 = (byte *)FUN_0c1d3ac4(param_1,iVar2 + 2 + iVar3);
      if (pbVar1 == (byte *)0x0) {
        return 0;
      }
      func_0x0c4c8db0(pbVar1,param_2,iVar3);
      pbVar1[iVar3] = 0;
      if (*param_3 == '.') {
        bVar4 = *pbVar1;
        do {
          if (param_3[1] == '/') {
            param_3 = param_3 + 2;
          }
          else {
            if ((param_3[1] != '.') || (param_3[2] != '/')) break;
            if (bVar4 == 0) goto LAB_0c1d7bf4;
            iVar2 = FUN_0c130c74(pbVar1);
            pbVar5 = pbVar1;
            if (iVar2 != 0) {
              pbVar5 = (byte *)(iVar2 + 1);
            }
            if (((*pbVar5 == 0x2e) && (pbVar5[1] == 0)) ||
               ((*pbVar5 == 0x2e && ((pbVar5[1] == 0x2e && (pbVar5[2] == 0)))))) goto LAB_0c1d7c56;
            if (pbVar1 < pbVar5) {
              pbVar5 = pbVar5 + -1;
            }
            *pbVar5 = 0;
            bVar4 = *pbVar1;
            param_3 = param_3 + 3;
          }
        } while (*param_3 == '.');
      }
      else {
        bVar4 = *pbVar1;
      }
      if (bVar4 != 0) {
LAB_0c1d7c56:
        iVar2 = func_0x0c4c85b0(pbVar1);
        *(undefined2 *)(pbVar1 + iVar2) = uRam2cb47aa8;
      }
LAB_0c1d7bf4:
      cz0J(pbVar1,param_3);
    }
    else {
      pbVar1 = (byte *)FUN_0c1d3ac4(param_1,iVar2 + 1);
      if (pbVar1 == (byte *)0x0) {
        return 0;
      }
      func_0x0c4c8db0(pbVar1,param_3,iVar2);
      pbVar1[iVar2] = 0;
    }
  }
  else {
    pbVar1 = (byte *)(**(code **)(iVar6 + 0xa8))();
    if (pbVar1 == (byte *)0x0) {
      return 0;
    }
  }
  iVar2 = func_0x0c4c85b0(pbVar1);
  if (((iVar2 != 0) && (*pbVar1 - 0x30 < 10)) ||
     (iVar3 = FUN_0c1b48dc(*(undefined4 *)(param_1 + 0x10),pbVar1,iVar2), iVar3 == 0)) {
    uVar7 = FUN_0c1d4b50(param_1,pbVar1,iVar2);
    if (((int)((ulonglong)uVar7 >> 0x20) == 6) ||
       (iVar3 = FUN_0c1b5f30(*(undefined4 *)(param_1 + 0x10),(int)uVar7), iVar3 == 0))
    goto LAB_0c1d7c08;
  }
  for (iVar2 = *(int *)(param_1 + 0xe4); iVar2 != param_1 + 0xe0; iVar2 = *(int *)(iVar2 + 4)) {
    if (iVar3 == *(int *)(iVar2 + -4)) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,pbVar1);
      if (0xd3 < iVar3) {
        FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar3);
      }
      return iVar2 + -8;
    }
  }
  if (0xd3 < iVar3) {
    FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar3);
  }
  if (*(code **)(iVar6 + 0xac) != (code *)0x0) {
    iVar6 = (**(code **)(iVar6 + 0xac))(param_1,pbVar1,*(undefined4 *)(iVar6 + 0xb0));
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,pbVar1);
    return iVar6;
  }
  FUN_0c1ce8e8(param_1,0x2cb3b49c,pbVar1);
LAB_0c1d7c08:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,pbVar1);
  return 0;
}


