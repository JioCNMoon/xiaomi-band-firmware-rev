// FUN_0c6f4b6c @ 0xc6f4b6c  (thumb)

void FUN_0c6f4b6c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iRam20109bc8 != 0) {
    func_0x0c597748(iRam20109bc8);
    iRam20109bc8 = 0;
  }
  uVar1 = FUN_0c8a9adc(0);
  func_0x0c596cf0(uVar1,0x10);
  FUN_0c8ab49c(uVar1,0xc6f46ad,0);
  FUN_0c8ab47c(uVar1,0xc6f4c89);
  func_0x0c595e50(uVar1,&UNK_0c6f4e81,9,0);
  func_0x0c595e50(uVar1,&UNK_0c6f4e81,0xd,0);
  func_0x0c595e50(uVar1,&UNK_0c6f4e81,7,0);
  if (*(int *)(iVar2 + 0x50) == 0) {
    FUN_0ca4ef40(6,0,0x2cc77368,0x2cc0608c,0x2cdd4ed0);
    FUN_0c6f9ad8(uVar1,iVar2,0xc6f45d9,0xc6f4479,iVar2,0xc6f44a5);
  }
  else {
    if (iRam20109b14 != 0) {
      FUN_0c8a2068();
      if (iRam20109b14 != 0) {
        func_0x0c596b38();
      }
      iRam20109b14 = 0;
    }
    iRam20109b14 = func_0x0c596660(0x70);
    if (iRam20109b14 == 0) {
      FUN_0ca4ef40(3,0,0x2cc77334,0x2cc0608c,0x2cdd4ed0);
      return;
    }
    func_0x0c595e00(iRam20109b14,0,0x70);
    FUN_0c8a2228(iRam20109b14,iVar2);
    (**(code **)(iRam20109b14 + 0x50))(iRam20109b14,uVar1,*(undefined4 *)(iRam20109b14 + 0x68));
  }
  iRam20109bc8 = uVar1;
  return;
}


