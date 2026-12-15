// FUN_0c76b980 @ 0xc76b980  (thumb)

void FUN_0c76b980(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    if (uVar3 == bRam200e3429) {
      uVar2 = 0x200e3428;
LAB_0c76b9de:
      iVar1 = func_0x0c596e18(uVar2,0,0x40);
      *(char *)(iVar1 + 1) = (char)uVar3;
      *(undefined2 *)(iVar1 + 8) = 0x7f;
    }
    else {
      if (uVar3 == bRam200e3469) {
        uVar2 = 0x200e3468;
        goto LAB_0c76b9de;
      }
      if (uVar3 == bRam200e34a9) {
        uVar2 = 0x200e34a8;
        goto LAB_0c76b9de;
      }
      if (uVar3 == bRam200e34e9) {
        uVar2 = 0x200e34e8;
        goto LAB_0c76b9de;
      }
      if (uVar3 == bRam200e3529) {
        uVar2 = 0x200e3528;
        goto LAB_0c76b9de;
      }
      FUN_0ca4ef40(4,0,0x2cc8c554,0x2cca1904,0x2cddc414,uVar3);
    }
    uVar3 = uVar3 + 1;
    if (uVar3 == 5) {
      return;
    }
  } while( true );
}


