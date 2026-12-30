// FUN_0c77ebfc @ 0xc77ebfc  (thumb)

void FUN_0c77ebfc(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)ctrl_data_init(0xc);
  *(short *)((int)puVar1 + 6) = (short)param_4;
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 1) = param_2;
  uVar2 = ctrl_data_init(param_4);
  puVar1[2] = uVar2;
  func_0x0c4c8db0(uVar2,param_3,param_4);
  FUN_0c72b9cc(uRam2013c488,&UNK_0c83b6f1,&UNK_0c83b6f1,puVar1,0x19);
  return;
}


