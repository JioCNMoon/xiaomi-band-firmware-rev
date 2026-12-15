// FUN_0c7ebe1c @ 0xc7ebe1c  (thumb)

void FUN_0c7ebe1c(void)

{
  int iVar1;
  undefined4 *puVar2;
  char cStack_41;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar2 = (undefined4 *)func_0x0c597408();
  if ((puVar2 != (undefined4 *)0x0) && (puVar2[1] != 0)) {
    uStack_40 = *puVar2;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_2c = *(undefined4 *)(iRam20112310 + 0x1c);
    uStack_3c = 1;
    uStack_34 = 0xd0;
    uStack_28 = 0;
    uStack_30 = uStack_40;
    uStack_38 = FUN_0c79f528();
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x4c))(*(int *)(iRam20112310 + 0x14),&uStack_40);
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x44))(*(int *)(iRam20112310 + 0x14),&uStack_34);
    uStack_30 = 0x44;
    uStack_2c = *(undefined4 *)(iRam20112310 + 0x1c);
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x44))(*(int *)(iRam20112310 + 0x14),&uStack_34);
    uStack_30 = 0x43;
    uStack_2c = FUN_0c79f580(*(undefined4 *)(iRam20112310 + 0x1c));
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x44))(*(int *)(iRam20112310 + 0x14),&uStack_34);
    cStack_41 = '\0';
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xfc))
              (*(int *)(iRam20112310 + 0x14),0x43,&cStack_41);
    if (cStack_41 != '\0') {
      uStack_30 = 6;
      uStack_2c = FUN_0c79f580(*(undefined4 *)(iRam20112310 + 0x1c));
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x44))(*(int *)(iRam20112310 + 0x14),&uStack_34);
    }
    FUN_0c7ee6ec(0xd0,*(undefined4 *)(iRam20112310 + 0x14));
    iVar1 = FUN_0c79d5e4();
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x13c))(*(int *)(iRam20112310 + 0x14),0xd0);
    }
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x98))(*(int *)(iRam20112310 + 0x14),0x200e7938);
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x9c))
              (*(int *)(iRam20112310 + 0x14),*(undefined4 *)(iRam20112310 + 0x1c));
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x140))(*(int *)(iRam20112310 + 0x14),8);
    return;
  }
  return;
}


