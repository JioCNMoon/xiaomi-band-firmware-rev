// FUN_0c9cc380 @ 0xc9cc380  (thumb)

int FUN_0c9cc380(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c9cc114();
  FUN_0ca4ef40(1,0,0x2ce140f4,0x2ce1d058,0xc0,(int)uVar2,param_3,param_4);
  FUN_0c9cc170(param_1,param_3,param_4);
  uRam20120524 = 1;
  FUN_0c9cc134();
  uRam2012051c = 0;
  uRam20120518 = 0;
  bRam200ec8d0 = (byte)param_1;
  uRam20120520 = (int)((ulonglong)uVar2 >> 0x20);
  FUN_0c9cc224();
  iVar1 = FUN_0c9e1120();
  if (iVar1 != 0) {
    FUN_0ca4ef40(1,0,0x2ce14121,0x2ce1d058,0xcf);
  }
  if (param_1 != 0) {
    if (param_1 == 1) {
      iVar1 = FUN_0c9cc924(0xc9cc2b9,param_3,param_4);
      if (iVar1 == 0) {
        FUN_0ca4ef40(1,0,0x2ce1418d,0x2ce1d058,0xec);
        return 0;
      }
      goto LAB_0c9cc42e;
    }
    FUN_0ca4ef40(1,0,0x2ce1414a,0x2ce1d058,0xde,param_1);
  }
  iVar1 = 1;
LAB_0c9cc42e:
  FUN_0ca4ef40(1,0,0x2ce1417c,0x2ce1d058,0xe2,iVar1);
  FUN_0c9cc134();
  if (bRam200ec8d0 == param_1) {
    uRam20120520 = 0;
    uRam2012051c = 0;
    uRam20120518 = 0;
  }
  FUN_0c9cc224();
  uRam20120524 = 0;
  return iVar1;
}


