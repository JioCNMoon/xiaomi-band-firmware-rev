// FUN_0c745ac4 @ 0xc745ac4  (FUN_0c3a2658)

void FUN_0c745ac4(undefined2 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c780c54(8);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 1) = param_1;
  *(undefined1 *)((int)puVar1 + 6) = param_2;
  func_0x0c72b988(uRam2013bdbc,&UNK_0c8030f1,&UNK_0c7ebd41,puVar1,1);
  return;
}


