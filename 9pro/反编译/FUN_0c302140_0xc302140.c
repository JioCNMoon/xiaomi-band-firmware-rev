// FUN_0c302140 @ 0xc302140  (thumb)

undefined4 FUN_0c302140(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c071140(0x58);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c5daa84,0x2c6f1d47);
    uVar2 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x14) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


