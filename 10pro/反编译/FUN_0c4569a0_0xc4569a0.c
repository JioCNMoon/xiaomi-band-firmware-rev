// FUN_0c4569a0 @ 0xc4569a0  (thumb)

void FUN_0c4569a0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  iVar2 = func_0x0c4c7ec0(param_1,&UNK_0c5169a1);
  puVar4 = *(undefined1 **)(iVar2 + 0x1c);
  uVar3 = func_0x0c4c9300(param_2,0,100,*(undefined4 *)(puVar4 + 4),*(undefined4 *)(puVar4 + 8));
  uVar1 = func_0x0c4c9300(param_2,0,100,*puVar4,puVar4[1]);
  func_0x0c4c81b8(param_1,uVar3);
  func_0x0c4c7d88(param_1,uVar1,0);
  return;
}


