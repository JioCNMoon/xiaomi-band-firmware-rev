// FUN_0c4a3fc8 @ 0xc4a3fc8  (thumb)

undefined4 FUN_0c4a3fc8(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iStack_30;
  int aiStack_2c [2];
  
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  if (iRam20112d60 == 0) {
    iRam20112d60 = FUN_0c980f68();
    if (iRam20112d60 == 0) {
      FUN_0c130d20(3,0x2cbacbec,0x2cba5818,0x2cd255b4);
      return 0xffffffff;
    }
    iVar1 = __stopPropagation__(iRam20112d60,0x200d3368);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cbacc0c,0x2cba5818,0x2cd255b4);
      return 0xffffffff;
    }
    if (iRam20112d60 == 0) {
      return 0xffffffff;
    }
  }
  iVar1 = FUN_0c2ef980(iRam20112d60,1,aiStack_2c,&iStack_30,&UNK_0c5613f9);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (iStack_30 < 1) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0xffffffff;
    iVar1 = 0;
    do {
      puVar4 = (undefined4 *)(aiStack_2c[0] + iVar1 * 6);
      if (iRam20112d60 == 0) break;
      uVar2 = FUN_0c2efb50(iRam20112d60,puVar4);
      if (((uVar2 & 0x201f00) == 0x200400) &&
         ((iRam20112d60 == 0 || (iVar3 = FUN_0c2ef2f4(iRam20112d60,puVar4), iVar3 != 0)))) {
        uVar5 = 0;
        FUN_0c981584(0x4e000c,0,1);
        *param_1 = *puVar4;
        *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar4 + 1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_30);
  }
  if (aiStack_2c[0] != 0) {
    aod_alarm_cb(aiStack_2c[0]);
    return uVar5;
  }
  return uVar5;
}


