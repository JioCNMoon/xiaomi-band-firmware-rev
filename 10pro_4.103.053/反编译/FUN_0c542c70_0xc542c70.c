// FUN_0c542c70 @ 0xc542c70  (thumb)

undefined4 FUN_0c542c70(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_108 [256];
  
  if (param_1 != 0) {
    uVar1 = FUN_0ca4ecfc(auStack_108,param_1,0x100);
    if (uVar1 < 0x100) {
      uVar2 = FUN_0c54262c(auStack_108,uVar1);
    }
    else {
      uVar2 = 0xffffffdc;
    }
    return uVar2;
  }
  return 0xffffffea;
}


