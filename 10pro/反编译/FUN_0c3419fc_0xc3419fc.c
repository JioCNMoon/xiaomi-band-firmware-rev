// FUN_0c3419fc @ 0xc3419fc  (thumb)

void FUN_0c3419fc(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  
  iVar4 = param_1 + 0x5e1;
  FUN_0c12a83c(iVar4,0x2cb69914,0x2cd07e48,*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0x400),
     *(undefined1 *)(param_1 + 0x3fc),*(undefined1 *)(param_1 + 0x480));
  if (*(char *)(param_1 + 0x5e0) != '\0') {
    FUN_0c130d20(6,0x2cb698ac,iVar4);
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x590) + 4);
  do {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x5ac) + 100))(param_1);
    if (iVar1 != 0) {
      if (*(char *)(param_1 + 0x480) != '\x02') {
        return;
      }
      (**(code **)(*(int *)(param_1 + 0x5ac) + 0x50))(param_1,1);
      return;
    }
    uVar2 = (uint)*(byte *)(param_1 + 0x480);
    if (uVar2 != 2) {
      return;
    }
    iVar5 = *(int *)(param_1 + 0x548);
    uVar8 = (uint)*(byte *)(param_1 + 0x3fc);
    uVar7 = *(undefined4 *)(param_1 + 0x400);
    iVar1 = iVar5;
    iVar9 = iVar6;
    FUN_0c12a83c(iVar4,0x2cb6995c,0x2cd07e48,*(undefined4 *)(param_1 + 0xe8),uVar7,uVar8,2,iVar5,iVar6);
    if (*(char *)(param_1 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac,iVar4);
    }
    uVar3 = iVar6 - iVar5;
    if (uVar3 < 0x200) {
      FUN_0c12a83c(iVar4,0x2cb699bc,0x2cd07e48,uVar3,uVar7,uVar8,uVar2,iVar1,iVar9);
      if (*(char *)(param_1 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac,iVar4);
      }
      iVar1 = *(int *)(param_1 + 0x590);
    }
    else {
      FUN_0c12a83c(iVar4,0x2cb699e4,0x2cd07e48,0x200,uVar7,uVar8,uVar2,iVar1,iVar9);
      if (*(char *)(param_1 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac,iVar4);
      }
      iVar1 = *(int *)(param_1 + 0x590);
      uVar3 = 0x200;
    }
    if (iVar1 == 0) {
      FUN_0c130d20(0,0x2cb69a58,0x2cd07e48,0x369);
      (**(code **)(*(int *)(param_1 + 0x5ac) + 0x50))(param_1,0);
      (**(code **)(*(int *)(param_1 + 0x5ac) + 0x18))(param_1,0);
      *(undefined4 *)(param_1 + 0x548) = 0;
      return;
    }
    FUN_0c12a83c(iVar4,0x2cb69a0c,0x2cd07e48);
    if (*(char *)(param_1 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac,iVar4);
    }
    (**(code **)(*(int *)(param_1 + 0x5ac) + 0x40))
              (param_1,**(int **)(param_1 + 0x590) + iVar5,uVar3);
    iVar1 = *(int *)(param_1 + 0x548) + uVar3;
    *(int *)(param_1 + 0x548) = iVar1;
    FUN_0c12a83c(iVar4,0x2cb69a34,0x2cd07e48,iVar1,iVar6);
    if (*(char *)(param_1 + 0x5e0) == '\0') {
      iVar1 = *(int *)(param_1 + 0x548);
    }
    else {
      FUN_0c130d20(6,0x2cb698ac,iVar4);
      iVar1 = *(int *)(param_1 + 0x548);
    }
    if (iVar1 == iVar6) goto LAB_0c341b84;
    iVar1 = (**(code **)(*(int *)(param_1 + 0x5ac) + 0x74))(param_1,0);
  } while (iVar1 == 0);
  if (iVar6 == *(int *)(param_1 + 0x548)) {
LAB_0c341b84:
    FUN_0c130d20(6,0x2cb69ac8,0x2cd07e48,0x37c);
  }
  else {
    FUN_0c130d20(3,0x2cb69a94,0x2cd07e48,0x378);
  }
  (**(code **)(*(int *)(param_1 + 0x5ac) + 0x50))(param_1,0);
  (**(code **)(*(int *)(param_1 + 0x5ac) + 0x18))(param_1,0);
  *(undefined4 *)(param_1 + 0x548) = 0;
  *(undefined1 *)(param_1 + 0x480) = 0;
  return;
}


