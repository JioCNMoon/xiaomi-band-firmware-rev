/* anchor_x @ 0xc9b550c */

void anchor_x(void)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  bool bVar3;
  
  do {
    func_0x0ca00594(unaff_r4,1);
    do {
      uVar1 = func_0x0ca00e5c(unaff_r4,0,0x1d);
      *(uint *)(unaff_r7 + 4) = uVar1;
      if (0xfc < (uVar1 & 0xff)) {
        uVar1 = func_0x0ca00e5c(unaff_r4,0,0x5f);
        *(uint *)(unaff_r7 + 4) = uVar1;
        if (0xfc < (uVar1 & 0xff)) {
          return;
        }
      }
      do {
        bVar3 = unaff_r5 == 0;
        unaff_r5 = unaff_r5 + -1;
        if (bVar3) {
          return;
        }
        unaff_r4 = func_0x0ca002b4();
        iVar2 = func_0x0ca00c64();
      } while (iVar2 == 0);
      iVar2 = func_0x0ca00b2c(unaff_r4,1);
    } while ((iVar2 == 0) || (iVar2 = func_0x0c9b6a10(unaff_r4), iVar2 != 0));
  } while( true );
}

