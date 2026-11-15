// exponentialInOut @ 0xc224e80  (thumb)

void exponentialInOut(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  
  uVar2 = *(uint *)(param_1 + 0xc) & 0xffff;
  iVar1 = (**(code **)(iRam200a1de8 + 4))(uVar2);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c69d67c,0x2c69c996,0x2c69e04a,uVar2);
  }
  else {
    func_0x0c06b0e8(3,0x2c69d6a3,0x2c69cbdb,0x2c69e04a,uVar2);
    FUN_0c2247ec(uVar2);
    (*pcRam200a1df8)(iVar1);
    FUN_0c2211b4();
    func_0x0c4349c0(auStack_2c,0,0x2c);
    uStack_28 = 0x10003;
    func_0x0c3cd6a8(auStack_2c);
    FUN_0c224e54();
  }
  return;
}


