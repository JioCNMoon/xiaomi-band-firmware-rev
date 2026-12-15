// FUN_0c9eee54 @ 0xc9eee54  (thumb)

int FUN_0c9eee54(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (((*(int *)(iVar8 + 0x38) != 0) &&
      (pcVar5 = *(code **)(*(int *)(iVar8 + 0x38) + 0x2c), pcVar5 != (code *)0x0)) &&
     (iVar2 = (*pcVar5)(), iVar2 != -0x19)) {
    return iVar2;
  }
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  switch(param_2) {
  case 0x2c06:
    uVar3 = *(undefined4 *)(iVar8 + 0xc);
    *param_3 = *(undefined4 *)(iVar8 + 8);
    param_3[1] = uVar3;
    break;
  case 0x2c07:
    uVar3 = param_3[1];
    *(undefined4 *)(iVar8 + 8) = *param_3;
    *(undefined4 *)(iVar8 + 0xc) = uVar3;
    FUN_0c9eece8();
    break;
  default:
    iVar8 = -0x19;
    goto LAB_0c9eeea4;
  case 0x2c0c:
    uVar3 = *(undefined4 *)(iVar8 + 0x18);
    uVar4 = *(undefined4 *)(iVar8 + 0x1c);
    uVar6 = *(undefined4 *)(iVar8 + 0x20);
    *param_3 = *(undefined4 *)(iVar8 + 0x14);
    param_3[1] = uVar3;
    param_3[2] = uVar4;
    param_3[3] = uVar6;
    uVar3 = *(undefined4 *)(iVar8 + 0x28);
    uVar4 = *(undefined4 *)(iVar8 + 0x2c);
    uVar6 = *(undefined4 *)(iVar8 + 0x30);
    param_3[4] = *(undefined4 *)(iVar8 + 0x24);
    param_3[5] = uVar3;
    param_3[6] = uVar4;
    param_3[7] = uVar6;
    break;
  case 0x2c0d:
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar6 = param_3[3];
    *(undefined4 *)(iVar8 + 0x14) = *param_3;
    *(undefined4 *)(iVar8 + 0x18) = uVar3;
    *(undefined4 *)(iVar8 + 0x1c) = uVar4;
    *(undefined4 *)(iVar8 + 0x20) = uVar6;
    uVar3 = param_3[5];
    uVar4 = param_3[6];
    uVar6 = param_3[7];
    *(undefined4 *)(iVar8 + 0x24) = param_3[4];
    *(undefined4 *)(iVar8 + 0x28) = uVar3;
    *(undefined4 *)(iVar8 + 0x2c) = uVar4;
    *(undefined4 *)(iVar8 + 0x30) = uVar6;
    FUN_0c9eece8();
    break;
  case 0x2c11:
    *(undefined1 *)param_3 = *(undefined1 *)(iVar8 + 0x10);
    break;
  case 0x2c12:
    *(undefined1 *)(iVar8 + 0x10) = *(undefined1 *)param_3;
    FUN_0c9eece8();
    break;
  case 0x2c16:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
    pcVar5 = *(code **)(*(int *)(iVar8 + 0x38) + 0x18);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(iVar8);
    }
    return 0;
  }
  iVar8 = 0;
LAB_0c9eeea4:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar7 & 0xff);
  }
  return iVar8;
}


