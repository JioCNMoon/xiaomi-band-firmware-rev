// FUN_0c3fdcc6 @ 0xc3fdcc6  (thumb)

void FUN_0c3fdcc6(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  bVar2 = *(char *)(param_4 + 8) == '\0';
  *(bool *)(param_2 + 7) = !bVar2;
  if (bVar2) {
    uVar1 = 0x12;
  }
  else {
    uVar1 = 0x11;
  }
  uVar3 = FUN_0c131664();
  uVar4 = FUN_0c131664(0);
  FUN_0c9e447c(uVar1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),
               (int)uVar4 - (int)uRam2010c978,0,0);
  uRam2010c978 = FUN_0c131664(0);
  FUN_0c981584(9,0,0);
  return;
}


