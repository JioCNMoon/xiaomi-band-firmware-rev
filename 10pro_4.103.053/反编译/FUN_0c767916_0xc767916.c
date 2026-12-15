// FUN_0c767916 @ 0xc767916  (thumb)

void FUN_0c767916(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  uint uVar1;
  uint auStack_20 [3];
  
  *(undefined1 *)(param_1 + 0x7c) = param_4;
  FUN_0c766940();
  FUN_0c767838(param_1);
  *(undefined4 *)(param_1 + 0x40) = 0xc766529;
  *(undefined4 *)(param_1 + 0x20) = 0xc766541;
  *(undefined4 *)(param_1 + 0x24) = 0xc766581;
  *(undefined4 *)(param_1 + 0x1c) = 0xc766511;
  *(undefined4 *)(param_1 + 0x2c) = 0xc7665e5;
  *(undefined4 *)(param_1 + 0x50) = 0xc7666d1;
  *(undefined4 *)(param_1 + 0x48) = 0xc7678ed;
  *(undefined4 *)(param_1 + 0x4c) = 0xc7678d1;
  *(undefined4 *)(param_1 + 0x30) = 0xc7665fd;
  *(undefined4 *)(param_1 + 0x44) = 0xc766641;
  *(undefined4 *)(param_1 + 0x34) = 0xc7666b9;
  *(undefined4 *)(param_1 + 0x38) = 0xc767871;
  *(undefined4 *)(param_1 + 0x3c) = 0xc76788d;
  *(undefined4 *)(param_1 + 0x54) = 0xc766709;
  *(undefined4 *)(param_1 + 0x60) = 0xc767415;
  *(undefined4 *)(param_1 + 100) = 0xc766811;
  *(undefined4 *)(param_1 + 0x58) = 0xc766735;
  *(undefined4 *)(param_1 + 0x5c) = 0xc766771;
  *(undefined4 *)(param_1 + 0x68) = 0xc7667bd;
  *(undefined4 *)(param_1 + 0x28) = 0xc7665cd;
  FUN_0c76760c();
  FUN_0c7678a8();
  FUN_0c9005fc(auStack_20,0xd);
  uVar1 = auStack_20[0];
  if (auStack_20[0] != 0) {
    uVar1 = FUN_0c767644();
    uVar1 = (uVar1 ^ 1) & 0xff;
  }
  FUN_0c76765c(uVar1);
  FUN_0c9005fc(auStack_20,0xd);
  if (iRam2010e020 != 0) {
    if ((auStack_20[0] & 0x10) == 0) {
      *(undefined1 *)(iRam2010e020 + 0x79) = 0;
    }
    else {
      *(undefined1 *)(iRam2010e020 + 0x79) = 1;
    }
  }
  return;
}


