// FUN_0c46a1e8 @ 0xc46a1e8  (thumb)

void FUN_0c46a1e8(undefined4 param_1)

{
  undefined4 *puVar1;
  
  if (iRam200d4eac != 0) {
    puVar1 = (undefined4 *)FUN_0c30e73e(0x10);
    *(undefined1 *)((int)puVar1 + 5) = 5;
    *puVar1 = param_1;
    pluginsInstalled(iRam200d4eac,&UNK_0c3a153d,&UNK_0c3a153d,puVar1,1);
  }
  return;
}


