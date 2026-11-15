// FUN_0c124fd8 @ 0xc124fd8  (FUN_0c3a2658)

int FUN_0c124fd8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [6];
  
  iVar1 = func_0x0c1246b8(param_2,0x2cb29778,auStack_18,param_1,param_1 + 0x10,&iStack_20,
                          param_1 + 0x18,&iStack_1c,param_1 + 0x20,param_1 + 0x24,param_1 + 0x28,
                          param_1 + 0x30,param_1 + 0x38,param_1 + 0x3c,param_1 + 0x44,param_1 + 0x48
                         );
  if (iVar1 != 0) {
    iVar2 = func_0x0c4c9518(auStack_16,0x2cb29748);
    if (iVar2 != 0) {
      return 0;
    }
    *(int *)(param_1 + 0x10) = iStack_20 * *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x18) = iStack_1c * *(int *)(param_1 + 0x18);
  }
  return iVar1;
}


