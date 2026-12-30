// FUN_0c572280 @ 0xc572280  (thumb)

void FUN_0c572280(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int iVar3;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(char *)(unaff_r5 + 9) != '\0') {
    FUN_0c130d20(6,0x2cbdbe0c,0x2cbdac74,0x2cd38150);
    uRam2011d1cc = 2;
    uRam2011d1f0 = 0;
    uRam2011d1f4 = 0;
    uRam2011d1e0 = FUN_0c9e4aec();
    uRam2011d1d0 = FUN_0c131664(0);
    switch(*(undefined1 *)(unaff_r5 + 9)) {
    case 5:
    case 8:
      FUN_0c125c38(0x2cbdbe50);
      break;
    case 6:
    case 9:
      FUN_0c125c38(0x2cbdbe38);
      break;
    default:
      FUN_0c125c38(0x2cbdbe78);
      uRam2011d212 = 1;
      break;
    case 10:
      FUN_0c125c38(0x2cbdbe24);
      break;
    case 0xb:
    case 0xc:
      FUN_0c125c38(0x2cbdbe60);
    }
    uVar4 = *(undefined4 *)*unaff_r4;
    uVar5 = ((undefined4 *)*unaff_r4)[1];
    uVar1 = FUN_0c125c38(0x2cbdbe8c);
    uVar2 = FUN_0c125c38(0x2cbdbe9c);
    iVar3 = *unaff_r4;
    uVar1 = FUN_0c571fc8(uVar4,uVar5,uVar1,uVar2);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    LOG10E(0x11);
    FUN_0c56d6a8(0,2);
    return;
  }
  FUN_0c56ff94(1);
  FUN_0c5718e0();
  return;
}


