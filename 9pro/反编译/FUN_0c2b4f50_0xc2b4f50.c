// FUN_0c2b4f50 @ 0xc2b4f50  (thumb)

void FUN_0c2b4f50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = **(undefined4 **)(param_1 + 0x18);
  uVar5 = (*(undefined4 **)(param_1 + 0x18))[1];
  FUN_0c06b0e8(6,0x2c6d5593,0x2c6c1982,0x2c6d76be,uVar4,uVar5);
  iVar1 = FUN_0c2b4cec();
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      return;
    }
    if (cRam200c8aca == '\x01') {
      return;
    }
    FUN_0c2b4e60(1,0xff);
    uVar2 = 4;
    uVar3 = 0x2c6d55cf;
  }
  else {
    if (cRam200c8aca != '\x01') {
      return;
    }
    FUN_0c2b4e60(0);
    uVar2 = 6;
    uVar3 = 0x2c6d55b2;
  }
  FUN_0c06b0e8(uVar2,uVar3,0x2c6c1982,0x2c6d76be,uVar4,uVar5);
  return;
}


