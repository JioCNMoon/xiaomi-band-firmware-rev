// FUN_0c7ae608 @ 0xc7ae608  (thumb)

void FUN_0c7ae608(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  func_0x0c596930(param_1,0x20111f88,0);
  iVar2 = FUN_0c7ad91c(param_1);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c909364(iVar2,uRam200e7a88,0xff,0);
  uStack_14 = CONCAT13(uStack_14._3_1_,0xffffff);
  func_0x0c5966a0(iVar2,uStack_14,0);
  func_0x0c595b38(iVar2,1,0);
  iVar3 = FUN_0c909348(uRam200e7a88);
  func_0x0c596670(iVar2,*(undefined4 *)(iVar3 + 0xc));
  if (iVar2 != 0) {
    iVar3 = func_0x0c596100(iVar2,0,0x5a);
    if (iVar3 != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      iVar1 = func_0x0c596f18(iVar3,&uStack_30,0x30,0);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar3 + 0xc) / 2;
        iVar3 = (int)(((*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x10)) * 2 + (short)uStack_24 * -2)
                     - (uStack_28 & 0xffff)) / 2;
        iVar4 = iVar3 - iVar1;
        if (iVar4 != 0) {
          func_0x0c596568(iVar2,iVar1 - iVar3,0);
          func_0x0c595d88(iVar2,iVar4,0);
          return;
        }
      }
    }
    return;
  }
  return;
}


