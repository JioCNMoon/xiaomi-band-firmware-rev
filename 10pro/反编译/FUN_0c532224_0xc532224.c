// FUN_0c532224 @ 0xc532224  (thumb)

void FUN_0c532224(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [36];
  
  if (param_2 != 0) {
    uStack_48 = 0;
    iStack_44 = 0;
    FUN_0c131664(&uStack_48);
    uVar4 = (uint)(*(float *)(param_3 * 0x48 + 0x200d8cf8) * 3600.0);
    bVar3 = CARRY4(uStack_48,uVar4);
    uStack_48 = uStack_48 + uVar4;
    iStack_44 = iStack_44 + ((int)uVar4 >> 0x1f) + (uint)bVar3;
    iVar1 = FUN_0c1349c4(&uStack_48);
    func_0x0c4c8980(auStack_40,0,0x20);
    FUN_0c12a83c(auStack_40,0x2cbe5ea4,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    uVar2 = FUN_0c125c38(param_3 * 0x48 + 0x200d8cfc);
    widget_allday_result_enable(param_2,uVar2);
    FUN_0c408b40(param_2,auStack_40);
    uVar2 = FUN_0c408c60(param_2);
    if (param_3 == bRam20119748) {
      FUN_0c99f54c(uVar2,1);
    }
    func_0x0c4c9570(uVar2,&UNK_0c5f2015);
    func_0x0c4c83f0(uVar2,&UNK_0c5f2015,7,param_3);
  }
  return;
}


