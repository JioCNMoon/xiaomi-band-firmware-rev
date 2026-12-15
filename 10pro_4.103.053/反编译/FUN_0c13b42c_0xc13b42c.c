// FUN_0c13b42c @ 0xc13b42c  (thumb)

void FUN_0c13b42c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (sRam20120650 == 0) {
    func_0x0c195b24(0,0x2c8329,param_3,param_4,param_4);
    func_0x0c195d24(0x42,0x2ce14cf2,0x2ce1d902,0x248);
    func_0x0c195e64(0xe,7);
    func_0x0c196154(10,0x2ce1d94c);
    while (iVar1 = func_0x0c195f5c(), iVar1 == 0) {
      func_0x0c19600c(100);
    }
    func_0x0c1960bc(0);
  }
  iVar1 = param_4 * (param_3 / 1000) * 2;
  if (param_1 == 1) {
    iVar2 = FUN_0c13bbc0();
    if (iVar2 != 0) {
      func_0x0c195d24(0x42,0x2ce14d19,0x2ce1d902,0x255);
    }
    func_0x0c195d24(0x42,0x2ce14d52,0x2ce1d902,599);
    sRam20120650 = CONCAT11(sRam20120650._1_1_,1);
    uRam20120652 = (short)iVar1;
    uRam20120658 = param_2;
    uRam2012064c = func_0x0c195d14(iVar1);
    uVar3 = func_0x0c195d14(iVar1);
    puVar4 = (undefined4 *)0x20120640;
  }
  else {
    iVar2 = FUN_0c13bcfc(param_3,param_4);
    if (iVar2 != 0) {
      func_0x0c195d24(0x42,0x2ce14d83,0x2ce1d902,0x25e);
    }
    func_0x0c195d24(0x42,0x2ce14dbd,0x2ce1d902,0x260);
    sRam20120650 = CONCAT11(1,(undefined1)sRam20120650);
    uRam20120654 = (short)iVar1;
    uRam2012065c = param_2;
    uRam20120648 = func_0x0c195d14(iVar1);
    uVar3 = func_0x0c195d14(iVar1);
    puVar4 = (undefined4 *)0x20120644;
  }
  *puVar4 = uVar3;
  return;
}


