// FUN_0c800c9c @ 0xc800c9c  (thumb)

void FUN_0c800c9c(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((iRam2011411c == 0) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea6a4);
    return;
  }
  iVar2 = *(int *)(iRam2011411c + 4);
  if (((iVar2 != param_1) && (iVar2 != 0)) && (iVar1 = func_0x0c596490(iVar2,1), iVar1 == 0)) {
    func_0x0c596cf0(iVar2,1);
  }
  iVar2 = *(int *)(iRam2011411c + 0x34);
  if (((iVar2 != param_1) && (iVar2 != 0)) && (iVar1 = func_0x0c596490(iVar2,1), iVar1 == 0)) {
    func_0x0c596cf0(iVar2,1);
  }
  iVar2 = *(int *)(iRam2011411c + 0x3c);
  if (((iVar2 != param_1) && (iVar2 != 0)) && (iVar1 = func_0x0c596490(iVar2,1), iVar1 == 0)) {
    func_0x0c596cf0(iVar2,1);
  }
  iVar2 = *(int *)(iRam2011411c + 0x44);
  if (((iVar2 != param_1) && (iVar2 != 0)) && (iVar1 = func_0x0c596490(iVar2,1), iVar1 == 0)) {
    func_0x0c596cf0(iVar2,1);
  }
  iVar2 = *(int *)(iRam2011411c + 0x48);
  if (((iVar2 != param_1) && (iVar2 != 0)) && (iVar1 = func_0x0c596490(iVar2,1), iVar1 == 0)) {
    func_0x0c596cf0(iVar2,1);
  }
  iVar2 = *(int *)(iRam2011411c + 0xb0);
  if (((iVar2 != param_1) && (iVar2 != 0)) && (iVar1 = func_0x0c596490(iVar2,1), iVar1 == 0)) {
    func_0x0c596cf0(iVar2,1);
  }
  func_0x0c5964b8(param_1,1);
  (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x20))();
  FUN_0ca4ef40(6,0,0x2ccaa740,0x2cc85440,0x2cdea6a4);
  if ((*(int *)(iRam2011411c + 0x44) != param_1) && (*(int *)(iRam2011411c + 0x48) != param_1)) {
    return;
  }
  (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x1c))
            (*(int *)(iRam2011411c + 0xb8),0xe0000006,0x2ccaa76c);
  FUN_0ca4ef40(6,0,0x2ccaa780,0x2cc85440,0x2cdea6a4);
  return;
}


