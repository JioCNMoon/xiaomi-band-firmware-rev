// FUN_0c341a0c @ 0xc341a0c  (thumb)

void FUN_0c341a0c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int unaff_r4;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  iStack00000000 = *(int *)(unaff_r4 + 0x400);
  iVar3 = unaff_r4 + 0x5e1;
  uStack00000004 = param_4;
  uStack00000008 = param_1;
  FUN_0c12a83c(iVar3,0x2cb69914,0x2cd07e48,*(undefined4 *)(unaff_r4 + 0xe8));
  if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
    FUN_0c130d20(6,0x2cb698ac,iVar3);
  }
  iVar4 = *(int *)(*(int *)(unaff_r4 + 0x590) + 4);
  do {
    iVar1 = (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 100))();
    if (iVar1 != 0) {
      if (*(char *)(unaff_r4 + 0x480) != '\x02') {
        return;
      }
      (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x50))();
      return;
    }
    uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x480);
    if (uStack00000008 != 2) {
      return;
    }
    iVar1 = *(int *)(unaff_r4 + 0x548);
    uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x3fc);
    iStack00000000 = *(undefined4 *)(unaff_r4 + 0x400);
    FUN_0c12a83c(iVar3,0x2cb6995c,0x2cd07e48,*(undefined4 *)(unaff_r4 + 0xe8));
    if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac,iVar3);
    }
    uVar2 = iVar4 - iVar1;
    if (uVar2 < 0x200) {
      FUN_0c12a83c(iVar3,0x2cb699bc,0x2cd07e48,uVar2);
      if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac,iVar3);
      }
      iVar1 = *(int *)(unaff_r4 + 0x590);
    }
    else {
      FUN_0c12a83c(iVar3,0x2cb699e4,0x2cd07e48,0x200);
      if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
        FUN_0c130d20(6,0x2cb698ac,iVar3);
      }
      iVar1 = *(int *)(unaff_r4 + 0x590);
      uVar2 = 0x200;
    }
    if (iVar1 == 0) {
      FUN_0c130d20(0,0x2cb69a58,0x2cd07e48,0x369);
      (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x50))();
      (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x18))();
      *(undefined4 *)(unaff_r4 + 0x548) = 0;
      return;
    }
    FUN_0c12a83c(iVar3,0x2cb69a0c,0x2cd07e48);
    if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
      FUN_0c130d20(6,0x2cb698ac,iVar3);
    }
    (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x40))();
    *(uint *)(unaff_r4 + 0x548) = *(int *)(unaff_r4 + 0x548) + uVar2;
    iStack00000000 = iVar4;
    FUN_0c12a83c(iVar3,0x2cb69a34,0x2cd07e48);
    if (*(char *)(unaff_r4 + 0x5e0) == '\0') {
      iVar1 = *(int *)(unaff_r4 + 0x548);
    }
    else {
      FUN_0c130d20(6,0x2cb698ac,iVar3);
      iVar1 = *(int *)(unaff_r4 + 0x548);
    }
    if (iVar1 == iVar4) goto LAB_0c341b84;
    iVar1 = (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x74))();
  } while (iVar1 == 0);
  if (iVar4 == *(int *)(unaff_r4 + 0x548)) {
LAB_0c341b84:
    FUN_0c130d20(6,0x2cb69ac8,0x2cd07e48,0x37c);
  }
  else {
    FUN_0c130d20(3,0x2cb69a94,0x2cd07e48,0x378);
  }
  (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x50))();
  (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x18))();
  *(undefined4 *)(unaff_r4 + 0x548) = 0;
  *(undefined1 *)(unaff_r4 + 0x480) = 0;
  return;
}


