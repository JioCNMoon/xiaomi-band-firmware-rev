// FUN_0c9f6f36 @ 0xc9f6f36  (thumb)

void FUN_0c9f6f36(int param_1,int param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iStack_1c;
  
  iStack_1c = param_4;
  iVar2 = FUN_0c78bae8(&iStack_1c,param_2 + 0x24,0xb);
  FUN_0c130d20(6,0x2cbfa658,0x2cbf5f50,0x2cdc27c0,param_1,param_1 + 0x60,param_2 + 0x24,param_2 + 4,
               iVar2,iStack_1c,param_3);
  pcVar1 = pcRam20141194;
  if ((iVar2 == 0) && (iStack_1c != 0)) {
    iRam20141184 = iVar2;
    iRam20141188 = iVar2;
    iRam2014118c = iVar2;
    if ((pcRam20141194 != (code *)0x0) && (iVar2 = func_0x0ca00a48(param_1,0x2ccbcd5c), iVar2 == 0))
    {
      (*pcVar1)();
      return;
    }
  }
  return;
}


