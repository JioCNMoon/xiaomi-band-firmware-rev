// FUN_0c77c850 @ 0xc77c850  (thumb)

void FUN_0c77c850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x10);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  FUN_0c72b9cc(uRam2013c488,&UNK_0c83b341,&UNK_0c83b341,puVar1,0x18);
  return;
}


