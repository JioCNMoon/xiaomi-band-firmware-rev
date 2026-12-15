// FUN_0c66fed8 @ 0xc66fed8  (thumb)

void FUN_0c66fed8(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 auStack_1c [2];
  
  if (param_1 == 1) {
    auStack_1c[0] = 3;
  }
  else {
    auStack_1c[0] = 4;
  }
  uRam20107686 = (undefined1)param_1;
  uVar2 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x73,1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,auStack_1c,1);
  FUN_0c8dae48(param_1 == 1);
  iVar1 = FUN_0c66fb34(0x20107680,0x129);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5bbfc,0x2cc5eb3c,0x2cdcc7fc);
    return;
  }
  return;
}


