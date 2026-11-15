//  @ 0xc048710  (thumb)

int FUN_0c048710(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c048724;
  uVar2 = 0xa4;
  while( true ) {
    while( true ) {
      func_0x0c064b8a(0x2c5dad43,uVar2,0);
LAB_0c048724:
      iVar4 = *(int *)(param_4 + 0x1c);
      if (iVar4 != 0) break;
      uVar2 = 0xa8;
    }
    iVar1 = func_0x0c069dfc(iVar4 + 4);
    if (iVar1 < 0) break;
    if (0 < *(short *)(iVar4 + 0x14)) {
      uVar3 = (int)*(short *)(iVar4 + 0x14) - 1;
      *(short *)(iVar4 + 0x14) = (short)uVar3;
      if (((uVar3 & 0xffff) == 0) && (*(char *)(iVar4 + 0x16) != '\0')) {
        func_0x0c069d9c();
        func_0x0c0707a4(iVar4);
      }
      else {
        func_0x0c069e8c(iVar4 + 4);
      }
      return 0;
    }
    uVar2 = 0xb4;
  }
  return iVar1;
}


