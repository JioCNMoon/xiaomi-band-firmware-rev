// FUN_0c219ae0 @ 0xc219ae0  (thumb)

undefined4 FUN_0c219ae0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  iVar1 = func_0x0c4c85b0(param_2);
  iVar7 = 0;
  pcVar8 = (char *)0x2ccea0fc;
  while( true ) {
    iVar2 = FUN_0c130bb0(pcVar8,0x2c);
    while (iVar2 != 0) {
      if ((iVar1 == iVar2 - (int)pcVar8) && (iVar3 = FUN_0c130b48(pcVar8,param_2,iVar1), iVar3 == 0)
         ) goto LAB_0c219b60;
      pcVar8 = pcVar8 + (iVar2 - (int)pcVar8) + 1;
      iVar2 = FUN_0c130bb0(pcVar8,0x2c);
    }
    iVar2 = func_0x0c4c85b0(pcVar8);
    if ((iVar1 == iVar2) && (iVar3 = FUN_0c130b48(pcVar8,param_2,iVar1), iVar2 = iVar1, iVar3 == 0))
    break;
    pcVar8 = pcVar8 + iVar2 + 1;
    iVar7 = iVar7 + 1;
    if (*pcVar8 == '\0') {
      return 0xfffffffe;
    }
  }
LAB_0c219b60:
  switch(iVar7) {
  case 0x22:
    iVar2 = *param_1;
    iVar3 = param_1[1];
    iVar1 = iVar2 + 1;
    iVar7 = param_1[2];
    if ((iVar3 <= iVar1) && (iVar6 = iVar2 + 2, iVar3 < iVar6)) {
      iVar1 = (iVar3 * 3) / 2;
      if (iVar1 < iVar6) {
        iVar1 = iVar6;
      }
      iVar7 = (*(code *)param_1[4])(param_1[3],iVar7,iVar1 << 2);
      if (iVar7 == 0) {
        return 0xffffffff;
      }
      iVar2 = *param_1;
      param_1[1] = iVar1;
      param_1[2] = iVar7;
      iVar1 = iVar2 + 1;
    }
    uVar4 = 0x80;
    break;
  case 0x23:
    uVar4 = FUN_0c2190a8(param_1,0,0x43e,1,4,3,1,3,3,1,2,3,7);
    return uVar4;
  case 0x24:
    iVar2 = *param_1;
    iVar3 = param_1[1];
    iVar1 = iVar2 + 1;
    iVar7 = param_1[2];
    if ((iVar3 <= iVar1) && (iVar6 = iVar2 + 2, iVar3 < iVar6)) {
      iVar1 = (iVar3 * 3) / 2;
      if (iVar1 < iVar6) {
        iVar1 = iVar6;
      }
      iVar7 = (*(code *)param_1[4])(param_1[3],iVar7,iVar1 << 2);
      if (iVar7 == 0) {
        return 0xffffffff;
      }
      iVar2 = *param_1;
      param_1[1] = iVar1;
      param_1[2] = iVar7;
      iVar1 = iVar2 + 1;
    }
    uVar4 = 0x110000;
    break;
  case 0x25:
    uVar4 = FUN_0c2190a8(param_1,0,1,6,7);
    return uVar4;
  case 0x26:
    uVar4 = FUN_0c2190a8(param_1,0,0xe,1,4,3,1,3,3,7);
    return uVar4;
  case 0x27:
    uVar4 = 0xe;
    goto code_r0x0c219d32;
  case 0x28:
    uVar4 = FUN_0c218870(param_1,7);
    return uVar4;
  case 0x29:
    uVar4 = FUN_0c218870(param_1,2);
    return uVar4;
  case 0x2a:
    uVar4 = 0xf;
code_r0x0c219d32:
    uVar4 = FUN_0c2190a8(param_1,2,4,1,uVar4,5,7);
    return uVar4;
  case 0x2b:
    uVar4 = FUN_0c2190a8(param_1,2,1,1,0xd,5,7);
    return uVar4;
  case 0x2c:
    uVar4 = FUN_0c218870(param_1,1);
    return uVar4;
  case 0x2d:
    uVar4 = FUN_0c2190a8(param_1,0,0x3f000141,1,5,3,6,7);
    return uVar4;
  case 0x2e:
    uVar5 = 5;
    uVar4 = 0x140;
    goto code_r0x0c219c7e;
  case 0x2f:
    uVar4 = FUN_0c2190a8(param_1,1,0x30,1,10,5,7);
    return uVar4;
  case 0x30:
    uVar4 = FUN_0c2190a8(param_1,0,4,1,3,3,7);
    return uVar4;
  case 0x31:
    uVar4 = FUN_0c2190a8(param_1,0,0x1000,1,1,3,7);
    return uVar4;
  case 0x32:
    uVar5 = 4;
    uVar4 = 2;
code_r0x0c219c7e:
    uVar4 = FUN_0c2190a8(param_1,0,uVar4,1,uVar5,3,7);
    return uVar4;
  case 0x33:
    uVar4 = FUN_0c2190a8(param_1,0,0x106fe,1,7,3,1,8,3,1,0x1d,1,0x1e,3,1,0xc,3,6,4,7);
    return uVar4;
  case 0x34:
    uVar4 = FUN_0c2190a8(param_1,0,0x43e,1,7,3,1,0x1d,1,0x1e,3,1,0xb,3,6,4,7);
    return uVar4;
  default:
    if (0x31 < iVar7 + 0x10) {
      return 0xfffffffe;
    }
    uVar4 = FUN_0c218708(param_1);
    return uVar4;
  }
  *param_1 = iVar1;
  *(undefined4 *)(iVar7 + iVar2 * 4) = 0;
  iVar1 = *param_1;
  *param_1 = iVar1 + 1;
  *(undefined4 *)(param_1[2] + iVar1 * 4) = uVar4;
  return 0;
}


