// FUN_0c73e45c @ 0xc73e45c  (thumb)

void FUN_0c73e45c(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0c72ac14(0x14c);
  *puVar2 = param_1;
  puVar2[1] = param_2;
  uVar1 = (*(code *)*param_2)(param_1);
  *(undefined1 *)(puVar2 + 0x52) = uVar1;
  *(undefined2 *)(puVar2 + 0x47) = 0x1f;
  FUN_0c731dd4();
  FUN_0c72b988(uRam2013bdb4,&UNK_0c7edf31,&UNK_0c7edf31,puVar2,1);
  return;
}


