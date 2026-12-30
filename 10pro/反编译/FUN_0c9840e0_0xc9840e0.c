// FUN_0c9840e0 @ 0xc9840e0  (thumb)

undefined1 FUN_0c9840e0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 uStack_44;
  char cStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  
  cVar1 = *(char *)(param_2 + 0x10);
  if (cVar1 != '\x01') {
    return 0;
  }
  uVar8 = *(undefined4 *)(param_2 + 0xc);
  iVar3 = FUN_0c983ce8(uVar8,&iStack_50);
  if (iVar3 == 0) {
    FUN_0c130d20(4,0x2ccaa538,0x2ccaa3d8,0x2cdb9850,uVar8);
  }
  else {
    iVar4 = func_0x0ca00d80(*(ushort *)(param_2 + 0x24) + 0xf & 0xfffffff0,
                            *(ushort *)(param_2 + 0x26) + 0xf & 0xfffffff0,0x26,0);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2ccaa558,0x2ccaa3d8,0x2cdb9850);
      func_0x0ca008d0(iVar3);
    }
    else {
      *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(param_2 + 0x24);
      *(undefined2 *)(iVar4 + 6) = *(undefined2 *)(param_2 + 0x26);
      uVar7 = iStack_50 + 0x3fU & 0xffffffc0;
      iVar5 = FUN_0c12d35c(0x40,uVar7);
      if (iVar5 == 0) {
        FUN_0c130d20(3,0x2ccaa584,0x2ccaa3d8,0x2cdb9850);
        func_0x0ca00db8(iVar4);
        func_0x0ca008d0(iVar3);
      }
      else {
        func_0x0ca00c08(&uStack_4c,0,0x24);
        uStack_40 = *(undefined4 *)(iVar4 + 0x10);
        uStack_3c = *(undefined4 *)(iVar4 + 0xc);
        iStack_34 = iStack_50;
        cStack_42 = cVar1;
        iStack_38 = iVar3;
        iStack_30 = iVar5;
        uStack_2c = uVar7;
        iVar6 = FUN_0c162608(&uStack_4c);
        if (iVar6 == 0) {
          if ((uStack_48 & 0xff) == 2) {
            uVar2 = func_0x0ca00be8(*(ushort *)(param_2 + 0x24) + 7 & 0xfffffff8,0x26);
            *(undefined2 *)(iVar4 + 8) = uVar2;
            aod_alarm_cb(iVar5);
            func_0x0ca008d0(iVar3);
          }
          else {
            aod_alarm_cb(iVar5);
            func_0x0ca008d0(iVar3);
          }
          goto LAB_0c9841a2;
        }
        func_0x0ca00db8(iVar4);
        FUN_0c130d20(3,0x2ccaa5ac,0x2ccaa3d8,0x2cdb9850,iVar6);
        aod_alarm_cb(iVar5);
        func_0x0ca008d0(iVar3);
      }
    }
  }
  FUN_0c130d20(4,0x2ccaa5d8,0x2ccaa3d8,0x2cdb9864);
  iVar4 = FUN_0c983f74(*(undefined4 *)(param_2 + 0xc));
  if (iVar4 == 0) {
    FUN_0c130d20(4,0x2ccaa604,0x2ccaa3d8,0x2cdb9864);
    return 0;
  }
LAB_0c9841a2:
  *(int *)(param_2 + 0x2c) = iVar4;
  if (*(char *)(param_2 + 6) != '\0') {
    return 1;
  }
  iVar3 = func_0x0ca00388();
  if (iVar3 != 0) {
    uStack_44 = *(undefined1 *)(param_2 + 0x10);
    uStack_48 = *(undefined4 *)(param_2 + 0xc);
    uStack_4c = *(undefined4 *)(iVar4 + 0xc);
    iVar3 = func_0x0ca00e58(param_1,&uStack_4c,iVar4,0);
    if (iVar3 == 0) {
      func_0x0ca00db8(iVar4);
      return 0;
    }
    *(int *)(param_2 + 0x44) = iVar3;
    return 1;
  }
  return 1;
}


