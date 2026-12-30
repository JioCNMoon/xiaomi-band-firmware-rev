// FUN_0c47c01c @ 0xc47c01c  (thumb)

void FUN_0c47c01c(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_48 [8];
  char cStack_40;
  uint uStack_34;
  
  func_0x0c4c89d0(auStack_48,*(undefined4 *)(iRam20111480 + 0xd0),0x38);
  uStack_34 = 0;
  uVar2 = (uint)*(byte *)(iRam20111480 + 0x14);
  if (uVar2 != 0) {
    uVar2 = *(uint *)(iRam20111480 + 0x18);
    uStack_34 = uVar2;
  }
  if (*(char *)(iRam20111480 + 0x30) != '\0') {
    uVar2 = uVar2 | *(uint *)(iRam20111480 + 0x34);
    uStack_34 = uVar2;
  }
  if (*(char *)(iRam20111480 + 0x4c) != '\0') {
    uVar2 = uVar2 | *(uint *)(iRam20111480 + 0x50);
    uStack_34 = uVar2;
  }
  if (*(char *)(iRam20111480 + 0x68) != '\0') {
    uVar2 = uVar2 | *(uint *)(iRam20111480 + 0x6c);
    uStack_34 = uVar2;
  }
  if (*(char *)(iRam20111480 + 0x84) != '\0') {
    uVar2 = uVar2 | *(uint *)(iRam20111480 + 0x88);
    uStack_34 = uVar2;
  }
  if (*(char *)(iRam20111480 + 0xa0) != '\0') {
    uVar2 = uVar2 | *(uint *)(iRam20111480 + 0xa4);
    uStack_34 = uVar2;
  }
  if (*(char *)(iRam20111480 + 0xbc) != '\0') {
    uVar2 = uVar2 | *(uint *)(iRam20111480 + 0xc0);
    uStack_34 = uVar2;
  }
  cStack_40 = '\x01';
  uVar1 = *(undefined4 *)(*(int *)(iRam20111480 + 0xd0) + 0x14);
  if (*(int *)(*(int *)(iRam20111480 + 0xd0) + 0x40) == 4) {
    uVar3 = uVar1;
    uVar4 = uVar2;
    FUN_0c130d20(6,0x2cba4414,0x2cba48a8,0x2cd23224,uVar1,uVar1,uVar2,uVar2);
    if ((*(uint *)(*(int *)(iRam20111480 + 0xd0) + 0x14) != uStack_34) ||
       (*(char *)(*(int *)(iRam20111480 + 0xd0) + 8) != cStack_40)) {
      FUN_0c130d20(6,0x2cba4440,0x2cba48a8,0x2cd23224,uVar1,uVar3,uVar2,uVar4);
      uVar1 = FUN_0c479c4c(*(undefined4 *)(iRam20111480 + 0xd0),auStack_48);
      func_0x0c4c89d0(*(undefined4 *)(iRam20111480 + 0xd0),uVar1,0x38);
      FUN_0c9b6fb4();
      return;
    }
  }
  else {
    FUN_0c130d20(6,0x2cba4454,0x2cba48a8,0x2cd23224,uVar1,uVar1,uVar2,uVar2);
    func_0x0c4c89d0(*(undefined4 *)(iRam20111480 + 0xd0),auStack_48,0x38);
  }
  FUN_0c9b6fb4();
  return;
}


