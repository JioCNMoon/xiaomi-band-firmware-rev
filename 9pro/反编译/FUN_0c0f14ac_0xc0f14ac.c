//  @ 0xc0f14ac  (thumb)

void FUN_0c0f14ac(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_14c [4];
  undefined2 *puStack_148;
  undefined1 auStack_144 [300];
  
  if ((param_2 != 0) && (param_1 != 0)) {
    func_0x0c06b0e8(6,0x2c6478a6,0x2c7439c5,0x2c649c73,0x2c64a405,param_2);
    puVar1 = (undefined2 *)func_0x0c071170(param_2 + 2);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = (short)param_2;
      func_0x0c4349f0(puVar1 + 1,param_1,param_2);
      auStack_14c[0] = 2;
      puStack_148 = puVar1;
      iVar2 = func_0x0c3b5020(7,9,auStack_14c,8,auStack_144,300);
      iVar3 = iVar2;
      func_0x0c06b0e8(6,0x2c643311,0x2c7439c5,0x2c649c73,0x2c64a405,iVar2);
      func_0x0c070790(puVar1);
      if (iVar2 != 0) {
        func_0x0c454e8c(auStack_144,iVar2);
        func_0x0c06b0e8(6,0x2c643343,0x2c7439c5,0x2c649c73,0x2c64a405,iVar3);
      }
    }
  }
  return;
}


