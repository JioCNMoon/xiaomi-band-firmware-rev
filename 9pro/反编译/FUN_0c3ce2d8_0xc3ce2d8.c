// FUN_0c3ce2d8 @ 0xc3ce2d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ce2d8(undefined1 param_1)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (-1 < iRam200b6030) {
    func_0x0c4349c0(&uStack_20,0,0x10);
    FUN_0c03b094(0,&uStack_20);
    iVar2 = iStack_18;
    uVar1 = (ulonglong)uStack_20;
    uVar4 = (uint)(uVar1 * _OhFwF);
    iStack_18 = CONCAT31(iStack_18._1_3_,param_1);
    uVar3 = iVar2 / 1000;
    uStack_20 = uVar4 + uVar3;
    iStack_1c = _OhFwF * iStack_1c + (int)(uVar1 * _OhFwF >> 0x20) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
    app_data_update(0x2c67306c,iRam200b6030,&uStack_20);
  }
  return;
}


