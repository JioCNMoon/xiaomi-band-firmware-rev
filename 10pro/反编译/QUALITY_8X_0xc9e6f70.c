// QUALITY_8X @ 0xc9e6f70  (thumb)

void QUALITY_8X(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iStack_224;
  undefined1 auStack_220 [8];
  int iStack_218;
  
  FUN_0c60c614(param_1,auStack_220);
  do {
    uVar1 = FUN_0c60c4b8(auStack_220,0x200);
    func_0x0ca00140(param_2,uVar1,0x200,&iStack_224);
    iStack_218 = iStack_218 + iStack_224;
  } while (iStack_224 == 0x200);
  FUN_0c60c550(auStack_220);
  return;
}


