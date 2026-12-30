// FUN_0c42c0a0 @ 0xc42c0a0  (thumb)

undefined4 FUN_0c42c0a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char acStack_c0 [8];
  undefined1 auStack_b8 [12];
  char acStack_ac [12];
  undefined1 auStack_a0 [20];
  undefined1 auStack_8c [20];
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  const_object_test_onRegister(*(undefined4 *)(param_1 + 0xc),0,auStack_78);
  const_object_test_onRegister(*(undefined4 *)(param_1 + 0x10),0,auStack_4c);
  if (*(char *)(param_1 + 0x14) != '\0') {
    FUN_0c130d20(6,0x2cb93cac,0x2cb9406c,0x2cd1de8c);
    if (param_2 == 0) {
      FUN_0c130d20(6,0x2cb93cd0,0x2cb9406c,0x2cd1de8c);
      uVar2 = FUN_0c125c38(0x2cb93648);
      FUN_0c12a8bc(0x2010edd0,0x80,0x2cb4342c,uVar2);
      return 0x2010edd0;
    }
    if ((uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) < 0x15181) {
      uVar2 = FUN_0c125c38(0x2cb93628);
      FUN_0c12a8bc(auStack_8c,0x13,uVar2,iStack_68 + 1,iStack_6c);
      FUN_0c12a8bc(0x2010edd0,0x80,0x2cb4342c,auStack_8c);
      return 0x2010edd0;
    }
    FUN_0c130d20(6,0x2cb93ce4,0x2cb9406c,0x2cd1de8c);
    const_object_test_onRegister(*(int *)(param_1 + 0x10) + -0x3c,0,auStack_4c);
    uVar2 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(auStack_a0,0x13,uVar2,iStack_68 + 1,iStack_6c);
    uVar2 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(auStack_8c,0x13,uVar2,iStack_3c + 1,iStack_40);
    FUN_0c12a8bc(0x2010edd0,0x80,0x2cb93640,auStack_a0,auStack_8c);
    return 0x2010edd0;
  }
  if (((iStack_6c == iStack_40) && (iStack_68 == iStack_3c)) && (iStack_64 == iStack_38)) {
    readjust_scroll(acStack_ac,10);
    if (acStack_ac[0] != '\x01') {
      FUN_0c12a8bc(0x2010edd0,0x80,0x2cb93658,iStack_70,uStack_74,iStack_44,uStack_48);
      FUN_0c130d20(6,0x2cb93d1c,0x2cb9406c,0x2cd1de8c);
      return 0x2010edd0;
    }
    FUN_0c130d20(6,0x2cb93d2c,0x2cb9406c,0x2cd1de8c);
    iVar4 = iStack_44;
    if (iStack_70 < 0xc) {
      iVar5 = iStack_70;
      if (iStack_70 == 0) {
        iVar5 = 0xc;
      }
      if (0xb < iStack_44) {
        if (iStack_44 == 0xc) {
          iVar4 = 0x18;
        }
        uVar2 = FUN_0c125c38(0x2cb93d3c);
LAB_0c42c49e:
        FUN_0c12a8bc(auStack_a0,0x13,uVar2,iVar5,uStack_74);
        uVar2 = FUN_0c125c38(0x2cb93d54);
        iVar4 = iVar4 + -0xc;
        goto LAB_0c42c4bc;
      }
      if (iStack_44 == 0) {
        iVar4 = 0xc;
      }
      uVar2 = FUN_0c125c38(0x2cb93d3c);
    }
    else {
      iVar5 = iStack_70;
      if (iStack_70 == 0xc) {
        iVar5 = 0x18;
      }
      if (0xb < iStack_44) {
        if (iStack_44 == 0xc) {
          iVar4 = 0x18;
        }
        uVar2 = FUN_0c125c38(0x2cb93d54);
        iVar5 = iVar5 + -0xc;
        goto LAB_0c42c49e;
      }
      if (iStack_44 == 0) {
        iVar4 = 0xc;
      }
      uVar2 = FUN_0c125c38(0x2cb93d54);
      iVar5 = iVar5 + -0xc;
    }
    FUN_0c12a8bc(auStack_a0,0x13,uVar2,iVar5,uStack_74);
    uVar2 = FUN_0c125c38(0x2cb93d3c);
LAB_0c42c4bc:
    FUN_0c12a8bc(auStack_8c,0x13,uVar2,iVar4,uStack_48);
    FUN_0c12a8bc(0x2010edd0,0x80,0x2cb93680,auStack_a0,auStack_8c);
    return 0x2010edd0;
  }
  readjust_scroll(acStack_c0,10);
  if (acStack_c0[0] != '\x01') {
    FUN_0c12a8bc(auStack_a0,0x13,0x2cbe5ea4,iStack_70,uStack_74);
    FUN_0c12a8bc(auStack_8c,0x13,0x2cbe5ea4,iStack_44,uStack_48);
    uVar2 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(auStack_b8,9,uVar2,iStack_68 + 1,iStack_6c);
    uVar2 = FUN_0c125c38(0x2cb93628);
    FUN_0c12a8bc(acStack_ac,9,uVar2,iStack_3c + 1,iStack_40);
    FUN_0c12a8bc(0x2010edd0,0x80,0x2cb9369c,auStack_b8,auStack_a0,acStack_ac,auStack_8c);
    return 0x2010edd0;
  }
  iVar4 = iStack_44;
  if (iStack_70 < 0xc) {
    iVar5 = iStack_70;
    if (iStack_70 == 0) {
      iVar5 = 0xc;
    }
    if (iStack_44 < 0xc) {
      if (iStack_44 == 0) {
        iVar4 = 0xc;
      }
      uVar2 = FUN_0c125c38(0x2cb93d3c);
      FUN_0c12a8bc(auStack_a0,0x13,uVar2,iVar5,uStack_74);
      uVar2 = FUN_0c125c38(0x2cb93d3c);
      FUN_0c12a8bc(auStack_8c,0x13,uVar2,iVar4,uStack_48);
      uVar2 = FUN_0c125c38(0x2cb93628);
      uVar3 = 4;
LAB_0c42c3bc:
      FUN_0c12a8bc(auStack_b8,uVar3,uVar2,iStack_68 + 1,iStack_6c);
      iVar4 = FUN_0c125c38(0x2cb93628);
      uVar2 = 9;
      goto LAB_0c42c16e;
    }
    if (iStack_44 != 0xc) {
      iVar4 = iStack_44 + -0xc;
    }
    iVar1 = FUN_0c125c38(0x2cb93d3c);
    FUN_0c12a8bc(auStack_a0,0x14,iVar1 + -1,iVar5,uStack_74);
    uVar2 = 0x2cb93d54;
  }
  else {
    if (0xb < iStack_44) {
      iVar4 = iStack_70;
      if (iStack_70 != 0xc) {
        iVar4 = iStack_70 + -0xc;
      }
      iVar5 = iStack_44;
      if (iStack_44 != 0xc) {
        iVar5 = iStack_44 + -0xc;
      }
      uVar2 = FUN_0c125c38(0x2cb93d54);
      FUN_0c12a8bc(auStack_a0,0x13,uVar2,iVar4,uStack_74);
      uVar2 = FUN_0c125c38(0x2cb93d54);
      FUN_0c12a8bc(auStack_8c,0x13,uVar2,iVar5,uStack_48);
      uVar2 = FUN_0c125c38(0x2cb93628);
      uVar3 = 9;
      goto LAB_0c42c3bc;
    }
    iVar5 = iStack_70;
    if (iStack_70 != 0xc) {
      iVar5 = iStack_70 + -0xc;
    }
    if (iStack_44 == 0) {
      iVar4 = 0xc;
    }
    iVar1 = FUN_0c125c38(0x2cb93d54);
    FUN_0c12a8bc(auStack_a0,0x14,iVar1 + -1,iVar5,uStack_74);
    uVar2 = 0x2cb93d3c;
  }
  iVar5 = FUN_0c125c38(uVar2);
  FUN_0c12a8bc(auStack_8c,0x14,iVar5 + -1,iVar4,uStack_48);
  iVar4 = FUN_0c125c38(0x2cb93628);
  FUN_0c12a8bc(auStack_b8,10,iVar4 + -1,iStack_68 + 1,iStack_6c);
  iVar4 = FUN_0c125c38(0x2cb93628);
  uVar2 = 10;
  iVar4 = iVar4 + -1;
LAB_0c42c16e:
  FUN_0c12a8bc(acStack_ac,uVar2,iVar4,iStack_3c + 1,iStack_40);
  FUN_0c12a8bc(0x2010edd0,0x80,0x2cb9369c,auStack_b8,auStack_a0,acStack_ac,auStack_8c);
  return 0x2010edd0;
}


