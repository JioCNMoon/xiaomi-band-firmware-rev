// FUN_0c4c0218 @ 0xc4c0218  (thumb)

void FUN_0c4c0218(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined2 uStack_48;
  undefined1 uStack_46;
  
  if (cRam200d4908 == '\0') {
    FUN_0c130d20(6,0x2cbb2074,0x2cb7aa24,0x2cd2701c);
    return;
  }
  func_0x0c4c8980(auStack_58,0,0x48);
  FUN_0c4c0568(auStack_58,auStack_54);
  uStack_46 = (undefined1)param_2;
  uStack_48 = param_1;
  iVar1 = FUN_0c3fe65c(0x11);
  if (iVar1 < 0) {
    iVar1 = FUN_0c3fe65c(0x12);
  }
  iVar1 = FUN_0c4c0328(iVar1,0x40,0x32,auStack_58,0x48);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar2 = 60000;
    }
    else {
      uVar2 = 3000;
    }
    FUN_0c223b84(0x20114180,&UNK_0c57fc21,uVar2,0,uVar2,0);
    return;
  }
  FUN_0c2239dc(0x20114180);
  FUN_0c130d20(4,0x2cbb1ea4,0x2cb7aa24,0x2cd27004);
  FUN_0c4bfb1c(0xff0010);
  return;
}


