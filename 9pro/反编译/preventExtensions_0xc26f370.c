// preventExtensions @ 0xc26f370  (thumb)

undefined4 preventExtensions(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  undefined1 *unaff_r9;
  
  uVar1 = func_0x0c1c13a8();
  func_0x0c1d9e50(0x200cd8bc,uVar1);
  func_0x0c1d9e96(0x200cd8bc);
  func_0x0c1d9f22(0x200cd8bc);
  *unaff_r9 = 1;
  func_0x0c1bafe2();
  func_0x0c1c0d2c();
  func_0x0c1c2d28();
  func_0x0c1baf58(*unaff_r4,0x150,0x38);
  func_0x0c1f0074(*unaff_r4,0);
  func_0x0c1bbaba(*unaff_r4,0x10);
  FUN_0c269430(*unaff_r4);
  func_0x0c1c1158(*unaff_r4,&UNK_0c2e7d09,0x23,0);
  switch(unaff_r6) {
  case 1:
    uVar1 = func_0x0c1bef90(0x2c6b7140,*unaff_r4);
    func_0x0c1be908();
    break;
  case 3:
    uVar1 = func_0x0c44f104(*unaff_r4);
    func_0x0c3bfb10(uVar1,0x2c68b59f);
    func_0x0c1c30aa(uVar1,0);
    break;
  case 4:
    func_0x0c06b0e8(6,0x2c6b866e,0x2c6bf31a,0x2c6b9224);
  case 2:
    uVar1 = func_0x0c1deba0(*unaff_r4);
    break;
  default:
    uVar1 = func_0x0c1debbc(*unaff_r4);
  }
  return uVar1;
}


