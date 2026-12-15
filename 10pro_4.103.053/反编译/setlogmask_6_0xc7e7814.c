// setlogmask_6 @ 0xc7e7814  (thumb)

void setlogmask_6(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  uVar2 = func_0x0c5971f8(param_1);
  iVar1 = func_0x0c596728(uVar2,1);
  if ((iRam201122e8 != 0) && (iVar3 = *(int *)(iRam201122e8 + 0x14), iVar3 != 0)) {
    (**(code **)(iVar3 + 0x18))(iVar3,iVar1);
  }
  uVar2 = 0x2ccef974;
  if (iVar1 != 0) {
    uVar2 = 0x2ccccea4;
  }
  FUN_0ca4ef40(6,0,0x2cca4a90,0x2cc966e4,0x2cde79c8,uVar2);
  return;
}


