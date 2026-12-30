// FUN_0c73ed74 @ 0xc73ed74  (FUN_0c3a2658)

void FUN_0c73ed74(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)func_0x0c780c54(6);
  *puVar2 = *param_1;
  uVar1 = uRam2013bdb4;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
  func_0x0c72b9cc(uVar1,&UNK_0c7fd31d,&UNK_0c7fd31d,puVar2,param_2 + '\x01');
  return;
}


