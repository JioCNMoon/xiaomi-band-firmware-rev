// FUN_0c2f5c10 @ 0xc2f5c10  (thumb)

undefined4 FUN_0c2f5c10(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  do {
    iVar2 = FUN_0c2e922c();
    if (iVar2 == 0) goto LAB_0c2f5c1c;
    iVar2 = FUN_0c2e9250(iVar2);
    FUN_0c2f78ac();
    iVar1 = FUN_0c130b48();
  } while ((iVar1 != 0) || (iVar1 = FUN_0c2f789c(iVar2), iVar1 != 1));
  if (iVar2 != 0) {
    uVar3 = FUN_0c2f7968(iVar2);
    FUN_0c144f08(0x20103c64);
    return uVar3;
  }
LAB_0c2f5c1c:
  FUN_0c144f08(0x20103c64);
  return 0;
}


