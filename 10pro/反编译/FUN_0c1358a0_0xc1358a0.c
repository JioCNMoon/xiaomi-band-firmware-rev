// FUN_0c1358a0 @ 0xc1358a0  (thumb)

int FUN_0c1358a0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    if (param_2 != 0) goto LAB_0c1358ac;
    iVar1 = NMkh(0x2cb4ac94);
    if (iVar1 == 0) {
      param_2 = 0x101;
      iVar1 = 0x2cb47aa8;
    }
    else {
      iVar2 = func_0x0c4c85b0();
      if (0x101 < iVar2 + 1U) goto LAB_0c13590a;
      param_2 = 0x101;
    }
  }
  else {
    if (param_2 == 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      *puVar4 = 0x16;
      return 0;
    }
LAB_0c1358ac:
    iVar1 = NMkh(0x2cb4ac94);
    if (iVar1 == 0) {
      uVar3 = 2;
      iVar1 = 0x2cb47aa8;
    }
    else {
      iVar2 = func_0x0c4c85b0();
      uVar3 = iVar2 + 1;
    }
    if (param_2 < uVar3) {
LAB_0c13590a:
      puVar4 = (undefined4 *)FUN_0c1245bc();
      *puVar4 = 0x22;
      return 0;
    }
    if (param_1 != 0) goto LAB_0c1358c2;
  }
  param_1 = report_screen_on_count_power_event(param_2);
  if (param_1 == 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    *puVar4 = 0xc;
    return 0;
  }
LAB_0c1358c2:
  FUN_0c130ab8(param_1,iVar1,param_2);
  return param_1;
}


