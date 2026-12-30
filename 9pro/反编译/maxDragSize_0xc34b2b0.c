// maxDragSize @ 0xc34b2b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 maxDragSize(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int iVar4;
  
  iVar1 = FUN_0c15235c();
  FUN_0c35e5e0(3,_FUN_0c34b388,0x2c705adc,0x349,0x2c705adc);
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,0x2c705b10,0x2c705adc,0x353,0x2c705adc);
  }
  else {
    iVar4 = 0;
    piVar3 = (int *)(iVar1 + 4);
    do {
      piVar3 = piVar3 + 1;
      iVar1 = *piVar3;
      if ((iVar1 != 0) &&
         (FUN_0c35e5e0(3,0x2c705b40,0x2c705adc,0x35e,0x2c705adc,iVar4), *(int *)(iVar1 + 0x7c) != 3)
         ) {
        iVar2 = gnss_dl_status(iVar1 + 4);
        if (iVar2 < 0) {
          FUN_0c35e5e0(3,0x2c705b7e,0x2c705adc,0x365,0x2c705adc,iVar2);
        }
        *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | 0x10;
        FUN_0c0961e8(iVar1 + 4,0);
        FUN_0c35baf8(param_1,extraout_r1,*(undefined4 *)(iVar1 + 0x78),*(undefined4 *)(iVar1 + 0x7c)
                    );
        *(undefined8 *)(iVar1 + 0x78) = 0x300000000;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 7);
  }
  return 0x100000001;
}


