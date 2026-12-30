// FUN_0c53ea4e @ 0xc53ea4e  (thumb)

void FUN_0c53ea4e(void)

{
  int iVar1;
  int *in_r3;
  int iVar2;
  int iVar3;
  int unaff_r7;
  int iVar4;
  
  iVar3 = *(int *)(*in_r3 + 0x30);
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
          FUN_0c130d20(6,0x2cbcd75c,0x2cbcdc44,0x2cd2fa64);
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x13d);
      iVar2 = 0x2cd2fb24;
      do {
        iVar4 = func_0x0c4c9518(iVar3,iVar2);
        if (iVar4 == 0) {
          *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(iVar2 + 0x48);
          FUN_0c53e8f0(iVar3,0,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18));
          FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0x2c));
          FUN_0c130d20(6,0x2cbcd75c,0x2cbcdc44,0x2cd2fa64);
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


