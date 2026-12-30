// bg_grad_dir @ 0xc7dcbbc  (FUN_0c3a2658)

undefined8 bg_grad_dir(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  
  uVar2 = uRam2013cea0;
  iVar1 = set_flex_grow();
  if (iVar1 != 0) {
    func_0x0c2239dc(iVar1 + 8);
    func_0x0c21b874(iVar1 + 8,&UNK_0c89cc75);
    func_0x0c7e12f0(iVar1 + 0x90);
    func_0x0c130d20(7,0x2cc9655c,0x10a,in_r3,uVar2);
    return 0x100000001;
  }
  return 0x600000000;
}


