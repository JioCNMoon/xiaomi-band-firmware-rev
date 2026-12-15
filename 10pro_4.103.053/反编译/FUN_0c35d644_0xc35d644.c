// FUN_0c35d644 @ 0xc35d644  (thumb)

int FUN_0c35d644(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uRam2010246c = 0;
  iRam20102468 = param_1;
  iRam200d344c = FUN_0ca284b8(0x2cbfe380,0x403);
  if (iRam200d344c < 1) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = FUN_0ca4e8c0(*puVar2);
      FUN_0ca4ef40(3,0,0x2cbfe38c,0x2cda0548,0x2cbfe380,uVar3);
    }
  }
  else {
    iVar1 = FUN_0c367338(6);
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2cbfe3b0,0x2cda0548,iRam200d344c);
    }
  }
  if (iRam20102468 != 0) {
    (**(code **)(iRam20102468 + 4))(iRam200d344c);
  }
  return iRam200d344c;
}


