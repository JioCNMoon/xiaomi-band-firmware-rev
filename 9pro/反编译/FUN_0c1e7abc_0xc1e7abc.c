//  @ 0xc1e7abc  (thumb)

int FUN_0c1e7abc(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_2c [2];
  
  if (uRam200c0474 < param_2) {
    func_0x0c1d97ec(2,0x2c685121,0x1f0,0x2c689290,0x2c685155,param_2);
  }
  else {
    do {
      if (param_3 == 0) {
        if (param_1 == 0) {
          iVar1 = func_0x0c070bb0(uRam200c047c,param_2);
          goto LAB_0c1e7aec;
        }
        if (param_1 == (-param_1 & param_1)) {
          iVar1 = func_0x0c070d58(uRam200c047c,param_1,param_2);
          goto LAB_0c1e7aec;
        }
      }
      else {
        iVar1 = func_0x0c070ea8(uRam200c047c,param_4,param_2);
LAB_0c1e7aec:
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      iVar1 = FUN_0c1e7a58();
    } while (iVar1 != 0);
    func_0x0c1d97ec(2,0x2c685121,0x223,0x2c689290,0x2c685155,param_2);
    auStack_2c[0] = 0xfffffffd;
    func_0x0c070b14(uRam200c047c,auStack_2c);
  }
  return 0;
}


