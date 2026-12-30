// FUN_0c3e5d16 @ 0xc3e5d16  (thumb)

void FUN_0c3e5d16(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iStack_224;
  undefined1 *puStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [516];
  
  puStack_220 = auStack_210;
  uStack_21c = 0x200;
  iStack_218 = 0;
  uStack_214 = param_1;
  do {
    uVar1 = FUN_0c100b5c(&puStack_220,0x200);
    FUN_0c1dbd46(param_2,uVar1,0x200,&iStack_224);
    iStack_218 = iStack_218 + iStack_224;
  } while (iStack_224 == 0x200);
  FUN_0c0ffd6e(&puStack_220);
  return;
}


