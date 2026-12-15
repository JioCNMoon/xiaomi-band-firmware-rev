// FUN_0cb8c524 @ 0xcb8c524  (thumb)

void FUN_0cb8c524(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0cbb5f3c(6);
  *puVar2 = *param_1;
  uVar1 = uRam2014f51c;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
  FUN_0cb609e4(uVar1,&UNK_0cb71325,&UNK_0cb71325,puVar2,param_2 + '\x01');
  return;
}


