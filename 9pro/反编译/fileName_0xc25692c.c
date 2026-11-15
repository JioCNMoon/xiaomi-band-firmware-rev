// fileName @ 0xc25692c  (thumb)

int fileName(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6af531,0x2c6655dc,0x2c6af8e4);
    iVar1 = 0;
  }
  else {
    func_0x0c1bc880();
    iVar1 = func_0x0c1f02b4(param_1);
    func_0x0c1baf58(iVar1,0x148,0x70);
    func_0x0c1c309a(iVar1,0x18,0);
    func_0x0c1f5ad4(iVar1,0,*(undefined4 *)(param_2 * 0xc + 0x2c6affcc),0,0,0,10);
    FUN_0c24995c(iVar1,0x130);
    iVar2 = *(int *)(iVar1 + 0x50);
    if (iVar2 != 0) {
      func_0x0c2eee14(iVar2,0x200c90a8,0xff,0);
      func_0x0c1c308a(iVar2,1,0);
      func_0x0c1e44d8(iVar2,0);
    }
    func_0x0c1f02fe(iVar1);
    func_0x0c1c1158(iVar1,&UNK_0c2d372d,7,param_2);
    func_0x0c1bbaba(iVar1,0x10);
    func_0x0c1f0074(iVar1,0);
  }
  return iVar1;
}


