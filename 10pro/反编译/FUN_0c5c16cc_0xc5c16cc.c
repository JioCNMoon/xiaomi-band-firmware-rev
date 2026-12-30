// FUN_0c5c16cc @ 0xc5c16cc  (thumb)

void FUN_0c5c16cc(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_58 [68];
  
  func_0x0c4c8980(auStack_58,0,0x40);
  if (*(char *)(param_2 + 0x19) == '\x02') {
    uVar2 = FUN_0c125c38(0x2cbf0b1c);
    FUN_0c12a8bc(auStack_58,0x40,0x2cbe5e64,uVar2,*(undefined2 *)(param_2 + 0x28),
       *(undefined2 *)(param_2 + 0x28));
  }
  else {
    uVar4 = (uint)*(ushort *)(param_2 + 0x28);
    if (uVar4 != 0) {
      iVar3 = *(int *)(param_2 + 0x2c);
      iVar5 = iVar3 + uVar4 * 0xc;
      uVar4 = 0;
      do {
        pcVar1 = (char *)(iVar3 + 1);
        iVar3 = iVar3 + 0xc;
        if (*pcVar1 == '\x02') {
          uVar4 = (uint)(char)((char)uVar4 + '\x01');
        }
      } while (iVar5 != iVar3);
    }
    uVar2 = FUN_0c125c38(0x2cbf0b1c);
    FUN_0c12a8bc(auStack_58,0x40,0x2cbe5e64,uVar2,uVar4,*(undefined2 *)(param_2 + 0x28));
  }
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x34),0xd,0,1);
  }
  else {
    func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x34),0xf,0x23,1);
  }
  func_0x0c4c9490(*(undefined4 *)(param_1 + 0x48),auStack_58);
  FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x48));
  return;
}


