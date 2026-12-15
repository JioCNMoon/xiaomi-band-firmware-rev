// FUN_0c1441dc @ 0xc1441dc  (thumb)

void FUN_0c1441dc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c143e98(*param_1);
  if (iRam20101320 == 0) {
    FUN_0c175ce8(2,0x2cbda804,0x21a,0x2cd811d4,0x2cbda83c);
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iRam20101320 + 0x2b8);
  }
  *(undefined4 *)(iVar1 + 700) = uVar2;
  uVar2 = *param_1;
  *(undefined4 *)(iVar1 + 0x2b8) = uVar2;
  (*(code *)0x2c6af1)(uVar2,0x2c,0);
  return;
}


