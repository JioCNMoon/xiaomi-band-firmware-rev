// stopwatch_wiget_refresh @ 0xc106384  (thumb)

void stopwatch_wiget_refresh(undefined4 param_1,undefined4 param_2)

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
  do {
    uVar1 = FUN_0c100b5c(&puStack_220,0x200);
    iVar2 = func_0x0c069f18(uVar1,1,0x200,param_2);
    iStack_218 = iStack_218 + iVar2;
  } while (iVar2 == 0x200);
  FUN_0c0ffd6e(&puStack_220);
  return;
}


