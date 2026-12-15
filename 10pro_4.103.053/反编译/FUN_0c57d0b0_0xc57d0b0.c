// FUN_0c57d0b0 @ 0xc57d0b0  (thumb)

void FUN_0c57d0b0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_218 [232];
  int iStack_130;
  undefined1 *puStack_12c;
  uint uStack_128;
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [252];
  
  uStack_128 = *(uint *)(param_3 + 0x1c);
  if ((uStack_128 < 0x1b) && ((0x4e16f88U >> (uStack_128 & 0xff) & 1) != 0)) {
    func_0x0c596e18(auStack_218,0,0x100);
    func_0x0c596e18(auStack_118,0);
    FUN_0ca46938(auStack_218,0x100,0x2cc2c19c,param_1,param_2);
    FUN_0ca46938(auStack_118,0x100,0x2cc2c19c,param_1,param_2 + 1);
    uVar1 = *(undefined4 *)(param_3 + 0x1c);
    switch(uVar1) {
    case 3:
      FUN_0c58c4e8(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 7:
      FUN_0c58a3d0(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 8:
      FUN_0c582b60(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 9:
    case 10:
      FUN_0c591a7c(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 0xb:
      FUN_0c5826dc(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 0xd:
      FUN_0c58b8e4(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 0xe:
      FUN_0c58afec(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 0x10:
      FUN_0c584c04(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 0x15:
      FUN_0c58defc(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 0x16:
      FUN_0c588f0c(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 0x17:
      FUN_0c5862d0(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      break;
    case 0x1a:
      FUN_0c583df8(auStack_218,param_3);
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
    }
    FUN_0ca4ef40(3,0,0x2cc34484,0x2cc30ae0,0x2cbcaff0,0x2cc3449c,uVar1,
                 *(undefined1 *)(param_3 + 0x40));
    FUN_0c57cdc4(auStack_218,auStack_118,*(undefined1 *)(param_3 + 0x40));
    return;
  }
  iStack_130 = 0x2cbcaff0;
  puStack_12c = (undefined1 *)param_3;
  FUN_0ca4ef40(3,0,0x2cc344ac,0x2cc30ae0);
  func_0x0c596e18(auStack_120,0,0x100);
  iStack_130 = param_2;
  FUN_0ca46938(auStack_120,0x100,0x2cc2c19c,param_1);
  FUN_0c913794(auStack_120);
  iStack_130 = 0x2cbcaff0;
  puStack_12c = auStack_120;
  FUN_0ca4ef40(3,0,0x2cc344d4,0x2cc30ae0);
  return;
}


