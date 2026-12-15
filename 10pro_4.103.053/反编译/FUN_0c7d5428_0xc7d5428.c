// FUN_0c7d5428 @ 0xc7d5428  (thumb)

int FUN_0c7d5428(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c596478();
  if (iVar1 != 0) {
    iVar4 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar4);
      iVar3 = func_0x0c596e28(iVar2,0x2cdfa06c);
      iVar4 = iVar4 + 1;
      if (iVar3 != 0) {
        return iVar2;
      }
    } while (iVar1 != iVar4);
  }
  iVar1 = FUN_0c874890(param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc466b0,0x2cc91f4c,0x2cde6a90);
  }
  else {
    func_0x0c596248(iVar1,0x150,0x1e0);
    func_0x0c596f60(iVar1,0);
    func_0x0c5964b8(iVar1,0x10);
    func_0x0c5964b8(iVar1,0x20);
    func_0x0c595e50(iVar1,0xc7d4e35,0x27,0);
    FUN_0c8749e0(iVar1,1);
    FUN_0c8749c4(iVar1);
    iVar4 = iRam20112184;
    if (iRam20112184 != 0) {
      if (iRam20112188 == 0) {
        iVar4 = 1;
      }
      else if (iRam2011218c == 0) {
        iVar4 = 2;
      }
      else if (iRam20112190 == 0) {
        iVar4 = 3;
      }
      else if (iRam20112194 == 0) {
        iVar4 = 4;
      }
      else {
        if (iRam20112198 != 0) {
          return iVar1;
        }
        iVar4 = 5;
      }
    }
    *(int *)(iVar4 * 4 + 0x20112184) = iVar1;
    param_1 = iVar1;
  }
  return param_1;
}


