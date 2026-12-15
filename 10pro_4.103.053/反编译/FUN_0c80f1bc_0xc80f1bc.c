// FUN_0c80f1bc @ 0xc80f1bc  (thumb)

void FUN_0c80f1bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char acStack_20 [8];
  
  FUN_0c9005fc(acStack_20,10);
  if (acStack_20[0] != '\x01') {
    FUN_0ca46938(param_2,param_3,0x2cc651a8,*(undefined1 *)(param_1 + 0x56),
                 *(undefined1 *)(param_1 + 0x57));
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x56);
  if (uVar2 < 0xd) {
    if (uVar2 == 0xc) {
      uVar1 = 0x2ccac1e4;
    }
    else {
      uVar1 = 0x2ccac1fc;
      if (uVar2 == 0) {
        uVar1 = FUN_0ca41974(0x2ccac1fc);
        FUN_0ca46938(param_2,param_3,uVar1,0xc,*(undefined1 *)(param_1 + 0x57));
        return;
      }
    }
    uVar1 = FUN_0ca41974(uVar1);
    FUN_0ca46938(param_2,param_3,uVar1,uVar2,*(undefined1 *)(param_1 + 0x57));
    return;
  }
  uVar1 = FUN_0ca41974(0x2ccac1e4);
  FUN_0ca46938(param_2,param_3,uVar1,uVar2 - 0xc,*(undefined1 *)(param_1 + 0x57));
  return;
}


