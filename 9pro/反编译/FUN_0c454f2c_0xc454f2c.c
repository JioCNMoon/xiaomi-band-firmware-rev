//  @ 0xc454f2c  (thumb)

void FUN_0c454f2c(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 auStack_14c [4];
  undefined2 *puStack_148;
  undefined1 auStack_144 [304];
  
  puVar1 = (undefined2 *)func_0x0c071170(8);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 6;
    func_0x0c4349f0(puVar1 + 1,param_1);
    auStack_14c[0] = 3;
    puStack_148 = puVar1;
    iVar2 = func_0x0c3b5020(7,9,auStack_14c,8,auStack_144,300);
    func_0x0c070790(puVar1);
    if (iVar2 != 0) {
      FUN_0c454e8c(auStack_144,iVar2);
    }
  }
  return;
}


