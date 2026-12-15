// FUN_0c233b00 @ 0xc233b00  (thumb)

int FUN_0c233b00(int param_1,int param_2,char *param_3,undefined4 param_4)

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
    if (*param_3 == '.') {
      iVar2 = FUN_0ca4eed4(param_2,0x2f,param_3,0x2e,param_4);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 - param_2;
      }
      iVar3 = func_0x0c5975d8(param_3);
      pbVar1 = (byte *)FUN_0c23011c(param_1,iVar3 + iVar2 + 2);
      if (pbVar1 == (byte *)0x0) {
        return 0;
      }
      func_0x0c595e30(pbVar1,param_2,iVar2);
      pbVar1[iVar2] = 0;
      if (*param_3 == '.') {
        bVar4 = *pbVar1;
        do {
          if (param_3[1] == '/') {
            param_3 = param_3 + 2;
          }
          else {
            if ((param_3[1] != '.') || (param_3[2] != '/')) break;
            if (bVar4 == 0) goto LAB_0c233c66;
            iVar2 = FUN_0ca4eed4(pbVar1);
            pbVar5 = pbVar1;
            if (iVar2 != 0) {
              pbVar5 = (byte *)(iVar2 + 1);
            }
            iVar2 = func_0x0c597140(pbVar5,0x2cc774f8);
            if ((iVar2 == 0) || (iVar2 = func_0x0c597140(pbVar5,0x2cbc9d20), iVar2 == 0))
            goto LAB_0c233c62;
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
LAB_0c233c62:
        bVar4 = *pbVar1;
      }
      if (bVar4 != 0) {
        FUN_0ca4ee80(pbVar1,0x2cbef188);
      }
LAB_0c233c66:
      FUN_0ca4ee80(pbVar1,param_3);
    }
    else {
      iVar2 = func_0x0c5975d8(param_3);
      pbVar1 = (byte *)(*(code *)**(undefined4 **)(param_1 + 0x10))
                                 (*(undefined4 **)(param_1 + 0x10) + 4,iVar2 + 1);
      if (pbVar1 == (byte *)0x0) {
        FUN_0c22c470(param_1);
        return 0;
      }
      func_0x0c595e30(pbVar1,param_3,iVar2);
      pbVar1[iVar2] = 0;
    }
  }
  else {
    pbVar1 = (byte *)(**(code **)(iVar6 + 0xa8))();
    if (pbVar1 == (byte *)0x0) {
      return 0;
    }
  }
  iVar2 = func_0x0c5975d8(pbVar1);
  if (((iVar2 != 0) && (*pbVar1 - 0x30 < 10)) ||
     (iVar3 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),pbVar1,iVar2), iVar3 == 0)) {
    uVar7 = FUN_0c2310e4(param_1,pbVar1,iVar2);
    if (((int)((ulonglong)uVar7 >> 0x20) == 6) ||
       (iVar3 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar7), iVar3 == 0))
    goto LAB_0c233bfc;
  }
  for (iVar2 = *(int *)(param_1 + 0xe4); iVar2 != param_1 + 0xe0; iVar2 = *(int *)(iVar2 + 4)) {
    if (*(int *)(iVar2 + -4) == iVar3) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,pbVar1);
      if (0xd3 < iVar3) {
        FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar3);
      }
      return iVar2 + -8;
    }
  }
  if (0xd3 < iVar3) {
    FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar3);
  }
  if (*(code **)(iVar6 + 0xac) != (code *)0x0) {
    iVar6 = (**(code **)(iVar6 + 0xac))(param_1,pbVar1,*(undefined4 *)(iVar6 + 0xb0));
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,pbVar1);
    return iVar6;
  }
  FUN_0c22af08(param_1,0x2cbe2814,pbVar1);
LAB_0c233bfc:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,pbVar1);
  return 0;
}


