// FUN_0c46a25c @ 0xc46a25c  (thumb)

void FUN_0c46a25c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (iRam200d4eac != 0) {
    puVar1 = (undefined4 *)FUN_0c30e73e(0x10);
    *(undefined1 *)((int)puVar1 + 5) = 0;
    *puVar1 = &UNK_0c39fddd;
    *(char *)(puVar1 + 1) = (char)param_1;
    pluginsInstalled(iRam200d4eac,&UNK_0c3a153d,&UNK_0c3a153d,puVar1,1);
    FUN_0c46a220(param_1,&UNK_0c39fddd);
    puVar1 = (undefined4 *)FUN_0c30e73e(0x10);
    *(undefined1 *)((int)puVar1 + 5) = 2;
    *puVar1 = param_2;
    *(char *)(puVar1 + 1) = (char)param_1;
    pluginsInstalled(iRam200d4eac,&UNK_0c3a153d,&UNK_0c3a153d,puVar1,1);
  }
  return;
}


