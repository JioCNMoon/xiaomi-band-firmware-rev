//  @ 0xc25f5a8  (thumb)

void FUN_0c25f5a8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = *(uint *)(param_1 + 0xc);
  func_0x0c06b0e8(6,0x2c6b30c8,0x2c6b3184,0x2c6b3c70,uStack_20 & 0xff);
  uStack_20 = uStack_20 & 0xff;
  func_0x0c266104(1,8,uStack_20,uStack_1c,0,0,0);
  func_0x0c4349c0(0x200cd784,0,0x20);
  FUN_0c2588b4();
  iVar1 = func_0x0c0e10b8();
  FUN_0c25b500(5,0);
  iVar2 = func_0x0c0e10b8();
  func_0x0c06b0e8(6,0x2c6b30e4,0x2c6bf31a,0x2c6b3dbb,iVar2 - iVar1);
  FUN_0c25b55c(0xf);
  return;
}


