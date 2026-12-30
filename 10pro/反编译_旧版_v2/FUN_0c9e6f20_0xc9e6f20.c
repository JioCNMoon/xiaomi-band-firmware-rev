// FUN_0c9e6f20 @ 0xc9e6f20  (FUN_0c3a2658)

int FUN_0c9e6f20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_224;
  undefined1 auStack_220 [528];
  
  func_0x0c60c614(param_1,auStack_220);
  uVar1 = func_0x0c60c4b8(auStack_220,param_3);
  iVar2 = func_0x0ca00140(param_2,uVar1,param_3,&iStack_224);
  if (iVar2 != 0) {
    return 0;
  }
  func_0x0c60c584(auStack_220,iStack_224);
  if (iStack_224 != 0) {
    iStack_224 = 1;
  }
  return iStack_224;
}


