// edit_image_mass_data @ 0xc1899e8  (thumb)

int edit_image_mass_data(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  (**(code **)(*param_1 + 0x18))();
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  FUN_0c06b0e8(6,0x2c671668,0x2c6710f8,*(undefined1 *)((int)param_1 + 0x53));
  if (*(char *)((int)param_1 + 0x53) == '\0') {
LAB_0c189a10:
    iVar4 = 0;
    goto LAB_0c189a12;
  }
  if (-1 < param_1[1]) {
    FUN_0c2fdba4();
    param_1[1] = -1;
  }
  piVar5 = param_1 + 2;
  (**(code **)(*param_1 + 0x24))(param_1);
  iVar4 = clearExcept(piVar5,6,0x1b6);
  param_1[1] = iVar4;
  if (iVar4 < 0) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = *puVar1;
    uVar2 = 0x2c671677;
LAB_0c189a5e:
    FUN_0c06b0e8(3,uVar2,0x2c6710f8,piVar5,uVar3);
    FUN_0c06b0e8(3,0x2c6716a9,0x2c6710f8);
    iVar4 = -1;
  }
  else {
    if ((*(char *)((int)param_1 + 0x51) != '\0') &&
       (iVar4 = (**(code **)(*param_1 + 0x14))(param_1), iVar4 != 0)) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = *puVar1;
      uVar2 = 0x2c671689;
      goto LAB_0c189a5e;
    }
    *(undefined2 *)(param_1 + 0x14) = 0;
    iVar4 = (**(code **)(*param_1 + 0x1c))(param_1);
    FUN_0c06b0e8(6,0x2c67169d,0x2c6710f8,piVar5);
    if (-1 < param_1[1]) {
      FUN_0c2fdba4();
      param_1[1] = -1;
    }
    if (iVar4 == 0) goto LAB_0c189a10;
  }
  FUN_0c06b0e8(3,0x2c6716ba,0x2c6710f8);
LAB_0c189a12:
  (**(code **)(*param_1 + 0x20))(param_1);
  return iVar4;
}


