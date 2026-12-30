// af_dma_irq_handler @ 0xc45ca8c  (thumb)

void af_dma_irq_handler(undefined1 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uStack_110;
  undefined1 auStack_10f [255];
  
  uStack_110 = param_1;
  func_0x0c4349f0(auStack_10f,param_3,param_2);
  iVar1 = func_0x0c10ee70(1,0,1,param_2 + 1,&uStack_110);
  if (iVar1 == 0) {
    uRam200bc284 = param_1;
  }
  return;
}


