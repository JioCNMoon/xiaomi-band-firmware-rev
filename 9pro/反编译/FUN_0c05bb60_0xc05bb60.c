// FUN_0c05bb60 @ 0xc05bb60  (thumb)

int FUN_0c05bb60(int *param_1,undefined4 param_2,int *param_3,undefined2 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_19 [5];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    piVar1 = (int *)FUN_0c064b8a(0x2c5dd105,0x10d6);
  }
  if (*piVar1 != 1) {
    if (*piVar1 != 3) {
      return -0x16;
    }
    param_1 = piVar1 + -0x1a;
  }
  if (param_3 == (int *)0xa6a) {
    uVar3 = (1000000U / (uint)param_1[0x12]) * 100;
    *param_4 = (short)uVar3;
    FUN_0c06b0e8(6,0x2c5de346,param_1[0x12],uVar3 & 0xfc);
    return 0;
  }
  if (param_3 != (int *)0xa6c) {
    if (param_3 != (int *)0xa69) {
      return -0x19;
    }
    iVar4 = 0;
    goto LAB_0c05bbec;
  }
  iVar4 = *(int *)(param_4 + 2);
  FUN_0c05b9f0(param_1,0);
  FUN_0c06e82c(80000);
  if (iVar4 == 8) {
    uVar2 = 0x20;
LAB_0c05bc12:
    FUN_0c057fdc(param_1,uVar2);
    iVar4 = 0;
  }
  else {
    if (iVar4 < 9) {
      if (iVar4 == 2) {
        uVar2 = 0x60;
      }
      else {
        if (iVar4 != 4) goto LAB_0c05bbc8;
        uVar2 = 0x40;
      }
      goto LAB_0c05bc12;
    }
    if (iVar4 == 0x10) {
      uVar2 = 0;
      goto LAB_0c05bc12;
    }
LAB_0c05bbc8:
    iVar4 = -0x16;
  }
  FUN_0c47d48c(param_1);
  FUN_0c05b9f0(param_1,1);
  if (iVar4 != 0) {
    FUN_0c06b0e8(3,0x2c5de2f8,0xffffffea);
    iVar4 = -0x16;
  }
LAB_0c05bbec:
  gattc_discover_timeout(param_1,0x10075,1,auStack_19);
  *(undefined1 *)param_4 = auStack_19[0];
  FUN_0c06b0e8(6,0x2c5de31b,auStack_19[0]);
  return iVar4;
}


