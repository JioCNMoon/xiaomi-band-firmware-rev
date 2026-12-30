// FUN_0c075088 @ 0xc075088  (thumb)

int FUN_0c075088(int param_1,int param_2,uint param_3,int param_4,char param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar3 = *(uint *)(param_2 + 0x18);
  if (*(uint *)(param_2 + 0x2c) < uVar3) {
    *(uint *)(param_2 + 0x2c) = uVar3;
  }
  uVar1 = param_6 & 0x18;
  if (uVar1 == 0) goto LAB_0c0750bc;
  if ((uVar1 != 0x18) || (param_5 != '\x01')) {
    iVar2 = *(int *)(param_2 + 0x2c);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      if ((int)((uint)*(byte *)(param_2 + 0x20) << 0x1f) < 0) {
        iVar5 = *(int *)(param_2 + 0x28);
      }
      else {
        iVar5 = param_2 + 0x21;
      }
      uVar1 = iVar2 - iVar5;
    }
    iVar5 = (int)uVar1 >> 0x1f;
    if (param_5 == '\x01') {
      if ((param_6 & 8) == 0) {
        uVar6 = uVar3 - *(int *)(param_2 + 0x14);
      }
      else {
        uVar6 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8);
      }
      iVar7 = (int)uVar6 >> 0x1f;
    }
    else {
      iVar7 = iVar5;
      uVar6 = uVar1;
      if (param_5 != '\x02') {
        if (param_5 != '\0') goto LAB_0c0750b8;
        iVar7 = 0;
        uVar6 = 0;
      }
    }
    uVar4 = uVar6 + param_3;
    iVar7 = iVar7 + param_4 + (uint)CARRY4(uVar6,param_3);
    if ((-1 < iVar7) &&
       ((int)((iVar5 - iVar7) - (uint)(uVar1 < uVar4)) < 0 ==
        (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)(uVar1 < uVar4))))) {
      uVar6 = param_6 & 8;
      if (uVar4 == 0 && iVar7 == 0) {
        if (uVar6 != 0) goto LAB_0c07514e;
LAB_0c075156:
        if ((param_6 & 0x10) == 0) goto LAB_0c075162;
      }
      else {
        if ((uVar6 != 0) && (uVar1 = *(uint *)(param_2 + 0xc), uVar1 == 0)) goto LAB_0c0750bc;
        if ((param_6 & 0x10) == 0) {
          if (uVar6 == 0) goto LAB_0c075162;
LAB_0c07514e:
          *(uint *)(param_2 + 0xc) = *(int *)(param_2 + 8) + uVar4;
          *(int *)(param_2 + 0x10) = iVar2;
          goto LAB_0c075156;
        }
        if (uVar3 == 0) {
          uVar1 = 0;
          goto LAB_0c0750bc;
        }
        if (uVar6 != 0) goto LAB_0c07514e;
      }
      *(uint *)(param_2 + 0x18) = *(int *)(param_2 + 0x14) + uVar4;
LAB_0c075162:
      func_0x0c4349c0(param_1,0,0x18);
      *(uint *)(param_1 + 0x18) = uVar4;
      *(int *)(param_1 + 0x1c) = iVar7;
      return param_1;
    }
  }
LAB_0c0750b8:
  uVar1 = 0;
LAB_0c0750bc:
  func_0x0c4349c0(param_1,uVar1,0x18);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return param_1;
}


