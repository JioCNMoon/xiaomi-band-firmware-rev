// FUN_0c50cac4 @ 0xc50cac4  (thumb)

void FUN_0c50cac4(undefined4 param_1,int param_2,uint *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_2 == 0) || (param_3 == (uint *)0x0)) {
    FUN_0c130d20(3,0x2cbb7874,0x2cb7aa24,0x2cd2c608);
    return;
  }
  FUN_0c130d20(6,0x2cbc1fb4,0x2cb7aa24,0x2cd2c608);
  bRam20117714 = (byte)param_3[2];
  uVar5 = *param_3;
  uRam20117720 = 0;
  uVar2 = FUN_0c4cb35c();
  if (0x2712 < uVar5) {
    FUN_0c130d20(3,0x2cbc1fd4,0x2cb7aa24,0x2cd2c608,uVar5);
    uVar5 = 1;
  }
  uRam20117710 = uVar5;
  puVar3 = (undefined4 *)
           FUN_0c4cab40(param_1,uVar5,param_3[2],param_3[3],param_3[4],param_3[5],(char)param_3[6]);
  puRam2011770c = puVar3;
  if (uRam20117710 != 0x32b) {
    FUN_0c50da08(param_2,puVar3);
  }
  iRam2011771c = param_2;
  if (bRam20117714 - 1 < 10) {
    iVar4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(iVar4,0x2cbc1ff4);
    func_0x0c4c8960(iVar4,2);
    func_0x0c4c83f0(iVar4,&UNK_0c5cc929,7,0);
    func_0x0c4c9188(iVar4,5,0,0xfffffffc);
    *(undefined4 *)(iVar4 + 0x18) = uVar2;
  }
  FUN_0c4f881c(*puVar3,puVar3[7],0x26,0);
  puVar1 = puVar3;
  if (puVar3[6] != 0) {
    iVar4 = FUN_0c4cd84c(*(undefined4 *)(puVar3[6] + 8));
    puRam20117718 = puVar3;
    if (iVar4 != 0) {
      FUN_0c4c6eb4(0x49);
    }
    puVar1 = puRam20117718;
    if ((puVar3[6] != 0) &&
       (iVar4 = FUN_0c4cd81c(*(undefined4 *)(puVar3[6] + 8)), puVar1 = puRam20117718, iVar4 != 0)) {
      FUN_0c4c2db0(*(undefined4 *)(puVar3[6] + 8));
      goto LAB_0c50cb82;
    }
  }
  puRam20117718 = puVar1;
  FUN_0c4c2ed4(0);
LAB_0c50cb82:
  if ((bRam20117714 - 1 < 10) || (iVar4 = FUN_0c4cdc44(uVar5), iVar4 != 0)) {
    iVar4 = FUN_0c4cdc44(uVar5);
    if ((iVar4 == 0) && (iVar4 = FUN_0c31ae94(0x2cbc2020,0), iVar4 == 0)) {
      FUN_0c31ae44(0x2cbc2020,1);
      FUN_0c50c9fc(param_1,param_2);
    }
  }
  else {
    iVar4 = FUN_0c31ae94(0x2cbb0fd8,0);
    if (iVar4 == 0) {
      FUN_0c31ae44(0x2cbb0fd8,1);
      FUN_0c50c9fc(param_1,param_2);
    }
  }
  return;
}


