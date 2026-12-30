// FUN_0c572774 @ 0xc572774  (thumb)

void FUN_0c572774(void)

{
  int iVar1;
  int *piVar2;
  char acStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  readjust_scroll(acStack_38,7);
  if (acStack_38[0] == '\x01') {
    iVar1 = *piRam2011d234;
    if (iVar1 != 0) {
      func_0x0c4c8a30();
      piVar2 = piRam2011d234;
      piRam2011d234[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      piVar2[8] = 0;
      piVar2[9] = 0;
      piVar2[10] = 0;
      piVar2[0xb] = 0;
      piVar2[0xc] = 0;
      piVar2[0xd] = 0;
      iVar1 = *piVar2;
      piVar2[0xe] = 0;
    }
    FUN_0c571b84(iVar1);
    FUN_0c56d6a8(1,0);
    FUN_0c130d20(6,0x2cbdbf38,0x2cbdac74,0x2cd38140);
  }
  else {
    piVar2 = piRam2011d234;
    if (piRam2011d234[3] != 0) {
      func_0x0c4c8de8();
      piVar2 = piRam2011d234;
      piRam2011d234[3] = 0;
    }
    uRam2011d210 = 1;
    iVar1 = mapWidgetTree(*piVar2,piVar2[1],&UNK_0c631ee1,&UNK_0c631b11,0,3);
    piVar2[3] = iVar1;
    LOG10E(0x11);
    FUN_0c56d6a8(0,2,0);
  }
  lRam2011d1e8 = FUN_0c9e4aec();
  uStack_30 = 8;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  lRam2011d1f0 = lRam2011d1e8 - CONCAT44(uRam2011d1e4,uRam2011d1e0);
  FUN_0c9e447c(0x20,(int)((ulonglong)lRam2011d1e8 >> 0x20),uRam2011d1d0,uRam2011d1d4,
               (int)lRam2011d1f0,&uStack_30,6);
  return;
}


