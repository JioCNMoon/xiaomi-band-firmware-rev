// FUN_0ca40bd4 @ 0xca40bd4  (thumb)

int FUN_0ca40bd4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cStack_2d;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [10];
  
  iVar1 = FUN_0ca40360(param_2,0x2ccfc7fc,auStack_20,param_1,&cStack_2d,param_1 + 0x14,&iStack_2c,
                       param_1 + 0x1c,&iStack_28,param_1 + 0x24,param_1 + 0x2c,param_1 + 0x34,
                       param_1 + 0x40,&iStack_24);
  if ((iVar1 != 0) && (iVar2 = func_0x0cbbb310(auStack_1e,0x2cce0ee0), iVar2 == 0)) {
    *(int *)(param_1 + 0x14) = iStack_2c * *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x1c) = iStack_28 * *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x40) = iStack_24 * *(int *)(param_1 + 0x40);
    *(bool *)(param_1 + 0x10) = cStack_2d == 'A';
    return iVar1;
  }
  return 0;
}


