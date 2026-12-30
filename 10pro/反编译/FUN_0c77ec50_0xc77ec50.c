// FUN_0c77ec50 @ 0xc77ec50  (thumb)

void FUN_0c77ec50(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = ctrl_data_init(param_4 + 0x10);
  func_0x0c4c8980(iVar1,0,param_4 + 0x10);
  *(undefined1 *)(iVar1 + 10) = 0x14;
  *(undefined1 *)(iVar1 + 8) = 1;
  *(undefined1 *)(iVar1 + 0xc) = param_2;
  func_0x0c4c8db0(iVar1 + 0xd,param_3,param_4);
  *(short *)(iVar1 + 6) = (short)param_4;
  puVar2 = (undefined4 *)ctrl_data_init(8);
  *puVar2 = param_1;
  puVar2[1] = iVar1;
  FUN_0c72b9cc(uRam2013c488,&UNK_0c83b775,&UNK_0c83b775,puVar2,7);
  return;
}


