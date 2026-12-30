// FUN_0c124f30 @ 0xc124f30  (thumb)

int FUN_0c124f30(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cStack_2d;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [10];
  
  iVar1 = FUN_0c1246b8(param_2,0x2cb29768,auStack_20,param_1,&cStack_2d,param_1 + 0x14,&iStack_2c,
                       param_1 + 0x1c,&iStack_28,param_1 + 0x24,param_1 + 0x2c,param_1 + 0x34,
                       param_1 + 0x40,&iStack_24);
  if (iVar1 != 0) {
    iVar2 = func_0x0c4c9518(auStack_1e,0x2cb2975c);
    if (iVar2 != 0) {
      return 0;
    }
    *(int *)(param_1 + 0x14) = iStack_2c * *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x1c) = iStack_28 * *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x40) = iStack_24 * *(int *)(param_1 + 0x40);
    *(bool *)(param_1 + 0x10) = cStack_2d == 'A';
  }
  return iVar1;
}


