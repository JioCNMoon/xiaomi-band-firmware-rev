// FUN_0c45b9ac @ 0xc45b9ac  (thumb)

void FUN_0c45b9ac(void)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (puRam200b11e4 != (undefined4 *)0x0) {
    iVar4 = (**(code **)*puRam200b11e4)(puRam200b11e4,&uStack_48);
    if (iVar4 == 0) {
      uStack_74 = uStack_48;
      uStack_70 = uStack_44;
      iStack_6c = iStack_40;
      uStack_68 = uStack_3c;
      uStack_64 = uStack_38;
      uStack_60 = uStack_34;
      uStack_5c = uStack_30;
      uStack_58 = uStack_2c;
      uStack_54 = uStack_28;
      uStack_50 = uStack_24;
      uStack_4c = uStack_20;
    }
    else if (iVar4 < 0) goto LAB_0c45b9f0;
    lRam200af820 = FUN_0c06e73c(&uStack_74);
    iRam200af828 = 0;
  }
LAB_0c45b9f0:
  bVar1 = false;
  FUN_0c03a98c(&uStack_48);
  lVar2 = lRam200af820 - CONCAT44(uStack_44,uStack_48);
  iVar4 = iRam200af828 - iStack_40;
  lVar3 = lVar2;
  while( true ) {
    if (-1 < iVar4) break;
    bVar1 = true;
    iVar4 = iVar4 + 1000000000;
    lVar3 = CONCAT44((int)((ulonglong)lVar3 >> 0x20) - (uint)((int)lVar3 == 0),(int)lVar3 + -1);
  }
  iRam200af828 = iRam200af828 - iStack_40;
  if (bVar1) {
    iRam200af828 = iVar4;
    lVar2 = lVar3;
  }
  lRam200af820._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
  lRam200af820._0_4_ = (undefined4)lVar2;
  return;
}


