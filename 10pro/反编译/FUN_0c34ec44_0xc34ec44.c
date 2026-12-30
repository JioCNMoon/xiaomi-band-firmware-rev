// FUN_0c34ec44 @ 0xc34ec44  (thumb)

void FUN_0c34ec44(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  short sVar1;
  
  if ((pcRam20107108 != (code *)0x0) && (pcRam2010710c != (code *)0x0)) {
    if (((uint)bRam200cc44c & 1 << sRam20107125) != 0) {
      bRam200cc44c = bRam200cc44c & ~(byte)(1 << sRam20107125);
      baseball();
    }
    sVar1 = (*pcRam20107108)(param_1);
    (*pcRam2010710c)(param_1,((int)sVar1 ^
                             (1 << ((param_3 - param_2) + 1 & 0xff)) + -1 << (param_2 & 0xff) &
                             (param_4 << (param_2 & 0xff) ^ (int)sVar1)) & 0xffff);
  }
  return;
}


