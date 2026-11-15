// on_clear_all_clicked @ 0xc11fab8  (thumb)

void on_clear_all_clicked(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x2c652ea3;
    uVar2 = 0x2c64fef1;
  }
  else {
    iVar1 = FUN_0c11f9fc(0x200bd12c,9,param_1);
    if (-1 < iVar1) {
      return;
    }
    uVar3 = 0x2c6509df;
    uVar2 = 0x2c650961;
  }
  func_0x0c06b0e8(3,uVar2,0x2c653808,uVar3);
  return;
}


