// borderLeftWidth @ 0xc3259f0  (thumb)

void borderLeftWidth(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = puRam200d5328;
  if (param_3 != 0) {
    puVar1 = (undefined4 *)FUN_0c325850(param_3,0);
  }
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c316b88(uRam200d5140,&UNK_0c3b572b,&UNK_0c3b572b,*puVar1,6);
  }
  func_0x0c070790(param_3);
  return;
}


