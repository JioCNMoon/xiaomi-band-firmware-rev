// FUN_0c2f7228 @ 0xc2f7228  (thumb)

void FUN_0c2f7228(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c3042a4(7);
  if (iVar2 != 0) {
    FUN_0c2ea100(param_1);
    uVar3 = FUN_0c2ea124();
    uVar4 = FUN_0c2ea110(param_1);
    FUN_0c130d20(7,0x2cb54388,uVar3,uVar4);
  }
  FUN_0c2ea100(param_1);
  uVar1 = FUN_0c2ea134();
  FUN_0c2f4880(uVar1,2);
  *(undefined1 *)(param_1 + 0x10) = 1;
  FUN_0c2f49e8(*(undefined1 *)(param_1 + 0x11));
  *(undefined1 *)(param_1 + 0x11) = 0;
  return;
}


