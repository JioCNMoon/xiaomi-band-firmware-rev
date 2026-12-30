// FUN_0c532228 @ 0xc532228  (thumb)

void FUN_0c532228(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  uint uStack_2c;
  int iStack_28;
  undefined1 auStack_24 [36];
  
  if (param_2 != 0) {
    uStack_2c = 0;
    iStack_28 = 0;
    FUN_0c131664(&uStack_2c);
    uVar4 = (uint)(*(float *)(param_3 * 0x48 + 0x200d8cf8) * 3600.0);
    bVar3 = CARRY4(uStack_2c,uVar4);
    uStack_2c = uStack_2c + uVar4;
    iStack_28 = iStack_28 + ((int)uVar4 >> 0x1f) + (uint)bVar3;
    iVar1 = FUN_0c1349c4(&uStack_2c);
    func_0x0c4c8980(auStack_24,0,0x20);
    FUN_0c12a83c(auStack_24,0x2cbe5ea4,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    uVar2 = FUN_0c125c38(param_3 * 0x48 + 0x200d8cfc);
    widget_allday_result_enable(param_2,uVar2);
    FUN_0c408b40(param_2,auStack_24);
    uVar2 = FUN_0c408c60(param_2);
    if (param_3 == bRam20119748) {
      FUN_0c99f54c(uVar2,1);
    }
    func_0x0c4c9570(uVar2,&UNK_0c5f2015);
    func_0x0c4c83f0(uVar2,&UNK_0c5f2015,7,param_3);
  }
  return;
}


