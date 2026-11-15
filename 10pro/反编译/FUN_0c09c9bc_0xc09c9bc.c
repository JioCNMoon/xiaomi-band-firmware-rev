// FUN_0c09c9bc @ 0xc09c9bc  (FUN_0c3a2658)

undefined4 * FUN_0c09c9bc(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)func_0x0c0adabc(0x98);
  iVar2 = func_0x0c0ad474(0x1c04f449,0x21,0);
  puVar1[0x25] = iVar2;
  if (iVar2 == 0) {
    func_0x0c0a9fa0(3,0x2cb3794c,0xa4,0x2cce157c,0x2cb379c8);
    func_0x0c0adae4(puVar1);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    func_0x0c0ad508();
    iVar2 = *param_1;
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)func_0x0c07dc9c(param_1[1]);
      *puVar1 = *puVar3;
      puVar1[1] = puVar1;
      func_0x0c0c7ed8(iVar2,puVar1 + 1);
    }
    func_0x0c0a9fa0(4,0x2cb3794c,0xb1,0x2cce157c,0x2cb379e4);
    func_0x0c07d800(param_1[1],0x1c04f2e5,0x3d,puVar1);
  }
  return puVar1;
}


