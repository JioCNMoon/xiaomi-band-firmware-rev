// bmi220_register @ 0xc20069c  (thumb)

void bmi220_register(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 uStack_3d;
  undefined1 auStack_3c [4];
  ushort uStack_38;
  undefined2 uStack_36;
  undefined1 *puStack_30;
  
  bVar1 = *(byte *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  func_0x0c06b0e8(4,0x2c691f4c,0x2c68a8b2,0x2c69440c,iVar2);
  if ((bVar1 & 0x7f) == 4) {
    func_0x0c06b0e8(4,0x2c691f4c,0x2c68a8b2,0x2c69440c,iVar2);
    uStack_3d = 1;
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = (ushort)(iVar2 == 1);
    uStack_36 = 0x1e;
    if (iVar2 == 0) {
      puStack_30 = &uStack_3d;
    }
    else {
      puStack_30 = (undefined1 *)0x0;
    }
    func_0x0c3ca7b4(auStack_3c);
  }
  return;
}


