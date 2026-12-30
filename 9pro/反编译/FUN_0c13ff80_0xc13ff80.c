// FUN_0c13ff80 @ 0xc13ff80  (thumb)

bool FUN_0c13ff80(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_r3;
  
  iVar2 = (*(code *)*in_r3)(0x30,1);
  iRam200bd828 = iVar2;
  if ((iVar2 == 0) || (iVar3 = FUN_0c03ab40(iVar2,0), iVar3 != 0)) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0c03ab40(iVar2 + 0x18,0);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


