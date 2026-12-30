// FUN_0c77dda4 @ 0xc77dda4  (thumb)

void FUN_0c77dda4(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined2 param_5,undefined1 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = (undefined4 *)ctrl_data_init(0xc);
  *puVar1 = param_1;
  puVar3 = (undefined1 *)puVar1[1];
  iVar2 = FUN_0c763eb8(param_5,0);
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar3[2] = param_6;
  *(int *)(puVar3 + 4) = iVar2;
  func_0x0c4c8db0(iVar2 + 4,param_4,param_5);
  FUN_0c72b9cc(uRam2013c488,&UNK_0c83b659,&UNK_0c83b659,puVar1,7);
  return;
}


