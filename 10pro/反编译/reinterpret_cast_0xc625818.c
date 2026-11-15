// reinterpret_cast @ 0xc625818  (FUN_0c3a2658)

int reinterpret_cast(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_220 [8];
  int iStack_218;
  
  func_0x0c60c614(param_1,auStack_220);
  uVar1 = func_0x0c60c4b8(auStack_220,param_3);
  iVar2 = func_0x0c12afd0(uVar1,1,param_3,param_2);
  iStack_218 = iStack_218 + iVar2;
  func_0x0c60c550(auStack_220);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


