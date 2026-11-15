//  @ 0xc21f3c8  (thumb)

void FUN_0c21f3c8(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  iVar3 = func_0x0c1d7994(param_1,&UNK_0c29f3c9);
  puVar4 = *(undefined1 **)(iVar3 + 0x18);
  uVar2 = func_0x0c1d8286(param_2,0,0x400,*(undefined4 *)(puVar4 + 4),*(undefined4 *)(puVar4 + 8));
  uVar1 = func_0x0c1d8286(param_2,0,0x400,*puVar4,puVar4[1]);
  func_0x0c1def2c(param_1,uVar2);
  func_0x0c1c2fca(param_1,uVar1,0);
  return;
}


