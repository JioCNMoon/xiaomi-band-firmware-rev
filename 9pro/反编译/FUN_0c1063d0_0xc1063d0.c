// FUN_0c1063d0 @ 0xc1063d0  (thumb)

int FUN_0c1063d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [516];
  
  puStack_220 = auStack_210;
  uStack_21c = 0x200;
  iStack_218 = 0;
  uStack_214 = param_1;
  uVar1 = FUN_0c100b5c(&puStack_220,param_3);
  iVar2 = FUN_0c069f18(uVar1,1,param_3,param_2);
  iStack_218 = iStack_218 + iVar2;
  FUN_0c0ffd6e(&puStack_220);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


