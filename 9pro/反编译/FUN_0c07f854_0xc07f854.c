// FUN_0c07f854 @ 0xc07f854  (thumb)

undefined4 FUN_0c07f854(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  func_0x0c4349c0(&uStack_2c,0,0x14);
  if (param_2 < 3) {
    if (param_2 == 2) {
      uStack_28 = FUN_0c065b16(param_3[1]);
    }
    uStack_2c = 4;
    FUN_0c06b10c(0xff05,&uStack_2c);
    iVar2 = iStack_24;
    uStack_2c = 6;
    FUN_0c06b10c(0xff05,&uStack_2c);
    (**(code **)(param_1 + 0x18))(param_1,0x2c5e85f0,iVar2,iStack_24);
    uVar1 = FUN_0c07f520(param_1,*param_3,0x2c5e860e,&UNK_0c0ff1e9,*param_3);
    return uVar1;
  }
  if (4 < param_2) {
    pcVar4 = *(code **)(param_1 + 0x14);
    uVar3 = *param_3;
    uVar1 = 0x2c5ea3d2;
    goto LAB_0c07f8e6;
  }
  if (param_2 == 4) {
    uStack_28 = FUN_0c065b16(param_3[3]);
  }
  iVar2 = func_0x0c434c78(param_3[1],0x2c5e8617);
  if (iVar2 == 0) {
    uStack_2c = 1;
LAB_0c07f8f2:
    iStack_24 = func_0x0c434c78(param_3[2],0x2c6ef38e);
    if (iStack_24 == 0) {
LAB_0c07f928:
      FUN_0c06b10c(0xff05,&uStack_2c);
      return 0;
    }
    iVar2 = func_0x0c434c78(param_3[2],0x2c6b285e);
    if (iVar2 == 0) {
      iStack_24 = 1;
      goto LAB_0c07f928;
    }
    iVar2 = func_0x0c434c78(param_3[2],0x2c5db647);
    if (iVar2 == 0) {
      iStack_24 = 2;
      goto LAB_0c07f928;
    }
    iVar2 = func_0x0c434c78(param_3[2],0x2c6af358);
    if (iVar2 == 0) {
      iStack_24 = 3;
      goto LAB_0c07f928;
    }
    pcVar4 = *(code **)(param_1 + 0x18);
    uVar3 = param_3[2];
  }
  else {
    iVar2 = func_0x0c434c78(param_3[1],0x2c5e861c);
    if (iVar2 == 0) {
      uStack_2c = 2;
      goto LAB_0c07f8f2;
    }
    pcVar4 = *(code **)(param_1 + 0x18);
    uVar3 = param_3[1];
  }
  uVar1 = 0x2c5ea266;
LAB_0c07f8e6:
  (*pcVar4)(param_1,uVar1,uVar3);
  return 0xffffffff;
}


