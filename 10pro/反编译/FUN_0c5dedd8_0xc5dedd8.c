// FUN_0c5dedd8 @ 0xc5dedd8  (thumb)

undefined4
FUN_0c5dedd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar6 = (uint)param_5;
  uVar3 = param_3;
  uVar8 = param_4;
  uVar7 = uVar6;
  uVar9 = param_6;
  FUN_0c130d20(6,0x2cbf7be0,0x2cbf71b0,0x2cd423f8,param_1,param_2,param_3,param_4,uVar6,param_6);
  if (param_1 == 3) {
    iVar1 = FUN_0c5e02a8(param_2,param_3,param_6);
joined_r0x0c5dee46:
    if (iVar1 == 0) goto LAB_0c5dee0e;
    goto LAB_0c5dee48;
  }
  if (param_1 == 2) {
    iVar1 = FUN_0c5df5e0(param_2,param_3,param_4,param_6);
    goto joined_r0x0c5dee46;
  }
LAB_0c5dee0e:
  iVar1 = FUN_0c404c2c();
  if ((iVar1 == 1) && (uVar6 != 0)) {
    uRam20124270 = param_4;
    if (cRam20124051 == '\0') {
      cRam20124051 = '\x01';
      FUN_0c223994(uRam20125700,0x20124278);
    }
    uRam2012426c = 0;
    iVar4 = FUN_0c474c40();
    uVar7 = (uint)uRam2012426c;
    iVar1 = iVar4;
    FUN_0c130d20(6,0x2cbf7c30,0x2cbf71b0,0x2cd423e0,iVar4,uVar7);
    if (param_1 == 3) {
      iVar5 = FUN_0c9d9928(0x280000);
      if ((iVar5 == 0) && (iVar4 == 0)) {
        LOG10E(0x18);
        FUN_0c130d20(6,0x2cbf7c78,0x2cbf71b0,0x2cd423e0,iVar1,uVar7);
        goto LAB_0c5dee30;
      }
      FUN_0c130d20(6,0x2cbf7c58,0x2cbf71b0,0x2cd423e0,iVar1,uVar7);
    }
    else {
      if (param_1 == 2) {
        FUN_0c223b84(0x20124278,&UNK_0c69dcb1,0x294,0,0x294,0);
        goto LAB_0c5dee30;
      }
      FUN_0c130d20(3,0x2cbf7cc8,0x2cbf71b0,0x2cd423e0,param_1,uVar7);
    }
LAB_0c5dee48:
    uVar3 = 0xfffff060;
  }
  else {
    uVar2 = FUN_0c404c2c();
    FUN_0c130d20(4,0x2cbf7cf0,0x2cbf71b0,0x2cd423f8,uVar2,uVar6,uVar3,uVar8,uVar7,uVar9);
LAB_0c5dee30:
    uVar3 = 0;
  }
  return uVar3;
}


