// FUN_0c2f7598 @ 0xc2f7598  (thumb)

void FUN_0c2f7598(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_0c130d20(7,0x2cb545b8,uVar3,uVar4,param_4);
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  iVar2 = FUN_0c2ea100(param_1);
  if (iVar2 != 0) {
    uVar1 = FUN_0c2ea134();
    FUN_0c2f4880(uVar1,0);
    return;
  }
  iVar2 = FUN_0c31ae94(0x2cb545f4,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0x12) = (char)iVar2;
  iVar2 = FUN_0c31ae94(0x2cb54618,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0x13) = (char)iVar2;
  iVar2 = FUN_0c31ae94(0x2cb5463c,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0x14) = (char)iVar2;
  return;
}


