// FUN_0c652a50 @ 0xc652a50  (thumb)

undefined4 FUN_0c652a50(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam20126eac == 0) {
LAB_0c652a94:
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0c6469fc();
    if (iVar1 != 0) {
      uVar2 = FUN_0c646a4c();
      iVar1 = FUN_0c2e8f5c(0x20126ea4,uVar2);
      if (iVar1 == 0) goto LAB_0c652a94;
    }
    uVar2 = FUN_0c2e8f98(0x20126ea4);
    FUN_0c130d20(3,0x2cc169cc,0x2cb9da58,0x2cd4ba7c,uVar2);
    uVar2 = FUN_0c2f0934(iRam20126eac,0x20126ea4);
  }
  return uVar2;
}


