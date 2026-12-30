// FUN_0c53ea38 @ 0xc53ea38  (thumb)

void FUN_0c53ea38(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  FUN_0c130d20(6,0x2cb8e960,0x2cbcdc44,0x2cd2fa64);
  iVar3 = *(int *)(iRam20119ce0 + 0x30);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cbcd738,0x2cbcdc44,0x2cd2fa64);
  }
  else {
    do {
      iVar2 = 0;
      iVar4 = 0x2cd30fd8;
      do {
        iVar1 = func_0x0c4c9518(iVar3,iVar4);
        iVar4 = iVar4 + 0x30;
        if (iVar1 == 0) {
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar2 * 0x30 + 0x2cd31004);
          FUN_0c67ddfc();
          FUN_0c130d20(6,0x2cbcd75c,0x2cbcdc44,0x2cd2fa64,iVar3 + 10);
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x13d);
      iVar2 = 0x2cd2fb24;
      do {
        iVar4 = func_0x0c4c9518(iVar3,iVar2);
        if (iVar4 == 0) {
          uVar5 = *(undefined4 *)(iVar2 + 0x40);
          FUN_0c53e8f0(iVar3,0,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),
                       *(undefined4 *)(iVar2 + 0x1c),uVar5,*(undefined4 *)(iVar2 + 0x44),
                       *(undefined4 *)(iVar2 + 0x48));
          uVar6 = FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0x2c));
          FUN_0c130d20(6,0x2cbcd75c,0x2cbcdc44,0x2cd2fa64,iVar3 + 10,uVar5,uVar6);
          break;
        }
        iVar2 = iVar2 + 100;
      } while (iVar2 != 0x2cd30fd8);
      iVar3 = *(int *)(iVar3 + 0x30);
    } while (iVar3 != 0);
    FUN_0c53e638();
    FUN_0c981584(0x3b0001,0,1);
  }
  return;
}


