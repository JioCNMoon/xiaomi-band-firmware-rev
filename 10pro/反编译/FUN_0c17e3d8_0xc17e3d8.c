// FUN_0c17e3d8 @ 0xc17e3d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c17e3d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint auStack_44 [2];
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined1 auStack_2c [20];
  
  FUN_0c145eb4();
  if (*(char *)(param_1 + 0x450) != '\0') {
    auStack_44[1] = 0;
    uStack_34 = 4;
    FUN_0c12a4b0(auStack_3c);
    FUN_0c1478b4(0x11,auStack_44 + 1,auStack_2c);
  }
  iVar1 = FUN_0c6080c8(param_2,param_3,param_4);
  if (iVar1 < 0) {
LAB_0c17e4de:
    FUN_0c145ee8();
    return 0xffffffff;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x450);
  *(int *)(param_1 + 0x454) = iVar1;
  if (uVar4 != 0) {
    FUN_0c1478b4(0x11,auStack_2c,0);
    FUN_0c145d1c(iVar1,auStack_44);
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e6ac,param_2,iVar1,auStack_44[0]);
LAB_0c17e498:
    FUN_0c145ee8();
    return 0;
  }
  auStack_44[0] = uVar4;
  if (*(char *)(param_1 + 0x4a8) == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x14))(param_1,0x118,iVar1);
  }
  iVar1 = FUN_0c1463c4(iVar1,auStack_44);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0c1245bc();
    if (*piVar3 == 10) {
      if ((*(char *)(param_1 + 0x4a8) == '\0') || (iVar2 != 0)) goto LAB_0c17e498;
      uVar4 = 0;
    }
    else {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb138,param_2,0x2cb2e6a4,*piVar3);
      if ((*(char *)(param_1 + 0x4a8) == '\0') || (iVar2 != 0)) goto LAB_0c17e4de;
      uVar4 = 0xffffffff;
    }
  }
  else {
    uVar4 = auStack_44[0];
    if (auStack_44[0] != 0) {
      uVar4 = 1;
    }
    if ((*(char *)(param_1 + 0x4a8) == '\0') || (iVar2 != 0)) goto LAB_0c17e436;
  }
  (**(code **)(param_1 + 0x14))(param_1,0x119,0);
LAB_0c17e436:
  FUN_0c145ee8();
  return uVar4;
}


