/* anchor_y @ 0xc9b5518 */

void anchor_y(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  bool bVar3;
  
  do {
    uVar2 = func_0x0ca00e5c(unaff_r4,0,param_3);
    *(uint *)(unaff_r7 + 4) = uVar2;
    if (0xfc < (uVar2 & 0xff)) {
      return;
    }
    do {
      do {
        bVar3 = unaff_r5 == 0;
        unaff_r5 = unaff_r5 + -1;
        if (bVar3) {
          return;
        }
        unaff_r4 = func_0x0ca002b4();
        iVar1 = func_0x0ca00c64();
      } while (iVar1 == 0);
      iVar1 = func_0x0ca00b2c(unaff_r4,1);
      if ((iVar1 != 0) && (iVar1 = func_0x0c9b6a10(unaff_r4), iVar1 == 0)) {
        func_0x0ca00594(unaff_r4,1);
      }
      uVar2 = func_0x0ca00e5c(unaff_r4,0,0x1d);
      *(uint *)(unaff_r7 + 4) = uVar2;
    } while ((uVar2 & 0xff) < 0xfd);
    param_3 = 0x5f;
  } while( true );
}

