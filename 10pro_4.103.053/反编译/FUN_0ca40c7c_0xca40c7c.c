// FUN_0ca40c7c @ 0xca40c7c  (thumb)

int FUN_0ca40c7c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [6];
  
  iVar1 = FUN_0ca40360(param_2,0x2ccfc80c,auStack_18,param_1,param_1 + 0x10,&iStack_20,
                       param_1 + 0x18,&iStack_1c,param_1 + 0x20,param_1 + 0x24,param_1 + 0x28,
                       param_1 + 0x30,param_1 + 0x38,param_1 + 0x3c,param_1 + 0x44,param_1 + 0x48);
  if ((iVar1 != 0) && (iVar2 = func_0x0cbbb310(auStack_16,0x2cce0ed8), iVar2 == 0)) {
    *(int *)(param_1 + 0x10) = iStack_20 * *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x18) = iStack_1c * *(int *)(param_1 + 0x18);
    return iVar1;
  }
  return 0;
}


