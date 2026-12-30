// FUN_0c09a05c @ 0xc09a05c  (thumb)

undefined4 FUN_0c09a05c(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  
  if (*(float *)(param_1 + 8) <= 0.0) {
    func_0x0c0c7820(*(float *)(param_1 + 8));
    FUN_0c0a9fa0(2,0x2cb365d8,0xd0,0x2cce0fd8,0x2cb366c4);
  }
  else {
    *param_1 = '\0';
    uVar1 = FUN_0c097cb0(3);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    FUN_0c099cc4(uVar1,*(undefined4 *)(param_1 + 4));
    iVar7 = *(int *)(param_1 + 0x14);
    if (iVar7 == 0) {
      uVar1 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x1c) != 4) {
        FUN_0c0a9fa0(3,0x2cb365d8,0xe0,0x2cce0fd8,0x2cb348d4,0x2cb366dc);
        FUN_0c0a8480();
        goto LAB_0c09a210;
      }
      pcVar6 = param_1 + 0x24;
      FUN_0c0a82bc(pcVar6,iVar7);
      FUN_0c0a82f4(pcVar6,param_1 + 0x10);
      *param_1 = '\x01';
      uVar1 = FUN_0c0a8464(pcVar6,0);
    }
    iVar2 = FUN_0c097e68(*(undefined4 *)(param_1 + 0x20));
    iVar3 = func_0x0c0c7a78(iVar2,1);
    if (iVar3 != 0) {
      FUN_0c0a9fa0(3,0x2cb365d8,0xec,0x2cce0fd8,0x2cb36710,iVar3);
      FUN_0c09a7c8(iVar3);
    }
    if (param_1[0xc] == '\0') {
      uVar4 = 0x1700;
    }
    else {
      uVar4 = 0x1701;
      if (param_1[0xc] != '\x02') {
        uVar4 = 0x1702;
      }
    }
    if (param_1[0xd] == '\0') {
      uVar5 = 0x1800;
    }
    else {
      uVar5 = 0x1801;
      if (param_1[0xd] != '\x02') {
        uVar5 = 0x1802;
      }
    }
    iVar7 = func_0x0c0c77e0(*(float *)(param_1 + 8),(float)*(ushort *)(param_1 + 0xe),
                            *(float *)(param_1 + 8) * 0.5,iVar2,uVar4,uVar5,uVar1,iVar7,0);
    if (iVar7 == 0) {
      iVar8 = *(int *)(iVar2 + 0x28);
      iVar3 = *(int *)(iVar2 + 0x2c);
      iVar7 = func_0x0c0c79a0(iVar2);
      if (*(int *)(iVar2 + 0x28) != iVar8) {
LAB_0c09a210:
        uVar4 = 0x108;
        uVar1 = 0x2cb36780;
        uVar5 = 0x2cb367a8;
        goto LAB_0c09a21a;
      }
      if (*(int *)(iVar2 + 0x2c) != iVar3) {
        do {
          uVar4 = 0x109;
          uVar1 = 0x2cb367d0;
          uVar5 = 0x2cb367f0;
LAB_0c09a21a:
          FUN_0c0a9fa0(3,0x2cb365d8,uVar4,0x2cce0fd8,0x2cb34b24,uVar5,uVar1);
          FUN_0c0a8480();
        } while( true );
      }
      if (iVar7 == 0) {
        return 1;
      }
      FUN_0c0a9fa0(3,0x2cb365d8,0x10c,0x2cce0fd8,0x2cb3680c,iVar7);
      FUN_0c09a7c8(iVar7);
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_0c097d04();
        param_1[0x20] = '\0';
        param_1[0x21] = '\0';
        param_1[0x22] = '\0';
        param_1[0x23] = '\0';
      }
    }
    else {
      FUN_0c0a9fa0(3,0x2cb365d8,0xfa,0x2cce0fd8,0x2cb36760,iVar7);
      FUN_0c09a7c8(iVar7);
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_0c097d04();
        param_1[0x20] = '\0';
        param_1[0x21] = '\0';
        param_1[0x22] = '\0';
        param_1[0x23] = '\0';
      }
    }
    if (*param_1 == '\x01') {
      Fxc(param_1 + 0x24);
      *param_1 = '\0';
    }
  }
  return 0;
}


