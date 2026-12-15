// FUN_0c36b848 @ 0xc36b848  (thumb)

undefined4 FUN_0c36b848(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  
  if (!in_CY || in_ZR) {
    in_CY = param_2 != 0;
    in_OV = SBORROW4(param_2,1);
    in_NG = param_2 + -1 < 0;
    in_ZR = param_2 == 1;
  }
  if ((in_CY && !in_ZR) && (in_ZR || in_NG != in_OV)) {
    return 0xfffffffa;
  }
  uVar1 = FUN_0ca4803c(*(undefined4 *)(param_3 + 4));
  uVar4 = *(undefined4 *)(param_3 + 8);
  uVar2 = FUN_0ca4e878(uVar4);
  iVar3 = FUN_0ca57fd4(0x30);
  if (iVar3 == 0) {
    FUN_0ca57f88(uVar2);
    uVar2 = 0xfffffff7;
  }
  else {
    *(undefined2 *)(iVar3 + 10) = uVar1;
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    uVar1 = func_0x0c5975d8(uVar4);
    *(undefined2 *)(iVar3 + 0x14) = uVar1;
    FUN_0c3495b8(0x20103018,&UNK_0c36c039,iVar3);
    uVar2 = 0;
  }
  return uVar2;
}


