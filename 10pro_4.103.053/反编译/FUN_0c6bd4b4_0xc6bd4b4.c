// FUN_0c6bd4b4 @ 0xc6bd4b4  (thumb)

void FUN_0c6bd4b4(undefined1 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 auStack_220 [4];
  undefined1 auStack_218 [152];
  undefined1 uStack_180;
  undefined1 uStack_17f;
  undefined2 uStack_17e;
  undefined1 auStack_178 [348];
  
  iVar1 = FUN_0c9000b4(0x10);
  if ((-1 < iVar1) || (iVar1 = FUN_0c9000b4(0x15), -1 < iVar1)) {
    func_0x0c596e18(&uStack_180,0,0x160);
    func_0x0c596e18(auStack_220,0,0xa0);
    auStack_220[0] = param_2;
    func_0x0c595e30(auStack_218,param_3,param_4);
    uStack_180 = 0x17;
    uStack_17e = 0x19;
    uStack_17f = param_1;
    func_0x0c595e30(auStack_178,auStack_220,0xa0);
    FUN_0ca4ef40(6,0,0x2cc6b264,0x2cbd1080,0x2cdd10b4,iVar1);
    FUN_0c8ee668(iVar1,&uStack_180,0);
  }
  return;
}


