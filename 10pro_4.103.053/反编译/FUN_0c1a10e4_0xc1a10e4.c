// FUN_0c1a10e4 @ 0xc1a10e4  (thumb)

void FUN_0c1a10e4(undefined4 param_1)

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
  FUN_0c1a1020(&puStack_228);
  uVar1 = uStack_21c;
  FUN_0c19e110(uStack_21c,puStack_228,uStack_220);
  if (puStack_228 != auStack_218) {
    FUN_0c19d524(uVar1,0xffffffff,0xfffffffd);
    FUN_0c19d3c4(uVar1,0xfffffffd);
  }
  FUN_0c19dd60(param_1,0xffffffff,0);
  return;
}


