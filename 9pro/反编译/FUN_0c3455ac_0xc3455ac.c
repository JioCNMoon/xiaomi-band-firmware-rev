//  @ 0xc3455ac  (thumb)

int FUN_0c3455ac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c3413d0(7);
  if ((int)uVar4 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar4 >> 0x20));
    func_0x0c06b0e8(7,0x2c700bbe,uVar1);
  }
  iVar2 = FUN_0c342050(param_1);
  if (iVar2 == 0) {
    iVar3 = func_0x0c42677c(param_2,0);
    if (iVar3 != 0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        func_0x0c06b0e8(3,0x2c700c48,0);
      }
      iVar2 = -1;
    }
  }
  else {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      func_0x0c06b0e8(3,0x2c700c13);
    }
  }
  return iVar2;
}


