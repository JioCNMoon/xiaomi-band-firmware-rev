// FUN_0c60cec4 @ 0xc60cec4  (thumb)

void FUN_0c60cec4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [516];
  
  uStack_224 = 0x200;
  uStack_220 = 0;
  puStack_228 = auStack_218;
  uStack_21c = param_1;
  FUN_0c60ce00(&puStack_228);
  uVar1 = uStack_21c;
  FUN_0c609ddc(uStack_21c,puStack_228,uStack_220);
  if (puStack_228 != auStack_218) {
    FUN_0c60921c(uVar1,0xffffffff,0xfffffffd);
    FUN_0c6090bc(uVar1,0xfffffffd);
  }
  FUN_0c609a48(param_1,0xffffffff,0);
  return;
}


