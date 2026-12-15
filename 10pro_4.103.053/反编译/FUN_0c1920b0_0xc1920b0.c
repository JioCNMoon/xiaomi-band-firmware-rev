// FUN_0c1920b0 @ 0xc1920b0  (thumb)

void FUN_0c1920b0(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = (undefined1)param_2;
  switch(param_2) {
  case 1:
    FUN_0c16b40c(param_1,0);
    break;
  case 2:
    FUN_0c16b40c(param_1,8);
    break;
  default:
    uVar2 = FUN_0c143f28(param_1,0);
    FUN_0c143f28(param_1,1);
    param_2 = param_2 & 0xc;
    uVar5 = param_2;
    if (param_2 != 0) {
      uVar5 = 1;
    }
    if (((*(byte *)(param_1 + 0x38) & 0xc) != 0) != uVar5) {
      FUN_0c143e98(param_1);
      iVar4 = FUN_0c1447a0();
      if (param_2 != 0) goto LAB_0c192160;
      goto LAB_0c1921dc;
    }
    goto code_r0x0c1920fa;
  case 4:
    FUN_0c16b40c(param_1,1);
    goto code_r0x0c192108;
  case 8:
    FUN_0c16b40c(param_1,9);
code_r0x0c192108:
    uVar2 = FUN_0c143f28(param_1,0);
    uVar3 = FUN_0c143f28(param_1,1);
    FUN_0c13f020(uVar3,0x20000064);
    FUN_0c16b45c(uVar3,1);
    FUN_0c16b40c(uVar2,0);
    FUN_0c16b40c(uVar3,0);
    FUN_0c1415fc(uVar3,3);
    FUN_0c141618(uVar3,0);
    if ((*(byte *)(param_1 + 0x38) & 0xc) == 0) {
      FUN_0c143e98(param_1);
      iVar4 = FUN_0c1447a0();
LAB_0c192160:
      FUN_0c13efc0(uVar2,0x20000064,iVar4 / 2);
      *(undefined1 *)(param_1 + 0x38) = uVar1;
      return;
    }
    goto code_r0x0c1920fa;
  }
  uVar2 = FUN_0c143f28(param_1,0);
  uVar3 = FUN_0c143f28(param_1,1);
  FUN_0c13f058(uVar3,0x20000064);
  FUN_0c16b45c(uVar3,1);
  FUN_0c16b40c(uVar2,1);
  FUN_0c16b40c(uVar3,1);
  FUN_0c1415fc(uVar3,0);
  FUN_0c141618(uVar3,3);
  if ((*(byte *)(param_1 + 0x38) & 0xc) != 0) {
    FUN_0c143e98(param_1);
    iVar4 = FUN_0c1447a0();
LAB_0c1921dc:
    FUN_0c13efc0(uVar2,iVar4,0x20000064);
    *(undefined1 *)(param_1 + 0x38) = uVar1;
    return;
  }
code_r0x0c1920fa:
  *(undefined1 *)(param_1 + 0x38) = uVar1;
  return;
}


