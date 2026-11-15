//  @ 0xc2cdfdc  (thumb)

void FUN_0c2cdfdc(uint param_1,int param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined2 *puStack_5d0;
  ushort uStack_5cc;
  undefined2 uStack_5ca;
  undefined2 *puStack_5c8;
  undefined4 uStack_5c4;
  int iStack_5c0;
  undefined2 auStack_5bc [2];
  undefined2 *puStack_5b8;
  ushort uStack_5b4;
  undefined2 uStack_5b2;
  undefined2 *puStack_5b0;
  undefined4 uStack_5ac;
  int iStack_5a8;
  undefined4 auStack_570 [2];
  undefined1 auStack_568 [328];
  undefined4 uStack_420;
  undefined1 auStack_41c [1020];
  
  func_0x0c4349c0(auStack_570,0,0x150);
  func_0x0c4349c0(auStack_5bc,0,0x4c);
  func_0x0c4349c0(&puStack_5d0,0,0x14);
  puVar2 = (undefined2 *)func_0x0c07110c(1,6);
  iVar4 = param_2 + 8;
  *puVar2 = 4;
  func_0x0c4349f0(puVar2 + 1,iVar4,4);
  puVar3 = (undefined2 *)func_0x0c07110c(1,4);
  *puVar3 = 2;
  func_0x0c4349f0(puVar3 + 1,param_2 + 0xe);
  bVar1 = *(byte *)(param_2 + 0xd);
  if ((param_1 & 0x200) == 0) {
    iVar4 = func_0x0c454438(iVar4,0x40);
    uVar6 = 0x80;
  }
  else {
    uStack_420 = 0;
    func_0x0c4349c0(auStack_41c,0,0x3fc);
    puVar7 = &uStack_420;
    do {
      iVar5 = iVar4 + 0x49;
      func_0x0c4349f0(puVar7,iVar4,0x40);
      puVar7 = puVar7 + 0x10;
      iVar4 = iVar5;
    } while (iVar5 != param_2 + 0x498);
    iVar4 = func_0x0c454438(&uStack_420,0x400,0);
    uVar6 = 0x800;
  }
  func_0x0c06b0e8(6,0x2c6dda65,0x2c6526b4,0x2c6e1300,iVar4);
  _uStack_5cc = CONCAT22(uStack_5ca,(ushort)bVar1);
  auStack_570[0] = 0x70105;
  auStack_5bc[0] = 3;
  _uStack_5b4 = CONCAT22(uStack_5ca,(ushort)bVar1);
  puStack_5d0 = puVar2;
  puStack_5c8 = puVar3;
  uStack_5c4 = uVar6;
  iStack_5c0 = iVar4;
  puStack_5b8 = puVar2;
  puStack_5b0 = puVar3;
  uStack_5ac = uVar6;
  iStack_5a8 = iVar4;
  func_0x0c4349f0(auStack_568,auStack_5bc,0x4c);
  func_0x0c44f53e(auStack_570);
  func_0x0c070790(puVar2);
  func_0x0c070790(puVar3);
  if (iVar4 != 0) {
    func_0x0c070790(iVar4);
  }
  return;
}


