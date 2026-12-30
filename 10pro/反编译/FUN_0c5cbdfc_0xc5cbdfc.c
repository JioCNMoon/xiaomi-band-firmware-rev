// FUN_0c5cbdfc @ 0xc5cbdfc  (thumb)

void FUN_0c5cbdfc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  if (cRam20121edd == '\0') {
    FUN_0c130d20(3,0x2cbdc8f8,0x2cbf1f90,0x2cd4116c);
    return;
  }
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  uRam20121edc = 1;
  FUN_0c5c4f70();
  uVar2 = func_0x0c4c8310(param_1 + -0xd0);
  func_0x0c4c8a30();
  uRam2012043c = FUN_0c5c7f1c(uVar2);
  puVar3 = (undefined4 *)FUN_0c5c66a4();
  (*(code *)*puVar3)();
  iVar1 = FUN_0c5c66a4();
  (**(code **)(iVar1 + 8))();
  uRam20121ee4 = uVar2;
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_36 = 0x2d;
  puStack_28 = &UNK_0ca46249;
  puStack_1c = &UNK_0ca462d9;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


