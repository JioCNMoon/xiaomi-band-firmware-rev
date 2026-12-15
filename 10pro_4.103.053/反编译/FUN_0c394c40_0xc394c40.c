// FUN_0c394c40 @ 0xc394c40  (thumb)

void FUN_0c394c40(undefined4 *param_1,int param_2,uint param_3,int param_4,char param_5,uint param_6
                 )

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = *(uint *)(param_2 + 0x2c);
  uVar2 = *(uint *)(param_2 + 0x18);
  if (uVar1 < uVar2) {
    *(uint *)(param_2 + 0x2c) = uVar2;
    if ((param_6 & 0x18) == 0) goto LAB_0c394c60;
    uVar1 = uVar2;
    if ((param_6 & 0x18) == 0x18) {
      if (param_5 == '\x01') goto LAB_0c394c60;
LAB_0c394d32:
      if ((*(byte *)(param_2 + 0x20) & 1) == 0) {
        uVar5 = uVar1 - (param_2 + 0x21);
        goto LAB_0c394cd2;
      }
LAB_0c394cc4:
      iVar4 = *(int *)(param_2 + 0x28);
    }
    else {
LAB_0c394cba:
      if ((*(byte *)(param_2 + 0x20) & 1) != 0) goto LAB_0c394cc4;
      iVar4 = param_2 + 0x21;
    }
    uVar5 = uVar1 - iVar4;
joined_r0x0c394c92:
    if (param_5 != '\x01') goto LAB_0c394cd2;
    if ((param_6 & 8) == 0) {
      uVar3 = uVar2 - *(int *)(param_2 + 0x14);
    }
    else {
      uVar3 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8);
    }
    bVar6 = CARRY4(uVar3,param_3);
    param_3 = uVar3 + param_3;
    param_4 = param_4 + ((int)uVar3 >> 0x1f) + (uint)bVar6;
  }
  else {
    if ((param_6 & 0x18) == 0) goto LAB_0c394c60;
    uVar5 = uVar1;
    if ((param_6 & 0x18) != 0x18) {
      if (uVar1 != 0) goto LAB_0c394cba;
      goto joined_r0x0c394c92;
    }
    if (param_5 == '\x01') goto LAB_0c394c60;
    if (uVar1 != 0) goto LAB_0c394d32;
LAB_0c394cd2:
    if (param_5 == '\x02') {
      bVar6 = CARRY4(uVar5,param_3);
      param_3 = uVar5 + param_3;
      param_4 = param_4 + ((int)uVar5 >> 0x1f) + (uint)bVar6;
    }
    else if (param_5 != '\0') goto LAB_0c394c60;
  }
  if ((param_4 < 0) ||
     (iVar4 = (int)uVar5 >> 0x1f,
     (int)((iVar4 - param_4) - (uint)(uVar5 < param_3)) < 0 !=
     (SBORROW4(iVar4,param_4) != SBORROW4(iVar4 - param_4,(uint)(uVar5 < param_3))))) {
LAB_0c394c60:
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[6] = 0xffffffff;
    param_1[7] = 0xffffffff;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[5] = 0;
    return;
  }
  if (param_3 == 0 && param_4 == 0) {
    if ((param_6 & 8) != 0) {
      *(uint *)(param_2 + 0x10) = uVar1;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 8);
    }
    if ((param_6 & 0x10) == 0) goto LAB_0c394d16;
  }
  else if ((param_6 & 8) == 0) {
    if ((param_6 & 0x10) == 0) goto LAB_0c394d16;
    if (uVar2 == 0) goto LAB_0c394c60;
  }
  else {
    if (*(int *)(param_2 + 0xc) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0xffffffff;
      param_1[7] = 0xffffffff;
      return;
    }
    if ((param_6 & 0x10) == 0) {
      *(uint *)(param_2 + 0x10) = uVar1;
      *(uint *)(param_2 + 0xc) = *(int *)(param_2 + 8) + param_3;
      goto LAB_0c394d16;
    }
    if (uVar2 == 0) goto LAB_0c394c60;
    *(uint *)(param_2 + 0x10) = uVar1;
    *(uint *)(param_2 + 0xc) = *(int *)(param_2 + 8) + param_3;
  }
  *(uint *)(param_2 + 0x18) = *(int *)(param_2 + 0x14) + param_3;
LAB_0c394d16:
  param_1[6] = param_3;
  param_1[7] = param_4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


