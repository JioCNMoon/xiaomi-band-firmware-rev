// FUN_0c9c6ad4 @ 0xc9c6ad4  (thumb)

void FUN_0c9c6ad4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int iStack_30;
  int iStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccb2280,0x2cb8991c,0x2cdbd7e0,param_1,param_2);
    return;
  }
  if (iRam201400f0 == 0) {
    iRam201400f0 = FUN_0c79ee74();
    FUN_0c130d20(6,0x2ccb22ac,0x2cb8991c,0x2cdbd7e0,iRam201400f0);
  }
  iVar2 = param_2;
  FUN_0c130d20(6,0x2ccb22cc,0x2cb8991c,0x2cdbd7e0,param_2);
  piVar1 = (int *)SQRT1_2(0x18);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = 0x200eb870;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    *piVar1 = (int)piRam200eb870;
    iVar2 = iRam201400f0;
    *(int **)((int)piRam200eb870 + 4) = piVar1;
    piRam200eb870 = piVar1;
    iVar2 = service_init_success(iVar2,&iStack_30,param_2);
    if (iVar2 == 0) {
      *(undefined1 *)(piVar1 + 5) = 1;
      piVar1[2] = iStack_30;
      piVar1[3] = iStack_2c;
      piVar1[4] = param_1;
      iVar2 = iRam201400f0;
      uVar5 = func_0x0ca00c10(param_1,0x2cce61ec);
      iVar2 = miwear_spp_service_update_connect_status
                        (iVar2,(int)((ulonglong)uVar5 >> 0x20),iStack_30,iStack_2c,param_1,
                         (int)uVar5);
      if (iVar2 == 0) {
        func_0x0ca00ae8(param_1,&UNK_0ca86a61);
        func_0x0ca002d0(param_1,&UNK_0ca86a61,0x24,piVar1);
        return;
      }
      uVar3 = func_0x0ca00fa8(param_1);
      FUN_0c130d20(3,0x2ccb2330,0x2cb8991c,0x2cdbd7e0,iVar2,param_1,uVar3);
    }
    else {
      FUN_0c130d20(3,0x2ccb2308,0x2cb8991c,0x2cdbd7e0,param_2);
    }
    iVar4 = *piVar1;
    *(int *)piVar1[1] = iVar4;
    iVar2 = piVar1[1];
    *(int *)(iVar4 + 4) = iVar2;
    *piVar1 = 0;
    piVar1[1] = 0;
    if ((char)piVar1[5] != '\0') {
      miwear_gatt_char_notify_with_cb(iRam201400f0,iVar2,piVar1[2],piVar1[3]);
    }
    FUN_0c4061e8(piVar1);
    if (iRam200eb874 == 0x200eb870) {
      FUN_0c78bf18(iRam201400f0);
      iRam201400f0 = 0;
    }
    return;
  }
  FUN_0c130d20(3,0x2ccb22e4,0x2cb8991c,0x2cdbd7e0,iVar2);
  return;
}


