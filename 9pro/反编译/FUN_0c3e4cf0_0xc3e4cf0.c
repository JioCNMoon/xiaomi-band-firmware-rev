// FUN_0c3e4cf0 @ 0xc3e4cf0  (thumb)

undefined4 FUN_0c3e4cf0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c3e4cc4(param_1,0xffffffff);
  iVar3 = *(int *)(iVar1 + 4);
  uVar2 = 0x2c642dee;
  uVar4 = 0x2c629b05;
  if (iVar3 == 0) {
    uVar4 = 0x2c642dee;
    uVar2 = 0xffffffff;
  }
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(iVar3 + 0x24);
  }
  FUN_0c108702(param_1,0x2c75949c,iVar3,uVar4,*(undefined4 *)(iVar1 + 0x28),
               *(undefined4 *)(iVar1 + 0x30),uVar2,*(undefined2 *)(iVar1 + 0x48));
  return 1;
}


