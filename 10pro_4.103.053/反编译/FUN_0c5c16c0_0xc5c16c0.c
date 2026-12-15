// FUN_0c5c16c0 @ 0xc5c16c0  (thumb)

uint FUN_0c5c16c0(uint *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((param_4 == 0) || (param_3 < param_2)) {
    FUN_0ca4ef40(3,0,0x2cc39d88,0x2cc397c8);
    return 0;
  }
  if ((char)param_1[0x53] == '\0') {
    if (param_1[1] != param_1[2]) goto LAB_0c5c16f0;
  }
  else {
    if ((char)param_1[0x51] != '\0') {
      iVar1 = FUN_0ca2a488(param_1 + 0x11);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,param_1 + 0x11);
      }
      *(undefined1 *)(param_1 + 0x51) = 0;
      param_1[0x52] = 0;
      *(undefined1 *)(param_1 + 0x53) = 0;
    }
    if (param_1[1] == param_1[2]) goto LAB_0c5c176c;
LAB_0c5c16f0:
    iVar1 = FUN_0c5c1030(param_1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc39dbc,0x2cc397c8);
      return 0;
    }
  }
  if (((char)param_1[0x51] != '\0') && (uVar4 = param_1[0x52], uVar4 != 0)) {
    uVar3 = *param_1;
    uVar6 = (uVar4 + uVar3) - 1;
    uVar5 = param_2;
    if (param_2 < uVar3) {
      uVar5 = uVar3;
    }
    uVar7 = uVar6;
    if (param_3 <= uVar6) {
      uVar7 = param_3;
    }
    if (uVar7 < uVar5) {
      FUN_0ca4ef40(4,0,0x2cc39e28,0x2cc397c8,param_2,param_3,uVar3,uVar6);
      return 0;
    }
    iVar1 = uVar5 - uVar3;
    uVar5 = (1 - uVar5) + uVar7;
    if ((iVar1 == 0) && (uVar4 == uVar5)) {
      iVar2 = FUN_0ca28f60(param_1 + 0x11,param_4);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x51) = 0;
        param_1[0x52] = 0;
        *(undefined1 *)(param_1 + 0x53) = 0;
        *param_1 = uVar7 + 1;
        return uVar5;
      }
      FUN_0ca4ef40(4,0,0x2cc39e6c,0x2cc397c8);
    }
    iVar2 = FUN_0c5bf680(param_1 + 0x11,iVar1,uVar5,param_4);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc39eac,0x2cc397c8,iVar1,uVar5);
      return 0;
    }
    if (uVar6 <= uVar7) {
      *param_1 = uVar7 + 1;
      *(undefined1 *)(param_1 + 0x53) = 1;
      return uVar5;
    }
    return uVar5;
  }
LAB_0c5c176c:
  FUN_0ca4ef40(4,0,0x2cc39df8,0x2cc397c8);
  return 0;
}


