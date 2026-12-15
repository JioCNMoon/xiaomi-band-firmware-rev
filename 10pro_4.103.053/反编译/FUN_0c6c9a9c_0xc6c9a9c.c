// FUN_0c6c9a9c @ 0xc6c9a9c  (thumb)

void FUN_0c6c9a9c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam20108efd == '\0') {
    iVar1 = (**(code **)(iRam200eade4 + 0x68))(1);
    if (((iVar1 == 0) || (iVar3 = *(int *)(iVar1 + 0x44), iVar3 == 0)) ||
       (*(short *)(iVar1 + 0x14) != 0)) goto SUB_0c596b38;
    if (*(char *)(iVar3 + 0x30) == '\0') {
LAB_0c6c9b30:
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      goto SUB_0c596b38;
    }
LAB_0c6c9ad4:
    *(undefined4 *)(iVar3 + 0x2c) = 0;
LAB_0c6c9ad8:
    iVar1 = param_1[2];
    uVar2 = func_0x0c596bc8();
    FUN_0ca4ef40(6,0,0x2cc6d0f0,0x2cc6cf4c,0x2cdd1f4c,(char)iVar1,uVar2);
    (**(code **)(*param_1 + 0xc))(*param_1,(char)param_1[2]);
  }
  else {
    iVar1 = (**(code **)(iRam200eade4 + 0x68))(1);
    if (((iVar1 == 0) || (iVar3 = *(int *)(iVar1 + 0x44), iVar3 == 0)) ||
       (*(short *)(iVar1 + 0x14) != 0)) {
      if (cRam20108efd != '\0') {
        uRam20108ef8 = 0;
        goto LAB_0c6c9ad8;
      }
    }
    else if (cRam20108efd != '\0') {
      if (*(char *)(iVar3 + 0x30) == '\0') goto LAB_0c6c9b30;
      uRam20108ef8 = 0;
      goto LAB_0c6c9ad4;
    }
    uRam20108ef8 = 0;
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(param_1);
  return;
}


