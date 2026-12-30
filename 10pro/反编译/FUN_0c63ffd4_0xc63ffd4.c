// FUN_0c63ffd4 @ 0xc63ffd4  (thumb)

undefined4 FUN_0c63ffd4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c124528(0x2cc0fd78);
  if (iVar1 == 0) {
    return 0;
  }
  do {
    iVar2 = FUN_0c124590(iVar1);
    if (iVar2 == 0) {
      uVar3 = 0;
      goto LAB_0c63fffe;
    }
    iVar2 = FUN_0c130c48(iVar2 + 1,0x2cb5ba7c,5);
  } while (iVar2 != 0);
  uVar3 = 1;
LAB_0c63fffe:
  FUN_0c124564(iVar1);
  return uVar3;
}


