// FUN_0c745a80 @ 0xc745a80  (FUN_0c3a2658)

void FUN_0c745a80(undefined2 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c72ac14(8);
  *puVar1 = param_2;
  *(undefined2 *)(puVar1 + 1) = param_1;
  *(undefined1 *)((int)puVar1 + 6) = param_3;
  func_0x0c72b988(uRam2013bdbc,&UNK_0c800625,&UNK_0c7ebd41,puVar1,1);
  return;
}


