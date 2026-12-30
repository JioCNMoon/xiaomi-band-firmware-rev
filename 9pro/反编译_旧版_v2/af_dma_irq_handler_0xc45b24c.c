// af_dma_irq_handler @ 0xc45b24c  (thumb)

void af_dma_irq_handler(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                       undefined4 param_5)

{
  int iVar1;
  
  iVar1 = func_0x0c0769ee(param_2,param_3,param_4,param_5,4);
  if (-1 < *param_4 << 0x1d) {
    if (iVar1 < 0x45) {
      iVar1 = iVar1 + 2000;
    }
    else if (iVar1 - 0x45U < 0x1f) {
      iVar1 = iVar1 + 0x76c;
    }
    *param_1 = iVar1 + -0x76c;
  }
  return;
}


