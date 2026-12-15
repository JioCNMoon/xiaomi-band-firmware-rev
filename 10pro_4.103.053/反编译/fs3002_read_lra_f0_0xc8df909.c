// fs3002_read_lra_f0 @ 0xc8df909  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fs3002_read_lra_f0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = func_0x0c595e20();
  func_0x0c19e294(param_1,uVar2);
  func_0x0c19e5e0(param_1,_DAT_0c8df988);
  iVar3 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar3 < 1) {
    func_0x0c19d3c4(param_1,0xfffffffe);
    puVar4 = (undefined4 *)func_0x0c19f3ec(param_1,8,1);
    uVar1 = _DAT_0c8df98c;
    *(undefined2 *)(puVar4 + 1) = 1;
    *puVar4 = uVar2;
    func_0x0c19e420(param_1,_DAT_0c8df988,uVar1);
    func_0x0c19ed58(param_1,0xfffffffe);
    func_0x0c19e294(param_1,uVar2);
    func_0x0c19d650(param_1,0xfffffffe);
    func_0x0c19ec14(param_1,_DAT_0c8df988);
    return 1;
  }
  return 1;
}


