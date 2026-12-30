// FUN_0c224e7c @ 0xc224e7c  (thumb)

void FUN_0c224e7c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  uVar2 = *(uint *)(param_1 + 0xc) & 0xffff;
  iVar1 = (**(code **)(iRam200a1de8 + 4))(uVar2);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c69d67c,0x2c69c996,0x2c69e04a,uVar2);
  }
  else {
    FUN_0c06b0e8(3,0x2c69d6a3,0x2c69cbdb,0x2c69e04a,uVar2);
    FUN_0c2247ec(uVar2);
    (*pcRam200a1df8)(iVar1);
    FUN_0c2211b4();
    func_0x0c4349c0(auStack_44,0,0x2c);
    uStack_40 = 0x10003;
    FUN_0c3cd6a8(auStack_44);
    FUN_0c224e54();
  }
  return;
}


