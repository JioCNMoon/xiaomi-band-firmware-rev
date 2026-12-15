// FUN_0c6571f0 @ 0xc6571f0  (thumb)

undefined4 FUN_0c6571f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined2 uStack_ba;
  undefined1 uStack_b8;
  undefined1 uStack_b7;
  undefined2 uStack_b6;
  undefined4 uStack_b4;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  uVar4 = (uint)param_5;
  if (param_2 == 6) {
    for (piVar2 = *(int **)(param_1 + 0x214); uStack_38 = uVar4, (int *)(param_1 + 0x214) != piVar2;
        piVar2 = (int *)*piVar2) {
      if (*(char *)((int)piVar2 + 0x2f3) != '\0') {
        puStack_3c = (undefined4 *)(uint)*(byte *)((int)piVar2 + 0x10a);
        uVar3 = (int)puStack_3c - 1;
        uStack_40 = 0x2cdcb168;
        FUN_0ca4ef40(6,0,0x2cc56c64,0x2cc5646c);
        uVar3 = uVar3 & 0xff;
        if (6 < uVar3) goto LAB_0c6572b0;
        uStack_2c = (uint)*(byte *)(uVar3 + 0x2cdcb124);
        goto LAB_0c65725e;
      }
    }
    puStack_3c = (undefined4 *)0x0;
    uStack_40 = 0x2cdcb168;
    FUN_0ca4ef40(6,0,0x2cc56c64,0x2cc5646c);
LAB_0c6572b0:
    uStack_2c = 0;
LAB_0c65725e:
    uStack_30 = 2;
    uVar4 = uVar4 - 1 & 0xff;
    if (uVar4 < 7) {
      uStack_28 = (uint)*(byte *)(uVar4 + 0x2cdcb124);
    }
    else {
      uStack_28 = 0;
    }
    uStack_24 = 1;
    uVar5 = FUN_0ca4fa14(0);
    uStack_40 = 0;
    uStack_38 = 4;
    puStack_3c = &uStack_30;
    FUN_0c8fa7bc(0xc,4,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  func_0x0c596e18(&uStack_c8,0,0xa8);
  uVar7 = 0x2cc527fc;
  uStack_c8 = 0x50005;
  iVar6 = param_2;
  uVar8 = param_3;
  uVar9 = param_4;
  FUN_0ca4ef40(6,0,0x2ccbf53c,0x2cc56d34,0x2cdf88f0,5,param_2,0x2cc527fc,param_3,param_4);
  uStack_ba = 10;
  uStack_bc = 7;
  uStack_c0 = 0x2cc527fc;
  iStack_c4 = iRam201166a4;
  iRam201166a4 = iRam201166a4 + 1;
  uStack_b8 = (undefined1)param_2;
  switch(param_2) {
  case 0:
  case 1:
  case 4:
  case 5:
  case 7:
  case 8:
    uStack_b7 = 0;
    uStack_b4 = 0;
    break;
  case 2:
  case 3:
    uStack_b6 = (undefined2)param_3;
    uStack_b7 = 1;
    uStack_b4 = 0;
    iVar1 = FUN_0c862528(&uStack_c8);
    goto joined_r0x0c85fc2c;
  case 6:
    uStack_b7 = 0;
    uStack_b4 = param_4;
  }
  iVar1 = FUN_0c862528(&uStack_c8);
joined_r0x0c85fc2c:
  if (-1 < iVar1) {
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34,0x2cdf88f0,iVar1,iVar6,uVar7,uVar8,uVar9);
  return 0;
}


