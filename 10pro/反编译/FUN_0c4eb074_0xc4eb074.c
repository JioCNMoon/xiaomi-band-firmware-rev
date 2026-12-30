// FUN_0c4eb074 @ 0xc4eb074  (thumb)

undefined4 FUN_0c4eb074(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_3 + 0x50);
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
  uVar2 = (uint)*(byte *)(param_3 + 0xaa);
  if (uVar2 == 0xfd) {
    iVar4 = param_3 + 0x24;
  }
  else if (uVar2 - 1 < 10) {
    iVar4 = FUN_0c4cc2c4(uVar2,0);
  }
  else {
    iVar4 = FUN_0c125c38(*(undefined4 *)(iVar4 + 4));
  }
  func_0x0c4c9490(uVar1,iVar4);
  if (*(int *)(param_3 + 0x10) == 0x32b) {
    uVar3 = FUN_0c125c38(0x2cbbc3d0);
    func_0x0c4c9490(uVar1,uVar3);
    if ((ushort)(*(short *)(param_3 + 0x288) - 1U) < 0x1b4) {
      FUN_0c4e0fb4();
      FUN_0c130d20(6,0x2cbbc3e4,0x2cb7aa24,0x2cd2b080,*(undefined2 *)(param_3 + 0x288),
                   *(undefined2 *)(param_3 + 0x54));
      FUN_0c4e0cf8(uVar1,*(undefined2 *)(param_3 + 0x288));
      FUN_0c4e11d4();
    }
  }
  func_0x0c4c8bf8(uVar1,3);
  iVar4 = Keyboard(0x2010cf10);
  func_0x0c4c80e8(uVar1,*(undefined4 *)(iVar4 + 0xc));
  return uVar1;
}


