// FUN_0c58f7a0 @ 0xc58f7a0  (thumb)

void FUN_0c58f7a0(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char cStack_20;
  char cStack_1f;
  char cStack_1e;
  char cStack_1d;
  char cStack_1c;
  
  if (*(byte *)(*(int *)(param_1 + 0x18c) + 8) < 4) {
    return;
  }
  cStack_20 = *(char *)(param_1 + 0x145);
  if (cStack_20 == '\0') {
    cStack_1f = cStack_20;
    cStack_1e = cStack_20;
    cStack_1d = cStack_20;
    cStack_1c = cStack_20;
    iVar3 = FUN_0c556cc4(param_1 + 0x48,&cStack_20,5);
    if (iVar3 != 5) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc35b58,0x2cc30ae0,0x2ccde7bc,iVar3,5,*puVar4);
      return;
    }
  }
  else {
    uVar2 = FUN_0c556cc4(param_1 + 0x48,param_1 + 0xe0,cStack_20);
    bVar1 = *(byte *)(param_1 + 0x145);
    if (bVar1 != uVar2) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc35b2c,0x2cc30ae0,0x2ccde7bc,uVar2,(uint)bVar1,*puVar4);
      return;
    }
  }
  return;
}


