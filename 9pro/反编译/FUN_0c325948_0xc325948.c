// FUN_0c325948 @ 0xc325948  (thumb)

void FUN_0c325948(undefined4 param_1,char param_2,int param_3)

{
  uint *puVar1;
  undefined *puVar2;
  
  puVar1 = puRam200d5328;
  if (param_3 != 0) {
    puVar1 = (uint *)FUN_0c325850(param_3,1);
  }
  if (puVar1 != (uint *)0x0) {
    if ((*puVar1 & 0xff00) < 0x300) {
      puVar2 = &UNK_0c3b1b91;
    }
    else {
      puVar2 = &UNK_0c3b29a5;
    }
    pluginsInstalled(uRam200d5140,puVar2,puVar2,*puVar1,param_2 + '\x1a');
  }
  FUN_0c070790(param_3);
  return;
}


