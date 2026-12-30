// FUN_0c45b6b0 @ 0xc45b6b0  (thumb)

void FUN_0c45b6b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_4b0 [4];
  undefined4 uStack_4ac;
  undefined1 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined1 auStack_497 [1011];
  undefined1 auStack_a4 [13];
  undefined1 auStack_97 [131];
  undefined *puStack_14;
  
  func_0x0c4c8980(auStack_4b0,0,0x4a0);
  uStack_4a8 = (undefined1)param_1;
  uStack_4ac = uRam20110928;
  if (param_1 == 0) {
    uStack_4a4 = 0x2cb9b01c;
    uStack_4a0 = 0x2cb9b01c;
    puStack_14 = &UNK_0c51b78d;
    func_0x0c4c8980(auStack_97,0,0x80);
    iVar1 = FUN_0c459fb8();
    if ((iVar1 == 0) || (iVar2 = FUN_0c459714(), iVar2 == 0)) {
LAB_0c45b70c:
      FUN_0c130d20(3,0x2cb9b024,0x2cb9886c,0x2cd2093c);
      return;
    }
    uVar3 = FUN_0c459714(iVar1);
    func_0x0c4c8db0(auStack_497,iVar1,uVar3);
  }
  else if (param_1 == 0x14) {
    func_0x0c4c8980(auStack_a4,0,0x80);
    iVar1 = FUN_0c459fb8();
    if ((iVar1 == 0) || (iVar2 = FUN_0c459714(), iVar2 == 0)) goto LAB_0c45b70c;
    uVar3 = FUN_0c459714(iVar1);
    func_0x0c4c8db0(&uStack_4a4,iVar1,uVar3);
  }
  else if (param_1 == 6) {
    uRam200d0ff5 = 1;
  }
  FUN_0c9a8fc8(auStack_4b0);
  return;
}


