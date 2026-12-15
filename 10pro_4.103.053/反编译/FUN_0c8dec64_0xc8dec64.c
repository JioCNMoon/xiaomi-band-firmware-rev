// FUN_0c8dec64 @ 0xc8dec64  (thumb)

void FUN_0c8dec64(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iStack_224;
  undefined1 auStack_220 [8];
  int iStack_218;
  
  FUN_0c1a085c(param_1,auStack_220);
  do {
    uVar1 = FUN_0c1a041c(auStack_220,0x200);
    func_0x0c596450(param_2,uVar1,0x200,&iStack_224);
    iStack_218 = iStack_218 + iStack_224;
  } while (iStack_224 == 0x200);
  FUN_0c1a04b8(auStack_220);
  return;
}


