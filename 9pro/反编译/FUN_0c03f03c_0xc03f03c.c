//  @ 0xc03f03c  (thumb)

int FUN_0c03f03c(undefined4 param_1,int param_2,int param_3,int param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_30 [20];
  
  if (((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)func_0x0c071140(0xc);
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      piVar1[2] = param_2;
      *(byte *)((int)piVar1 + 7) = param_5 & 3;
      *piVar1 = param_3;
      *(short *)(piVar1 + 1) = (short)param_4;
      func_0x0c068350(auStack_30,0x10,0x2c5d9918,param_1);
      iVar2 = func_0x0c45bb8c(auStack_30,0x2c5da43c,piVar1);
      if (iVar2 < 0) {
        func_0x0c06b0e8(3,0x2c5d9923,0x2c5da21e,-iVar2);
        func_0x0c0707a4(piVar1);
      }
    }
  }
  return iVar2;
}


