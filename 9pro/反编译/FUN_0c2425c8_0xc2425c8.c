//  @ 0xc2425c8  (thumb)

uint FUN_0c2425c8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = *(uint *)(iRam200cbf0c + 0x1c) & 1;
    if (uVar1 != 0) {
      if ((*(uint *)(iRam200cbf20 + 0x1c) & 1) == 0) {
        func_0x0c3cb868();
      }
      FUN_0c24252c();
      if ((*(uint *)(iRam200cbf14 + 0x1c) & 1) == 0) {
        func_0x0c1c2784();
        iRam200cbf14 = func_0x0c3be6a0(uRam200cc190);
        uRam200cbf08 = 0;
        uRam200cc078 = 0;
        uRam200cc120 = 0;
      }
      if ((*(uint *)(iRam200cbf18 + 0x1c) & 1) == 0) {
        func_0x0c1c2784();
        iRam200cbf18 = func_0x0c3be6a0(uRam200cc190);
        uRam200cbf08 = 0;
        uRam200cc078 = 0;
        uRam200cc120 = 0;
      }
      func_0x0c1bba44(uRam200cbf10,1,param_3,0x200cbf10,param_4);
      func_0x0c1bba44(iRam200cbf14,1);
      func_0x0c1bba44(iRam200cbf18,1);
      func_0x0c1bba44(uRam200cbf1c,1);
      func_0x0c1bba44(iRam200cbf20,1);
      func_0x0c1bbaba(iRam200cbf0c,1);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


