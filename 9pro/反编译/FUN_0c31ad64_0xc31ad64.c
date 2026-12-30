// FUN_0c31ad64 @ 0xc31ad64  (thumb)

int FUN_0c31ad64(byte *param_1,byte *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte abStack_29 [5];
  
  iVar8 = 0;
  iVar2 = FUN_0c31ad04(param_1,abStack_29,1);
  uVar3 = 0;
code_r0x0c31ad86:
  if (iVar2 == 0) {
    return 0;
  }
  bVar1 = *param_1;
  uVar6 = (uint)(bVar1 >> 3);
  switch(uVar6) {
  case 0:
    goto code_r0x0c31addc;
  case 1:
  case 2:
  case 3:
  case 5:
    uVar4 = 0;
    uVar3 = FUN_0c31ad04(param_1,abStack_29);
    if (uVar6 != param_4) goto code_r0x0c31addc;
    if (*param_3 < uVar3) {
      *param_3 = uVar4;
      return iVar8;
    }
    break;
  case 6:
  case 7:
    uVar6 = (uint)abStack_29[0];
    param_1 = param_1 + uVar6;
    uVar3 = FUN_0c31ae74(param_1,param_2,param_3,param_4);
    iVar8 = iVar8 + uVar6;
    if ((uVar3 != 0) || (uVar3 = *param_3, uVar3 == 0)) {
      return iVar8 + uVar3;
    }
    iVar2 = iVar2 - uVar6;
  case 4:
  case 8:
    uVar3 = FUN_0c31ad04(param_1,abStack_29,0);
    goto code_r0x0c31addc;
  default:
LAB_0c31ae68:
    *param_3 = 0;
    return 0;
  }
  iVar2 = (uint)abStack_29[0] + iVar8 + uVar3;
  switch(bVar1 & 7) {
  case 0:
    *param_2 = param_1[1];
    uVar3 = 1;
    goto code_r0x0c31ae2a;
  case 1:
    if (*param_3 < 4) {
      uVar5 = 2;
      *param_3 = 2;
      break;
    }
    *(uint *)param_2 = (uint)param_1[2] + (uint)param_1[1] * 0x100;
    uVar3 = 4;
code_r0x0c31ae2a:
    *param_3 = uVar3;
    return iVar2;
  case 2:
    uVar5 = 3;
    *param_3 = 4;
    break;
  case 3:
    uVar5 = 0xf;
    *param_3 = 8;
    break;
  case 4:
    uVar5 = 0x15556b;
    *param_3 = 0x10;
    break;
  default:
    goto LAB_0c31ae68;
  }
  FUN_0c45d4b4(param_2,param_1 + 1,uVar5);
  return iVar2;
code_r0x0c31addc:
  iVar7 = abStack_29[0] + uVar3;
  iVar8 = iVar8 + iVar7;
  param_1 = param_1 + iVar7;
  iVar2 = iVar2 - iVar7;
  goto code_r0x0c31ad86;
}


