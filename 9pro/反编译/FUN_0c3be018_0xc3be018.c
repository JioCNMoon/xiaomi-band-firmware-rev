//  @ 0xc3be018  (thumb)

void FUN_0c3be018(void)

{
  int iVar1;
  code *in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int unaff_r9;
  bool bVar2;
  
  do {
    (*in_r3)();
    iVar1 = FUN_0c3bdedc();
    if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 8), iVar1 == 0)) {
      iVar1 = FUN_0c3bc5fc();
      if ((iVar1 != 0) && (iVar1 = FUN_0c3bbb72(), iVar1 == 0)) {
        *(short *)(unaff_r4 + 0x82) = (short)unaff_r5 + -1;
LAB_0c3bdf64:
        FUN_0c3bcbf0();
        bVar2 = *(short *)(unaff_r4 + 0x84) == unaff_r5;
        if (bVar2) {
          unaff_r5 = unaff_r5 + -1;
        }
        if (bVar2) {
          *(short *)(unaff_r4 + 0x82) = (short)unaff_r5;
        }
        *(byte *)(unaff_r4 + 0x93) = *(byte *)(unaff_r4 + 0x93) & 0xf9 | 2;
        if ((unaff_r9 != 0) && (unaff_r8 != 0)) {
          func_0x0c1ba18c();
          func_0x0c1c2cd0();
        }
        func_0x0c1bb38a();
        return;
      }
      iVar1 = (**(code **)(unaff_r4 + 0x50))();
    }
    else {
      func_0x0c1d8498();
      FUN_0c3bdd6c(iVar1);
      (**(code **)(unaff_r4 + 0x54))();
    }
    if (unaff_r5 == unaff_r9) {
      unaff_r8 = iVar1;
    }
    func_0x0c1bc880();
    unaff_r5 = (int)(short)((short)unaff_r5 + 1);
    if (*(short *)(unaff_r4 + 0x84) <= unaff_r5) goto LAB_0c3bdf64;
    in_r3 = *(code **)(unaff_r4 + 0x4c);
  } while( true );
}


