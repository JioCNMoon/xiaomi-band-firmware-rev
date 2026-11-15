// dots_sample @ 0xc0426ac  (thumb)

undefined4
dots_sample(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5,
           int param_6)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r1;
  undefined4 *puVar3;
  byte bVar4;
  int aiStack_2c [2];
  undefined4 uVar5;
  
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar3 = param_2;
  if (param_2[6] != 0) {
    func_0x0c481db8();
    puVar3 = extraout_r1;
  }
  param_2[6] = param_3;
  param_2[7] = param_4;
  if (param_1 == 0) {
    uVar5 = 0;
    if (param_5 == 0 && param_6 == 0) {
      *param_2 = 0;
      puVar3 = puRam200afb4c;
      param_2[1] = puRam200afb50;
      puVar2 = param_2;
      if (puVar3 != (undefined4 *)0x0) {
        *puRam200afb50 = param_2;
        puVar2 = puRam200afb4c;
      }
      puRam200afb4c = puVar2;
      puRam200afb50 = param_2;
      func_0x0c064a16(0x200afb54,aiStack_2c);
      if (aiStack_2c[0] < 0) {
        FUN_0c03caf8(0x200afb54);
      }
    }
    else {
      FUN_0c03d3ec(param_2,puVar3,param_5,param_6,&UNK_0c0c260d,param_2);
    }
  }
  else if (param_1 == 1) {
    if (param_5 == 0 && param_6 == 0) {
      *param_2 = 0;
      puVar3 = puRam200b0d18;
      param_2[1] = puRam200b0d1c;
      puVar2 = param_2;
      if (puVar3 != (undefined4 *)0x0) {
        *puRam200b0d1c = param_2;
        puVar2 = puRam200b0d18;
      }
      puRam200b0d18 = puVar2;
      puRam200b0d1c = param_2;
      func_0x0c064a16(0x200b0d20,aiStack_2c);
      if (aiStack_2c[0] < 0) {
        FUN_0c03caf8(0x200b0d20);
      }
    }
    else {
      FUN_0c03d3ec(param_2,puVar3,param_5,param_6,&UNK_0c0c265d,param_2);
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffea;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return uVar5;
}


