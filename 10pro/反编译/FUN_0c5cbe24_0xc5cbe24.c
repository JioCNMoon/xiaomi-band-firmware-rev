// FUN_0c5cbe24 @ 0xc5cbe24  (thumb)

void FUN_0c5cbe24(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r7;
  
  FUN_0c5c4f70();
  uVar1 = func_0x0c4c8310();
  func_0x0c4c8a30();
  uRam2012043c = FUN_0c5c7f1c(uVar1);
  puVar2 = (undefined4 *)FUN_0c5c66a4();
  (*(code *)*puVar2)();
  iVar3 = FUN_0c5c66a4();
  (**(code **)(iVar3 + 8))();
  uRam20121ee4 = uVar1;
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  *(undefined2 *)(unaff_r7 + 10) = 0x2d;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0ca46249;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0ca462d9;
  (*pcRam200eb6e4)(unaff_r7 + 4);
  return;
}


