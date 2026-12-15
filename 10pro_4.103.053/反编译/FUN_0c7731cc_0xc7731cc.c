// FUN_0c7731cc @ 0xc7731cc  (thumb)

void FUN_0c7731cc(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined2 uStack_48;
  undefined1 uStack_46;
  
  if (cRam200e356a == '\0') {
    FUN_0ca4ef40(6,0,0x2cc8dbec,0x2cca1904,0x2cddca88);
    return;
  }
  func_0x0c596e18(auStack_58,0,0x48);
  FUN_0c773818(auStack_58,auStack_54);
  uStack_46 = (undefined1)param_2;
  uStack_48 = param_1;
  iVar1 = FUN_0c9000b4(0x11);
  if (iVar1 < 0) {
    iVar1 = FUN_0c9000b4(0x12);
  }
  iVar1 = FUN_0c7735c4(iVar1,0x40,0x32,auStack_58,0x48);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar2 = 60000;
    }
    else {
      uVar2 = 3000;
    }
    FUN_0c280bc0(0x2010e4f0,0xc772b8d,uVar2,0,uVar2,0);
    return;
  }
  FUN_0c280a18(0x2010e4f0);
  FUN_0ca4ef40(4,0,0x2cc8da24,0x2cca1904,0x2cddca70);
  FUN_0c772a5c(0xff0010);
  return;
}


