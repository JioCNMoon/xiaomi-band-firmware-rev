// FUN_0c7afea0 @ 0xc7afea0  (thumb)

void FUN_0c7afea0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_0ca4ef40(6,0,0x2cc9ad78,0x2cc93848,0x2cde48c4);
  if (((piRam2011208c != (int *)0x0) && (*piRam2011208c != 0)) &&
     (iVar2 = piRam2011208c[1], iVar2 != 0)) {
    (**(code **)(iVar2 + 0x5c))(iVar2,2);
    (**(code **)(piRam2011208c[1] + 0x1d8))(piRam2011208c[1],0x1e);
    (**(code **)(piRam2011208c[1] + 0x84))(piRam2011208c[1],2);
    iVar2 = *(int *)(*piRam2011208c + 8);
    if (iVar2 != 0) {
      iVar3 = FUN_0c895cec(iVar2);
      iVar4 = FUN_0c899f14(iVar2);
      iVar5 = iVar3;
      iVar6 = iVar4;
      FUN_0ca4ef40(6,0,0x2cc9adc4,0x2cc93848,0x2cde48c4,iVar3,iVar4);
      cVar1 = FUN_0c76ba24(0);
      if (iVar3 != 1) {
        if ((cVar1 == '\x03') && (iVar3 == 0)) {
          FUN_0ca4ef40(6,0,0x2cc9ade8,0x2cc93848,0x2cde48c4,0,3);
        }
        else {
          FUN_0c897cbc(iVar2,1,0);
          if ((iVar4 == 5) && (2 < iVar3)) {
            FUN_0ca4ef40(6,0,0x2cc9ae0c,0x2cc93848,0x2cde48c4,iVar5,iVar6);
            func_0x0c596a48(iVar2,0xd,0);
          }
        }
      }
    }
    func_0x0c595ea0(param_1);
    *(undefined1 *)(*piRam2011208c + 0x46) = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9ad9c,0x2cc93848,0x2cde48c4);
  return;
}


