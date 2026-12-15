// FUN_0c5d41c0 @ 0xc5d41c0  (thumb)

void FUN_0c5d41c0(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (uRam201041ae - 1 < 0xff) {
    uVar1 = (undefined1)uRam201041ae;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc3cca0,0x2cc3cc9c,(uint)uRam201041ae);
    uVar1 = 0xb4;
  }
  uVar2 = FUN_0cb131b4(uVar1,&UNK_0c5d4351,param_1);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  FUN_0c54f0a8(param_1,0x2cdbc23c,0,0,0);
  FUN_0c54f0a8(param_1,0x2cd80e48,0,0,1);
  FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2ec,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a778,0,0,0);
  FUN_0c54f0a8(param_1,0x2cd80e50,0,0,0);
  return;
}


