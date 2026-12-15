// FUN_0cb50b28 @ 0xcb50b28  (thumb)

void FUN_0cb50b28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_0caa3d34();
  uVar3 = FUN_0ca9d35c(uVar2);
  iVar1 = FUN_0ca9d918((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x47ae147b,0x3fb47ae1);
  if (iVar1 == 0) {
    uVar2 = FUN_0caa3d34(param_2);
    uVar3 = FUN_0ca9d35c(uVar2);
    iVar1 = FUN_0ca9d918((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x47ae147b,0x3fb47ae1);
    if (iVar1 == 0) {
      uVar2 = FUN_0caa3d34(param_3);
      uVar3 = FUN_0ca9d35c(uVar2);
      iVar1 = FUN_0ca9d918((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x47ae147b,0x3fb47ae1);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      uRam200f1260 = (short)iVar1;
      return;
    }
  }
  uRam200f1260 = 1;
  return;
}


