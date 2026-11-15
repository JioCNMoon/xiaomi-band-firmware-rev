// resetTracking @ 0xc2464f0  (thumb)

void resetTracking(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  puRam200cc050 = (undefined4 *)func_0x0c071170(8);
  if (puRam200cc050 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6ab117,0x2c6923b3,0x2c6ab62e,param_4);
  }
  else {
    func_0x0c066740(puRam200cc050,8);
    func_0x0c3be6bc(param_2,1);
    *puRam200cc050 = 0x22;
    uRam200cc18c = param_2;
    uRam200cc0a4 = func_0x0c3be6a0(param_2);
    uRam200cc0a8 = func_0x0c3be6a0(uRam200cc18c);
    uRam200cc0ac = func_0x0c3be6a0(uRam200cc18c);
    FUN_0c23f01c(uRam200cc0a4);
    iVar1 = func_0x0c2e6c48();
    if (iVar1 == 0) {
      FUN_0c23eba0(uRam200cc0a4);
    }
    else {
      FUN_0c23ece4(uRam200cc0a4);
    }
    func_0x0c1bba44(uRam200cc0a8,1);
    func_0x0c1bba44(uRam200cc0ac,1);
    func_0x0c1bbaba(uRam200cc0a4,1);
    func_0x0c1c2efa(uRam200cc0a4,0x20,0);
    uRam200cc230 = func_0x0c3cbc10(0x2c6a995f);
    func_0x0c3cc9fc(uRam200cc230,0);
    func_0x0c3cbcc4(uRam200cc230,2);
  }
  return;
}


