//  @ 0xc46a220  (thumb)

void FUN_0c46a220(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (iRam200d4eac != 0) {
    puVar1 = (undefined4 *)func_0x0c30e73e(0x10);
    *(undefined1 *)((int)puVar1 + 5) = 3;
    *puVar1 = param_2;
    *(undefined1 *)(puVar1 + 1) = param_1;
    func_0x0c316b88(iRam200d4eac,&UNK_0c3a153d,&UNK_0c3a153d,puVar1,1);
  }
  return;
}


