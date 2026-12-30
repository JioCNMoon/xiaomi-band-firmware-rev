// FUN_0c1636cc @ 0xc1636cc  (thumb)

int FUN_0c1636cc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (puRam200f8a08 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_0c144f08(*puRam200f8a08);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cccb4f1,0x2ccd3b92,iVar1,*puVar2,param_2);
      iVar1 = -3;
    }
  }
  return iVar1;
}


