// FUN_0c73972c @ 0xc73972c  (thumb)

void FUN_0c73972c(uint param_1,uint param_2,uint param_3,int param_4,undefined1 param_5)

{
  uint *puVar1;
  
  puVar1 = (uint *)ctrl_data_init(5);
  *puVar1 = param_1 & 0xff | (param_2 & 0xff) << 8 | (param_3 & 0xff) << 0x10 | param_4 << 0x18;
  *(undefined1 *)(puVar1 + 1) = param_5;
  FUN_0c72b988(uRam2013bdb4,&UNK_0c7f88ed,&UNK_0c7f88ed,puVar1,1);
  return;
}


