// FUN_0c5c00bc @ 0xc5c00bc  (thumb)

void FUN_0c5c00bc(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  byte *unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  uint uStack00000000;
  
  do {
    uStack00000000 = unaff_r5;
    FUN_0c130d20(param_1,0x2cb8b7cc);
    pbVar1 = unaff_r4;
    do {
      if (unaff_r6 == pbVar1) {
        iVar2 = FUN_0c9e5048(0x2cdc3088,&UNK_0c67fd51,0);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cbf086c,0x2cbf01bc,0x2cd404f8);
        }
        return;
      }
      unaff_r4 = pbVar1 + 1;
      unaff_r5 = (uint)*pbVar1;
      iVar2 = FUN_0c9e5158(0x11,unaff_r5);
      pbVar1 = unaff_r4;
    } while (iVar2 != 0);
    param_1 = 3;
  } while( true );
}


