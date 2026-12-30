// FUN_0c5f5954 @ 0xc5f5954  (thumb)

undefined4 FUN_0c5f5954(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c31bfb0(&uStack_20,2);
  if (iVar1 != 0) {
    uVar2 = FUN_0c67ddfc(uStack_20);
    uVar3 = FUN_0c67ddfc(uStack_1c);
    FUN_0c5ed29c(0x2cbff4b0,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,
                 (int)((ulonglong)uVar2 >> 0x20),uVar3);
    return 1;
  }
  FUN_0c5ed29c(0x2cbff4c8);
  return 1;
}


