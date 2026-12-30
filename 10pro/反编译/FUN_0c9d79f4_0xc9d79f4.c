// FUN_0c9d79f4 @ 0xc9d79f4  (thumb)

void FUN_0c9d79f4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  FUN_0c130d20(6,0x2ccb5074,0x2cb96930,0x2cdbf4dc,uVar3);
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1b)) {
    FUN_0c130d20(4,0x2ccb5098,0x2cb96930,0x2cdbf4dc,uVar3);
    return;
  }
  func_0x0ca01010(0x200eb8f4,0x200eb8dc,param_1,0);
  if ((param_1[1] != 0) && (iRam20140170 != 0)) {
    func_0x0ca00748();
  }
  uVar3 = *param_1;
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 4;
  FUN_0c130d20(6,0x2ccb50b8,0x2cb96930,0x2cdbf4c4,uVar3);
  if ((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1b) < 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1d) < 0) {
      FUN_0c9d755c(param_1);
    }
  }
  if ((code *)param_1[0x23] == (code *)0x0) {
    FUN_0c130d20(6,0x2ccb50dc,0x2cb96930,0x2cdbf460,uVar3);
  }
  else {
    (*(code *)param_1[0x23])(param_1,param_1[0x22],param_1[2]);
    FUN_0c130d20(6,0x2ccb50f8,0x2cb96930,0x2cdbf460,*param_1);
  }
  uVar3 = *param_1;
  FUN_0c130d20(6,0x2ccb5120,0x2cb96930,0x2cdbf44c,uVar3);
  FUN_0c9d7770();
  iVar1 = func_0x0ca00c98(0x200eb8f4);
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0x26) << 0x1e)) {
        iVar2 = iVar2 + 1;
      }
      iVar1 = func_0x0ca00fb8(0x200eb8f4);
    } while (iVar1 != 0);
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_0c130d20(6,0x2ccb5154,0x2cb96930,0x2cdbf44c,uVar3);
  FUN_0c9b6ef8();
  if (cRam20140169 != '\0') {
    FUN_0c984eac(0x2cb96930);
    FUN_0c985080(0x2cb96930);
    cRam20140169 = '\0';
  }
  uRam20140174 = 0;
  return;
}


