// watchface_notify_page_status @ 0xc38ec6c  (thumb)

void watchface_notify_page_status(int param_1)

{
  undefined4 ***pppuVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  undefined4 ****ppppuVar4;
  undefined4 ***pppuStack_24;
  undefined4 ***pppuStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 4);
  uStack_1c = 0;
  pppuStack_24 = &pppuStack_24;
  pppuStack_20 = &pppuStack_24;
  for (; iVar2 != param_1; iVar2 = *(int *)(iVar2 + 4)) {
    FUN_0c38de00(&pppuStack_24,*(undefined4 *)(iVar2 + 8));
  }
  func_0x0c19fa88(param_1);
  for (ppppuVar4 = (undefined4 ****)pppuStack_20; ppppuVar3 = (undefined4 ****)pppuStack_20,
      ppppuVar4 != &pppuStack_24; ppppuVar4 = (undefined4 ****)ppppuVar4[1]) {
    fill_base_info(ppppuVar4[2]);
  }
  for (; ppppuVar4 = (undefined4 ****)pppuStack_20, ppppuVar3 != &pppuStack_24;
      ppppuVar3 = (undefined4 ****)ppppuVar3[1]) {
    pppuVar1 = ppppuVar3[2];
    func_0x0c418628(pppuVar1,pppuVar1 + 0x2c);
    FUN_0c38ec3c(pppuVar1);
  }
  for (; ppppuVar4 != &pppuStack_24; ppppuVar4 = (undefined4 ****)ppppuVar4[1]) {
    FUN_0c38c324(ppppuVar4[2]);
  }
  func_0x0c19fa88(param_1);
  func_0x0c19fa88(ppppuVar4);
  return;
}


